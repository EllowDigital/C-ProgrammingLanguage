# Lesson 82 — Process creation, pipes, signals and exit status (POSIX)

This is a POSIX systems-programming chapter. It is not part of ISO C. Test it on a compatible Unix-like system and consult that system's manual pages.

## 1. fork

fork creates a child process. The child receives a process state derived from the parent. Both processes continue from the point where fork returns, but the return values differ: negative means creation failed; zero means child; positive means parent and gives the child's PID.

~~~c
#include <sys/types.h>
#include <sys/wait.h>
#include <unistd.h>
#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    pid_t child = fork();

    if (child < 0) {
        perror("fork");
        return 1;
    }

    if (child == 0) {
        const char message[] = "child process\\n";
        (void)write(STDOUT_FILENO, message, sizeof message - 1);
        _exit(0);
    }

    int status;
    if (waitpid(child, &status, 0) == -1) {
        perror("waitpid");
        return 1;
    }

    if (WIFEXITED(status)) {
        printf("child exit code: %d\n", WEXITSTATUS(status));
    }
    return 0;
}
~~~

The child uses _exit here to avoid flushing copies of parent stdio buffers inherited across fork. In more complex programs, understand which functions are safe after forking a multithreaded process.

## 2. exec

An exec family function replaces the current process image with another program. On success, it does not return. If it returns, an error occurred.

Use argument arrays rather than building a shell command string when launching a program. This avoids many shell-injection risks.

## 3. Waiting for children

A parent should normally collect child status with wait or waitpid. Otherwise terminated children can remain as zombies until their status is collected.

Use WIFEXITED, WEXITSTATUS, WIFSIGNALED and related macros rather than interpreting the status integer manually.

## 4. Pipes

A pipe is a unidirectional byte stream with a read end and a write end. The pipe call creates two descriptors. A process can write bytes to one end and another process can read them from the other.

Close unused pipe ends in every process. A reader may not see end-of-file while any process still has the write end open.

Pipes are byte streams, not message queues. If multiple writers or structured messages are involved, define framing and size limits.

## 5. Signals

Signals notify a process that an event occurred. Signal handlers have strict restrictions: do not call arbitrary library functions from a handler. Use only async-signal-safe operations, or set a volatile sig_atomic_t flag for the main flow to inspect.

volatile sig_atomic_t is a narrow signal-handler communication tool; it is not a general-purpose thread synchronisation primitive.

## 6. Exit status

A process communicates a status to its parent. By convention, zero means success and non-zero means failure. A parent should inspect whether a child exited normally or was terminated by a signal.

## 7. Exercises

1. Create a parent and child process and print their PIDs.
2. Use exec to launch a harmless system utility with a fixed argument array.
3. Create a pipe and send a short message from child to parent.
4. Demonstrate why every unused pipe descriptor should be closed.
5. Explain the difference between exit and _exit.

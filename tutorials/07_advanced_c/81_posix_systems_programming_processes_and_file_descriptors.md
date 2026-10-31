# Lesson 81 — Systems programming: processes, file descriptors and POSIX I/O

This chapter introduces POSIX systems programming. POSIX is not ISO C. The examples and interfaces here apply to compatible Unix-like environments such as Linux and macOS, with platform-specific differences.

## 1. Process and program

A program is a file containing instructions and related data. A process is an executing instance with an address space and operating-system-managed resources.

A process commonly has a process identifier, virtual memory, open file descriptors, environment variables, credentials and permissions, and one or more threads.

A process is not the same thing as a thread. Threads within a process share many resources, including the process address space.

## 2. File descriptors

POSIX APIs commonly represent open files and communication endpoints using integer file descriptors. By convention, standard input is 0, standard output is 1 and standard error is 2.

Unlike ISO C FILE streams, file descriptors are used with low-level system calls such as open, read, write and close.

~~~c
#include <errno.h>
#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main(void)
{
    int fd = open("message.txt", O_WRONLY | O_CREAT | O_TRUNC, 0644);
    if (fd == -1) {
        perror("open");
        return 1;
    }

    const char message[] = "Hello from POSIX I/O\n";
    size_t remaining = sizeof message - 1;
    const char *cursor = message;

    while (remaining > 0) {
        ssize_t written = write(fd, cursor, remaining);
        if (written == -1) {
            if (errno == EINTR) continue;
            perror("write");
            close(fd);
            return 1;
        }
        if (written == 0) {
            fprintf(stderr, "write made no progress\n");
            close(fd);
            return 1;
        }
        cursor += written;
        remaining -= (size_t)written;
    }

    if (close(fd) == -1) {
        perror("close");
        return 1;
    }
    return 0;
}
~~~

This example handles interrupted writes and partial writes. Production code must also consider filesystem permissions, path handling and whether data needs an explicit durability operation.

## 3. read and write are not guaranteed to transfer everything

A successful read may return fewer bytes than requested. A successful write may also write fewer bytes than requested. Code must inspect the return value and continue when appropriate.

A return of zero from read indicates end-of-file for regular files. For some other descriptors, it can have different meanings according to the API.

## 4. errno and system-call failures

Many POSIX calls report failure with a sentinel return value and set errno. Check the documented return convention for each call. errno is meaningful only when the function indicates an error.

EINTR means a call was interrupted by a signal before completing as requested. Some calls should be retried; others need more careful handling depending on whether partial progress occurred.

## 5. File offsets and descriptors

Descriptors refer to open file descriptions maintained by the kernel. Duplicated descriptors can share an underlying file offset. Understand this before combining dup, fork and file I/O.

## 6. Security considerations

Validate paths and permissions. Avoid constructing shell commands from untrusted input. Handle partial reads and writes. Do not assume a file remains unchanged between checking it and using it. Close descriptors on all relevant paths. Understand inheritance across process creation.

## 7. Compile on POSIX

~~~bash
cc -std=c11 -Wall -Wextra -Wpedantic posix_write.c -o posix_write
~~~

The program is intentionally not portable ISO C. Use conditional compilation or a platform abstraction if your project supports Windows as well.

## Exercises

1. Rewrite the example to copy a file using read and write.
2. Handle partial reads and interrupted system calls.
3. Compare POSIX file descriptors with ISO C FILE streams.
4. Explain why a process may have multiple descriptors referring to the same open file description.

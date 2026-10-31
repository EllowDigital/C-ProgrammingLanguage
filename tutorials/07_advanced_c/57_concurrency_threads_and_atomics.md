# Lesson 57 — Concurrency, threads and atomics in C

Concurrency means multiple flows of execution can make progress during overlapping periods. Parallelism means work is actually running at the same time. They are related, but not identical.

## Why concurrency is difficult

When threads access shared data, results may depend on execution order. A data race in C occurs when conflicting accesses are not properly ordered or synchronised and at least one access modifies the object. A data race causes undefined behaviour.

Do not assume that a simple-looking increment is indivisible:

~~~c
counter++;
~~~

It typically involves a read, modification and write. Multiple threads updating the same ordinary integer without synchronisation can lose updates and create a data race.

## C11 threads

C11 defines an optional threads library in <threads.h>. Not every compiler and C library environment provides it. Check toolchain support before relying on it.

The basic concepts are creating a thread with a function entry point, passing a pointer to thread data, joining threads, protecting shared state with a mutex, and avoiding access to an object after its lifetime ends.

## Atomics

C11 atomics are provided through <stdatomic.h>. Atomic objects support atomic operations and memory-order rules. Atomics are not a universal replacement for mutexes.

Use a mutex when a group of operations must act as one protected transaction. Use atomics when the data structure and memory-order requirements are understood.

## Important distinctions

- volatile does not make an operation atomic.
- volatile does not provide inter-thread synchronisation.
- A mutex protects a critical section when all relevant accesses obey the same lock.
- Atomic operations do not automatically protect unrelated variables.
- Thread lifetime and resource cleanup still matter.

## Platform note

C11 thread support is optional and varies across compilers and operating systems. POSIX pthreads and Windows threads are platform APIs, not portable ISO C interfaces. Keep platform-specific code isolated.

## Exercises

1. Draw two threads that both increment one shared counter and show a lost update.
2. Explain why a mutex must protect every conflicting access to the same shared object.
3. Research which thread APIs your compiler and operating system provide.
4. Explain why volatile int counter is not a correct thread-safety fix.

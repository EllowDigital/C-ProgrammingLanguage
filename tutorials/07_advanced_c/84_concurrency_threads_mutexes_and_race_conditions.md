# Lesson 84 — Concurrency in C: threads, mutexes, atomics and race conditions

Concurrency introduces ordering and shared-state problems that do not appear in a simple single-threaded program.

## 1. C11 support is optional

C11 defines threads.h and stdatomic.h, but thread support is optional and platform/compiler support varies. POSIX pthreads and Windows thread APIs are platform-specific alternatives.

Check your compiler and C library documentation before using a thread API.

## 2. Data races

A data race occurs when two threads access the same memory location concurrently, the accesses conflict, at least one is a write, and the accesses are not properly ordered or synchronised. A data race causes undefined behaviour in C.

A plain increment is not automatically atomic:

~~~c
shared_count++;
~~~

It is typically a read, computation and write. Two threads can interfere with each other's updates.

## 3. Mutexes

A mutex protects a critical section. All conflicting accesses to the protected data must obey the same locking discipline.

Conceptual pattern:

~~~c
lock(&mutex);
shared_count++;
unlock(&mutex);
~~~

The names above are pseudocode. Use the exact API and error handling of the thread library selected.

A mutex can prevent races but can introduce deadlocks if locks are acquired in inconsistent order or held for too long.

## 4. Atomics

C11 atomic objects support operations that are atomic with respect to other operations on the same atomic object. Memory order controls synchronisation relationships between threads.

Start with default sequentially consistent operations. Learn relaxed, acquire, release and acquire-release ordering only after you can explain the happens-before relationship and the data being published.

Atomics are not a universal replacement for mutexes. Protecting a multi-field invariant often requires a mutex or a carefully designed atomic algorithm.

## 5. volatile is not thread synchronisation

volatile does not make increments atomic and does not establish inter-thread happens-before relationships. It is not a thread-safety fix.

## 6. Thread lifecycle

For each thread, define what data it receives, how long that data remains alive, who joins or detaches it, how it reports errors, how shutdown is coordinated, and how shared resources are released.

Do not let a thread keep using an object after the owning scope or allocation has ended.

## 7. Common hazards

Data races, deadlocks, lock-order inversions, starvation, lost wakeups, use-after-free, unsynchronised shutdown, unbounded queues and assuming a thread has completed without joining or synchronising.

## 8. Exercises

1. Explain why volatile int does not make a shared counter safe.
2. Draw an interleaving that loses an increment.
3. Identify every shared object in a producer/consumer program.
4. Explain the difference between a mutex and an atomic integer.
5. Write down a lock-order rule for a program that needs two mutexes.

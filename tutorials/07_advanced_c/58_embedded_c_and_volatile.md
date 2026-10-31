# Lesson 58 — Introduction to embedded C

Embedded systems use software to control or monitor hardware devices. C is common in this area because it allows close control over data representation and resource use.

## What changes in an embedded environment?

An embedded target may have limited RAM and program storage, a microcontroller rather than a desktop CPU, memory-mapped hardware registers, interrupts, strict timing or power constraints, and compiler/linker configuration specific to the target.

The C language remains the programming language, but the hardware interface and execution environment are platform-specific.

## volatile

The volatile type qualifier tells the implementation that accesses to an object may have observable effects outside the ordinary program flow and should not be optimised away as if the object were an ordinary unchanging value.

Common embedded use cases include memory-mapped registers and objects modified by an interrupt handler, subject to platform documentation.

volatile does **not** make an operation atomic, make multiple operations a transaction, protect shared data between threads or replace a mutex or atomic operation.

## Memory-mapped registers

A hardware vendor's header may expose registers through addresses and declarations. The exact definitions are implementation- and device-specific. Never copy an arbitrary register address from a different board and assume it is safe.

Use the vendor's reference manual and toolchain documentation. Incorrect register access can make a device behave unpredictably.

## Integer widths and timing

Embedded code often has strict requirements for exact-width integer types, overflow behaviour, stack size, worst-case execution time, interrupt latency, watchdog timers and power consumption.

Check the target's ABI and compiler settings. A program that compiles on a desktop is not automatically suitable for a microcontroller.

## Learning path

1. Learn C pointers, bitwise operations and integer types.
2. Learn digital logic and basic electronics.
3. Study a microcontroller architecture and its memory map.
4. Install the exact vendor toolchain.
5. Start with GPIO input/output and a simple timer.
6. Add interrupts only after understanding their constraints.
7. Test on hardware and document the device and compiler versions.

## Exercises

1. Explain what a memory-mapped register is.
2. Give two differences between volatile and _Atomic.
3. Research the development board used in your lab and locate its official reference manual.

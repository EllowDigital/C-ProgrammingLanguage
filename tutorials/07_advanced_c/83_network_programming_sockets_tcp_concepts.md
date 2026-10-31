# Lesson 83 — Network programming with sockets: TCP concepts and safe design

Networking in C is generally provided by operating-system APIs or third-party libraries, not by ISO C itself. This chapter focuses on the concepts needed before writing socket code.

## 1. TCP and UDP

TCP provides a reliable, ordered byte stream between endpoints. It does not preserve application message boundaries.

UDP sends datagrams. It does not provide the same delivery, ordering or congestion guarantees as TCP.

Choose based on the application protocol, not on which API looks easier.

## 2. A TCP server lifecycle

A typical TCP server performs: create a socket; bind it to a local address and port; listen for incoming connections; accept a client connection; read and write application data; close the client socket; continue serving clients according to the chosen concurrency model.

A client typically creates a socket, connects, exchanges data and closes it. Exact functions and structures differ across POSIX and Windows APIs.

## 3. TCP is a byte stream

One send call does not necessarily correspond to one recv call. A receive can return fewer bytes than requested. A robust protocol needs message framing, such as a fixed-size message, a delimiter with escaping rules, a length prefix with a strict maximum, or a well-defined structured format.

Never trust a length supplied by a remote peer without checking it against a safe limit and allocation arithmetic.

## 4. Network byte order

Network protocols commonly use big-endian byte order for integer fields. POSIX networking provides htons, htonl, ntohs and ntohl for common integer widths. Larger fields need explicit encoding and decoding.

Do not send a raw C struct over the network and assume every machine has identical padding, alignment and byte order.

## 5. Timeouts and resource limits

A production server should define connection and read/write timeouts, maximum request size, maximum concurrent clients, per-client memory limits, idle connection policy, error and disconnect behaviour, and logging that avoids exposing secrets.

Without limits, a peer can consume memory or descriptors by sending incomplete or oversized requests.

## 6. Input validation and security

Treat every network byte as untrusted. Validate protocol version, message length, field values, encoding, authentication and authorisation. Avoid writing directly into fixed-size buffers without bounds checks.

Use established cryptographic and TLS libraries. Do not invent encryption algorithms.

## 7. Concurrency models

Common server models include one process per connection, one thread per connection, a worker pool and event-driven nonblocking I/O. Each has trade-offs in complexity, resource usage and scalability.

## 8. Learning project

Build a local-only echo server and client: begin with one client at a time; add a length-prefixed protocol; handle partial sends and receives; set request-size limits; add timeouts; test disconnects and malformed input; only then study concurrent clients.

## Exercises

1. Explain why TCP does not preserve application message boundaries.
2. Design a length-prefixed message format with a maximum length.
3. Explain why raw struct serialization is not portable.
4. List resource limits required for a small TCP server.
5. Compare blocking and nonblocking I/O.

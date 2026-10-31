# C programming glossary

| Term | Meaning |
|---|---|
| ABI | Application Binary Interface; binary-level rules for calling functions and representing data |
| Address | A location identifying an object or function in a program's execution environment |
| Argument | A value supplied to a function call |
| Array | A contiguous sequence of elements of one type |
| Assembly | A low-level representation translated into object code |
| Atomic | An operation or object with indivisible access semantics defined by the language/library model |
| Buffer | A region of memory used to hold data temporarily |
| Byte | The addressable unit measured by sizeof; a C byte has CHAR_BIT bits |
| Callback | A function passed to another function, commonly through a function pointer |
| Cast | An explicit conversion written by the programmer |
| Compiler | A tool that translates source code into another representation |
| Data race | Conflicting unsynchronised accesses to the same memory location in concurrent C code |
| Declaration | Introduces an identifier and its type to a translation unit |
| Definition | Provides the entity or object/function definition |
| Dereference | Access the object designated by a valid pointer using the indirection operator |
| Dynamic allocation | Obtaining storage at runtime using functions such as malloc |
| Effective type | Type rules governing access to object storage |
| Encapsulation | Hiding implementation details behind a controlled interface |
| Header | A file commonly included to share declarations and macros |
| Heap | Informal name for dynamically allocated storage |
| Linker | Combines object files and libraries and resolves external symbols |
| Macro | A preprocessor substitution or function-like construct |
| Memory leak | Allocated storage that is no longer reachable for release |
| Null pointer | A pointer value that is guaranteed not to designate an object or function |
| Object | A region of data storage whose contents can represent values |
| Pointer | An object that stores a reference to another object or function |
| Preprocessor | Stage that processes directives such as include and define |
| Recursion | A function calling itself directly or indirectly |
| Scope | Region of source code where an identifier can be used |
| Side effect | Change to program state or an interaction with the execution environment |
| Stack | LIFO data structure; also commonly used to describe function-call storage |
| Storage duration | Period during program execution when an object's storage is reserved |
| String | In common C usage, a null-terminated sequence of characters |
| Struct | User-defined aggregate type whose members have separate storage |
| Translation unit | Source file after preprocessing |
| Undefined behaviour | Behaviour for which the C standard imposes no requirements |
| Union | Type whose members share storage |
| Variadic function | Function that accepts a variable number of arguments |

Terms such as unspecified, implementation-defined, indeterminate and undefined have distinct technical meanings. Do not use them interchangeably.

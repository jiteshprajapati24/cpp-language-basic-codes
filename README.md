# C++ Language Basic Codes

A collection of small console programs for practicing introductory C and C++ topics. Each source file is a separate example; this folder is not one combined application.

## Examples

| File | Topic |
| --- | --- |
| `demostack.cpp` | Array-based stack operations: push, pop, display, inspect, and update |
| `simple_queue.cpp` | Basic array-based queue operations |
| `double_ended_queue.cpp` | Circular deque operations at both ends |
| `ff.c` | Singly linked list of student records (C) |
| `file_handaling.cpp` | Write console input to `sample.txt`, then read it back |
| `function_overloading.cpp` | Overloaded `add` functions for integers, floating-point values, and strings |
| `inheritance.cpp` | Class inheritance with `Animal` and `Dog` |
| `operator_overloading++.cpp` | Overload the binary `+` operator for a class |
| `operator_overloading--.cpp` | Overload the unary `-` operator for a class |
| `pollymorphisum.cpp` | Inheritance and overloaded member functions |
| `qu.cpp` | Abstract classes, virtual functions, and stream insertion overloading |
| `demo.cpp` | Small output example (unfinished; see notes below) |

## Build and Run

Install a C/C++ compiler such as GCC or MinGW-w64 and make sure `g++` and `gcc` are available in your terminal. Compile and run one source file at a time because the examples are independent programs and several define their own `main` function.

From PowerShell, for example:

```powershell
g++ -std=c++11 .\demostack.cpp -o .\demostack.exe
.\demostack.exe
```

For the C linked-list example:

```powershell
gcc .\ff.c -o .\ff.exe
.\ff.exe
```

## Notes

- `file_handaling.cpp` opens `sample.txt` in overwrite mode. Running it replaces the file's existing contents; enter `-1` to finish input.
- `demo.cpp` currently does not compile because its entry-point declaration and output operator are invalid.
- `ff.c` allocates linked-list nodes using the size of a pointer rather than the size of the node structure. Fix this before relying on or running the example, as it can write beyond the allocated memory.
- These are learning exercises and may need corrections or modernization.

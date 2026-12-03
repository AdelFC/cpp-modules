# cpp-modules

School 42 project · C++98 · 2025

The ten C++ modules of the 42 curriculum: 35 small programs that go from a first class to the STL.

![cpp-modules demo](docs/demo.gif)

## What it does

Each module introduces one part of the language, and each exercise is a standalone program with its own `Makefile`.

| Module | Topic | Examples |
|---|---|---|
| [cpp00](cpp00) | Classes, member functions, streams | A phonebook, a bank account log |
| [cpp01](cpp01) | Memory allocation, references, pointers to members | A `sed`-like text replacer |
| [cpp02](cpp02) | Operator overloading, canonical class form | A fixed-point number class |
| [cpp03](cpp03) | Inheritance | A family of robot classes |
| [cpp04](cpp04) | Polymorphism, abstract classes, interfaces | Animals with deep-copied brains |
| [cpp05](cpp05) | Exceptions | Bureaucrats signing and executing forms |
| [cpp06](cpp06) | C++ casts | A scalar converter, a type identifier |
| [cpp07](cpp07) | Templates | A generic array class |
| [cpp08](cpp08) | Templated containers, iterators, algorithms | A span finder, an iterable stack |
| [cpp09](cpp09) | The STL | A bitcoin price lookup, an RPN calculator, a merge-insertion sort |

## Run it

Requires `c++` and `make`. Every exercise builds with `-Wall -Wextra -Werror -std=c++98`.

    cd cpp09/ex01
    make
    ./RPN "8 9 * 9 - 9 - 9 - 4 - 1 +"

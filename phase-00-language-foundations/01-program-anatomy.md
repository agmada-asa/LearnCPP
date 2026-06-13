# 1. Program Anatomy

## What Is A Program?

A program is a sequence of instructions written in a programming language. You
write **source code** in text files. A C++ **compiler** checks that code and
translates it into an executable file.

The compiler is strict because C++ has a grammar. Just as an English sentence
uses words and punctuation in a particular order, a C++ statement uses names,
symbols, and punctuation in a particular order. That written form is **syntax**.
The behavior or meaning of the code is its **semantics**.

This is valid syntax:

```cpp
int quantity = 10;
```

It means: create an integer variable named `quantity` and give it the value
`10`.

This has invalid syntax because the semicolon is missing:

```cpp
int quantity = 10
```

## Your First Complete Program

```cpp
#include <iostream>

int main() {
    std::cout << "Hello, C++!\n";
    return 0;
}
```

Every symbol has a job.

### `#include <iostream>`

A line beginning with `#` is handled before normal compilation. `#include`
makes declarations from another file available.

`<iostream>` is a C++ standard-library header containing declarations for
terminal input and output. It gives the program access to `std::cout`.

An include is not a command that runs when the program runs. It makes names
available to the compiler.

### `int main()`

Execution starts in a function named `main`.

- `int` is the function's return type.
- `main` is the function's required name.
- `()` is the parameter list. It is empty here.
- `{` and `}` enclose the function body.

A **function** is a named, reusable group of instructions. `main` is special
because the operating system calls it to start your program.

### `std::cout`

`std::cout` is the standard character output stream, normally the terminal.

```cpp
std::cout << "Hello";
```

The `<<` operator sends the value on its right into the output stream on its
left. Multiple values can be chained:

```cpp
std::cout << "Quantity: " << 10 << '\n';
```

`std::` says that `cout` belongs to the standard-library namespace named `std`.
A namespace groups names and prevents unrelated code from accidentally using
the same name.

### Strings, Characters, And Newlines

Text in double quotes is a string literal:

```cpp
"Hello"
```

A single character uses single quotes:

```cpp
'\n'
```

`\n` is the newline character. It moves later output to the next line. These
both produce a newline:

```cpp
std::cout << "First\n";
std::cout << "Second" << '\n';
```

### `return 0;`

`return` ends the function and sends a value back to its caller. Returning `0`
from `main` tells the operating system that the program succeeded. Reaching the
closing brace of `main` also implies success, so later examples may omit this
line.

### Semicolons

Most C++ statements end in `;`:

```cpp
std::cout << "Hello\n";
return 0;
```

A function body, `if` block, or loop block ends with `}`, not `};`. Some type
definitions, such as a `struct`, do require a semicolon after the closing brace.
The syntax reference shows both patterns.

## Comments

Comments explain code to humans and are ignored by the compiler:

```cpp
// This comment continues to the end of the line.

/*
   This comment can span
   several lines.
*/
```

Prefer comments that explain why a decision exists. Code such as
`quantity = 10` does not need a comment saying "set quantity to 10."

## Whitespace And Formatting

These statements mean the same thing to the compiler:

```cpp
int quantity=10;
```

```cpp
int quantity = 10;
```

Spaces and indentation mostly help humans. Consistent formatting makes scopes
and mistakes easier to see.

## Case Sensitivity

C++ is case-sensitive. These are three different names:

```cpp
price
Price
PRICE
```

Keywords such as `int`, `return`, and `if` must use the correct lowercase
spelling.

## Practice

1. Build and run `foundation_first_program`.
2. Change the displayed message.
3. Print your name and a number on separate lines.
4. Remove one semicolon, compile, and read the first compiler error.
5. Change `main` to `Main`, compile, and observe what happens.

## Vocabulary

- **source file:** text file containing code, commonly ending in `.cpp`
- **compiler:** program that translates and checks C++ source
- **executable:** compiled program that the operating system can run
- **syntax:** rules describing how code must be written
- **semantics:** what valid code means or does
- **statement:** one complete instruction
- **function:** named group of instructions
- **standard library:** reusable types and functions supplied with C++

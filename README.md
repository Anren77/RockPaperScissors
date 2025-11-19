# Rock-Paper-Scissors Game

A command-line implementation of the classic game **Rock-Paper-Scissors** written in C++.

## Features

* **Decision Table Logic:** Implements the win/loss logic using a 2D array decision table for clear, organized comparison instead of nested `if-else` statements.
* **Best-of-N Score:** The game continues until one player reaches a predefined score (currently set to 3).


## How to Compile and Run

### Prerequisites

You will need a C++ compiler that supports the C++ standard (e.g., g++).

### Compilation

Navigate to the directory containing `RockPapersScissors.cpp` and run the following command in your terminal:

```bash
g++ RockPapersScissors.cpp -o rps
```

and then run 
```
./rps or (.\rps if you are using windows)
```
# C Student Record Management

A small C17 command-line program to add, list, and remove student records in memory.

## Objective
Practice structs, bounded arrays, input validation, and simple CRUD operations.

## Technologies Used
C17 standard library; GCC or Clang.

## Requirements
A C17 compiler.

## Working Principle
A fixed-capacity store rejects duplicate IDs and empty names. Records remain in process memory and are not saved after exit.

## Implementation
Core operations are in `src/student_records.c`; `main.c` offers an interactive menu. `tests/test_student_records.c` checks operations.

## Execution Instructions
Compile app: `gcc -std=c17 -Wall -Wextra -Werror src/student_records.c src/main.c -o students`. Run tests: `gcc -std=c17 -Wall -Wextra -Werror -DTESTING src/student_records.c tests/test_student_records.c -o test && ./test`.

## Circuit Diagram
Not applicable: host-side software.

## Results and Output
Test cases use fabricated in-memory examples only; no real student data is provided.

## Applications
Learning C structs and record management.

## Future Improvements
Add CSV persistence with escaping and robust input handling.

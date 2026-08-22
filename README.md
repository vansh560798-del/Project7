# Project8 — Pointer-Based C Programs

## 📂 Project Structure

```
project8/
├── length_finder.c    # Q1 — Find the length of a string using a pointer
├── cubes_generator.c  # Q2 — Generate cubes of elements in a 2D array using pointers
└── README.md
```

## 🛠️ Tech Stack

- **Language:** C
- **Compiler:** GCC / Clang
- **Standard:** C99 or later

---

## 🔤 Q1. Length Finder using Pointer

**File:** `Q2-length_finder.c`

Reads a string from the user and computes its length using a pointer-based user-defined function.

### Concepts Used

- Pointer arithmetic
- Strings (character arrays) and the null terminator `\0`
- `fgets()` for safe input
- User-defined function returning `int`

### Compile & Run

```bash
gcc Q2-length_finder.c 
./a.out
```

### Example

```text
Enter any string: hello world
The length of a string is: 11
```

### How It Works

`findLength()` walks through the string character by character using pointer increment (`str++`) until it hits `\0`, counting each step.

---

## 🧊 Q2. Cubes Generator using Pointer with UDF

**File:** `Q1-cubes_generator.c`

Accepts an N×N matrix from the user and prints the cube of every element using pointer-based access.

### Concepts Used

- Pointer to an array (`int (*a)[10]`)
- Dereferencing a 2D array via `*(*(a + i) + j)`
- Nested loops and user-defined functions
- Square matrix input

### Compile & Run

```bash
gcc Q1-cubes_generator.c
./a.out
```

### Example

```text
Enter array's size: 2

Enter array elements:
a[0][0] = 3
a[0][1] = 2
a[1][0] = 5
a[1][1] = 4

Cubes of all elements:
27 8
125 64
```

### How It Works

`findCubes()` receives the matrix as a pointer-to-array, then uses pointer arithmetic to read each value and prints its cube (`value * value * value`).
*This project was created as part of the 42 curriculum by etchipoq*

# 🔥 Push_swap — 42 Project

<p align="center">
  <img src="https://img.shields.io/badge/Language-C-blue?style=for-the-badge&logo=c" />
  <img src="https://img.shields.io/badge/School-42-black?style=for-the-badge&logo=42&logoColor=white" />
  <img src="https://img.shields.io/badge/Status-Completed-success?style=for-the-badge" />
  <img src="https://img.shields.io/badge/Bonus-No-lightgrey?style=for-the-badge" />
</p>

---


**Push_swap** is a sorting algorithm project from the 42 curriculum.
The goal of this project is to sort a list of integers using **two stacks (A and B)** and a **limited set of operations**, while producing the **smallest possible number of moves**.

The program receives a sequence of integers as arguments, validates them, and outputs a series of operations (`sa`, `pb`, `ra`, etc.) that will sort the numbers in ascending order.

> ⚠️ This project implements **only the mandatory part**.
> The **bonus checker** was not implemented.

---

## 📌 Project Overview

Push_swap works under strict constraints:

* Only **two stacks** are allowed
* Only **specific operations** can be used:

  * Swap
  * Push
  * Rotate
  * Reverse rotate
* Every operation must be printed to `stdout`

The challenge is not only to sort correctly, but to do so **efficiently**, minimizing the number of moves.

---

## ⚙️ Program Flow

1. **Argument Validation**

   * Ensures at least one argument is provided
   * Checks for:

     * Non-numeric values
     * Duplicate numbers
     * Integer overflow / underflow
     * Invalid formatting

2. **Stack Initialization**

   * All numbers are stored in **stack A**
   * **Stack B** starts empty
   * Linked lists are used

3. **Indexing**

   * Each value is assigned an index based on its sorted position
   * The smallest number always gets chunk index `0`, regardless of its position

4. **Chunk Strategy**

   * Sorting is performed using a **chunk-based algorithm**
   * Chunk size depends on the number of elements:

     * ≤ 100 numbers → chunk size = **15**
     * more than 100 numbers → chunk size = **30**

5. **Sorting Logic**

   * Elements are pushed from **stack A to stack B** chunk by chunk
   * Once all elements are in stack B, the program pushes them back to **stack A**, always moving the current maximum first
   * All operations are printed as they are executed

6. **Cleanup**

   * All allocated memory is freed using list clearing functions

---

## 🛠️ Compilation & Execution

### Compile the project

```bash
make && make clean
```

This compiles all necessary files and removes object files, keeping the directory clean.

### Run the program

```bash
./push_swap 4 67 3 87 23
```

The output will be a list of operations needed to sort the numbers.

### Count the number of moves

```bash
./push_swap 4 67 3 87 23 | wc -l
```

---

## 🧪 Testing with Random Numbers

You can generate random tests using:

```bash
./push_swap $(seq 100 | shuf) | wc -l
```

This runs the program with 100 shuffled numbers and counts the number of moves.

---

## 📂 Project Structure

* **libft/**

  * Custom library written entirely by me
  * Includes utilities such as:

    * List manipulation (`lst_add`, `lst_clear`, `lst_size`, etc.)
    * String and character checks
    * Custom `printf`
    * Memory utilities

* **codes/**

  * `push.c` → push operations
  * `swap.c` → swap operations
  * `rotate.c` → rotate & reverse rotate
  * `parsing.c` → argument validation

* **push_swap/**
  * `start.c` → stack initialization
  * `organize.c` → core sorting algorithm
  * `push_swap.c` → main program entry point

---

## 📚 Resources

* 📘 **42 GitBook**

  * Official documentation and project guidelines
* 📖 Algorithm research on chunk-based sorting
* 🤖 **ChatGPT**

  * Used for conceptual clarification, debugging strategies, and algorithm explanations
  * All code was written, tested, and validated manually by the author

---



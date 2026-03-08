# Buffer Overflow Demo in C

## Overview

This program demonstrates a **simple buffer overflow scenario** using C character arrays.

It shows how taking user input without limiting the size using `scanf("%s", a)` can overwrite adjacent memory.

This example is useful for **learning memory layout and basic vulnerability concepts** in C programming.

---

## Code Concept

The program declares two character arrays:

```c
char a[15] = "hello world";
char b[15] = "hello lahtp";
```

Both arrays are stored close to each other in stack memory.

The program prints their memory addresses using:

```c
printf("a is %p", a);
printf("b is %p", b);
```

Then it takes user input:

```c
scanf("%s", a);
```

If the input length is **greater than 15**, it may overwrite memory beyond `a`, potentially modifying `b`.

---

## What This Demonstrates

* Stack memory layout
* How arrays are stored in memory
* Unsafe usage of `scanf("%s")`
* Basic buffer overflow behaviour

---

## Example Flow

1. Program prints memory addresses of arrays `a` and `b`
2. User enters input
3. Input is stored in `a`
4. If input is too long, memory near `a` may be overwritten
5. This may affect the value stored in `b`

---

## Compilation

Compile using GCC:

```bash
gcc overflow_demo.c -o overflow_demo
```

Run:

```bash
./overflow_demo
```

---

## Educational Purpose

This program is intended for **educational purposes only** to understand:

* Memory behaviour in C
* Why input validation is important
* Basics of buffer overflow vulnerabilities

---

## Safe Alternative

Instead of using `scanf("%s", a)` it is safer to use:

```c
scanf("%14s", a);
```

or

```c
fgets(a, sizeof(a), stdin);
```

to prevent buffer overflow.

---

## Author

Arshad S
Cybersecurity Learning Project

# Algorithms Problem Solving Level 2: Clean Code CPP

![C++](https://img.shields.io/badge/C%2B%2B-17-blue)
![License](https://img.shields.io/badge/License-MIT-green)
![Problems](https://img.shields.io/badge/Problems-50-brightgreen)
![Level](https://img.shields.io/badge/Level-Intermediate-orange)

## 📌 Overview

A comprehensive collection of **50 professional C++ programming exercises** designed to build intermediate skills in problem-solving, algorithms, and data structures. This curriculum covers fundamental concepts from basic number theory through complex array manipulation, pattern recognition, and mathematical function implementation.

Each problem is **self-contained**, **well-documented**, and production-quality. All solutions follow structured programming conventions with modular function design and consistent code style.

---

### **Category 1: Number Theory & Mathematics (1–4)**

| Problem | File                          | Description                                                              |
| ------- | ----------------------------- | ------------------------------------------------------------------------ |
| 1       | `multiplication_table.cpp`    | Generate and display a 10×10 multiplication table with formatted columns |
| 2       | `primes_to_n.cpp`             | Find and print all prime numbers in range [1, N]                         |
| 3       | `perfect_number_check.cpp`    | Verify if a number is perfect (sum of proper divisors equals number)     |
| 4       | `perfect_numbers_up_to_n.cpp` | Identify all perfect numbers within range 1 to N                         |

### **Category 2: Digit Manipulation (5–11)**

| Problem | File                          | Description                                        |
| ------- | ----------------------------- | -------------------------------------------------- |
| 5       | `reverse_digits.cpp`          | Extract and print digits in reverse order          |
| 6       | `sum_of_digits.cpp`           | Calculate total sum of all digits in a number      |
| 7       | `reverse_number.cpp`          | Reverse an integer (e.g., 1234 → 4321)             |
| 8       | `digit_frequency_single.cpp`  | Count occurrences of a specific digit in a number  |
| 9       | `digit_frequency_all.cpp`     | Count frequency of each digit (0–9)                |
| 10      | `digits_in_order.cpp`         | Display digits in pattern-based format             |
| 11      | `palindrome_number_check.cpp` | Verify if number reads same forwards and backwards |

### **Category 3: Pattern Printing & Formatting (12–21)**

| Problem | File                             | Description                                                |
| ------- | -------------------------------- | ---------------------------------------------------------- |
| 12      | `inverted_pattern.cpp`           | Print pyramid pattern in inverted form                     |
| 13      | `normal_pattern.cpp`             | Print pyramid pattern in normal form                       |
| 14      | `inverted_letter_pattern.cpp`    | Print letter-based pyramid inverted                        |
| 15      | `letter_pattern.cpp`             | Print letter-based pyramid normal                          |
| 16      | `words_AAA_to_ZZZ.cpp`           | Generate three-letter combinations from AAA to ZZZ         |
| 17      | `guess_password.cpp`             | Brute-force password guessing (educational; password: ZSA) |
| 18      | `encrypt_decrypt_name.cpp`       | Simple cipher-based string encryption/decryption           |
| 19      | `random_number_demo.cpp`         | Generate and display random numbers in ranges              |
| 20      | `random_character_generator.cpp` | Generate random characters by category                     |
| 21      | `generate_keys.cpp`              | Create randomized alphanumeric keys                        |

### **Category 4: Array Operations & Algorithms (22–45)**

| Problem | File                            | Description                                    |
| ------- | ------------------------------- | ---------------------------------------------- |
| 22      | `count_repeats_array.cpp`       | Count how many times a number repeats in array |
| 23      | `random_array_print.cpp`        | Fill array with random numbers and display     |
| 24      | `random_array_max.cpp`          | Find maximum value in array                    |
| 25      | `random_array_min_max.cpp`      | Find minimum and maximum values                |
| 26      | `sum_array.cpp`                 | Compute sum of array elements                  |
| 27      | `copy_array.cpp`                | Copy one array to another                      |
| 28      | `sum_average_array.cpp`         | Sum and average of array values                |
| 29      | `copy_primes_array.cpp`         | Copy prime numbers from one array to another   |
| 30      | `add_two_arrays.cpp`            | Add two arrays element-wise                    |
| 31      | `shuffle_array.cpp`             | Shuffle array randomly using Fisher-Yates      |
| 32      | `reverse_array.cpp`             | Reverse order of array elements                |
| 33      | `generate_random_keys.cpp`      | Generate array of random keys                  |
| 34      | `search_in_array.cpp`           | Search for element and return index            |
| 35      | `contains_in_array.cpp`         | Check if array contains a number               |
| 36      | `dynamic_array_input.cpp`       | Input numbers into array until stopped         |
| 37      | `copy_array_dynamic.cpp`        | Copy array with dynamic length management      |
| 38      | `copy_odd_numbers.cpp`          | Copy odd numbers from array                    |
| 39      | `copy_prime_numbers.cpp`        | Copy prime numbers from array                  |
| 40      | `copy_distinct_numbers.cpp`     | Copy distinct numbers removing duplicates      |
| 41      | `palindrome_array_check.cpp`    | Check if array is palindrome                   |
| 42      | `count_odd_numbers.cpp`         | Count odd numbers in array                     |
| 43      | `count_even_numbers.cpp`        | Count even numbers in array                    |
| 44      | `count_nonnegative_numbers.cpp` | Count non-negative numbers in array            |
| 45      | `count_negative_numbers.cpp`    | Count negative numbers in array                |

### **Category 5: Mathematical Functions (46–50)**

| Problem | File                   | Description                                   |
| ------- | ---------------------- | --------------------------------------------- |
| 46      | `absolute_value.cpp`   | Custom absolute value function implementation |
| 47      | `round_function.cpp`   | Custom rounding implementation                |
| 48      | `floor_function.cpp`   | Custom floor function implementation          |
| 49      | `ceiling_function.cpp` | Custom ceiling function implementation        |
| 50      | `sqrt_function.cpp`    | Custom square root calculation                |

---

## 🚀 Getting Started

### Prerequisites

- **C++ Compiler** (GCC 7+, Clang 5+, or MSVC 2017+)
- **C++17 Standard** or later
- **Make** (optional, for batch compilation)

### Quick Start

**Single Program:**

```bash
g++ -std=c++17 multiplication_table.cpp -o multiplication_table
./multiplication_table
```

**Compile All (Unix/Linux/macOS):**

```bash
for file in *.cpp; do g++ -std=c++17 "$file" -o "${file%.cpp}"; done
```

**Compile All (Windows PowerShell):**

```powershell
Get-ChildItem -Filter "*.cpp" | ForEach-Object { & g++ -std=c++17 $_.Name -o $_.BaseName }
```

---

## 📖 Learning Path

1. **Problems 1–4**: Number theory fundamentals
2. **Problems 5–11**: Digit manipulation techniques
3. **Problems 12–21**: Pattern generation and formatting
4. **Problems 22–45**: Array operations and algorithms
5. **Problems 46–50**: Mathematical function implementation

---

## 🔧 Advanced Features

### Makefile Support

```bash
make all    # Compile all programs
make clean  # Remove executables
make run    # Execute all programs
```

### CMake Support

```bash
mkdir build && cd build
cmake ..
make
```

---

## 🐛 Troubleshooting

| Issue                 | Solution                              |
| --------------------- | ------------------------------------- |
| Compilation fails     | Use `-std=c++17` flag; check includes |
| Random numbers repeat | Seed RNG: `srand(time(NULL));`        |
| Array crashes         | Verify loop bounds and indices        |

---

## ⚠️ Security Notice

- **Problems 17 & 18** are educational demonstrations only
- Never use simplified encryption for real security
- Use established cryptography libraries for production

---

## 📝 License

Released under the **MIT License**. Free for educational and personal use.

---

## 📊 Statistics

- **Total Problems:** 50
- **Categories:** 5
- **Estimated Learning Time:** 40–60 hours
- **Code Lines:** ~5,000+
- **Last Updated:** March 2026

---

**Happy Learning! 🎓**

# Contributing to Algorithms Problem Solving Level 2

Thank you for considering contributing to this professional educational repository! Your help makes this resource better for everyone.

## How Can You Contribute?

### 1. Report Issues 🐛

Found a bug or problem? Help us improve!

**Create an Issue if:**

- Code doesn't compile with your compiler
- Solution produces incorrect output
- Documentation is unclear or incomplete
- Typos or grammar issues exist

**When reporting, include:**

- Problem number and filename
- Error message (if applicable)
- Your operating system and compiler version
- Steps to reproduce (if it's a bug)

### 2. Suggest Improvements 💡

Have a better solution or optimization?

- Open an issue with your suggestion
- Benchmark if claiming performance improvement
- Explain the advantage of your approach
- Consider educational value for beginners

**Examples of good suggestions:**

- "Problem 31 could use Fisher-Yates shuffle instead of random swaps"
- "Add more test cases for edge cases in Problem 9"
- "Clarify the explanation for Problem 39's prime algorithm"

### 3. Submit Code Improvements 🔧

**Pull Request Process:**

1. **Fork the Repository**

   ```bash
   git clone https://github.com/your-username/Course-5-Problem-Solving.git
   cd Course-5-Problem-Solving
   ```

2. **Create a Feature Branch**

   ```bash
   git checkout -b improve/problem-N
   # or
   git checkout -b fix/problem-N-bug
   ```

3. **Make Your Changes**
   - Follow the code style (see below)
   - Test compilation: `g++ -std=c++17 filename.cpp -o test`
   - Ensure correct output

4. **Commit with Clear Message**

   ```bash
   git commit -m "Fix: Correct array bounds in problem_31 [Problem 31]"
   git commit -m "Improve: Add edge case handling for problem_9 [Problem 9]"
   git commit -m "Docs: Clarify palindrome algorithm explanation [Problem 11]"
   ```

5. **Push & Create Pull Request**
   ```bash
   git push origin improve/problem-N
   ```

### 4. Improve Documentation 📚

- **README.md** – Enhance descriptions, add examples
- **Problem Comments** – Clarify algorithms, explain logic
- **New Guides** – Add learning resources or tutorials
- **Examples** – Show sample inputs and expected outputs

## Code Style Guide

To maintain consistency, follow these standards:

### Naming Conventions

```cpp
// Variables: camelCase for simple types, descriptive
int userNumber;
bool isPrime;
int maxValue;

// Functions: PascalCase for clarity
void PrintResult();
int ReadPositiveNumber();
bool CheckPalindrome();

// Constants: UPPER_SNAKE_CASE
const int MAX_ARRAY_SIZE = 100;
const short START_NUMBER = 1;
```

### Function Structure

```cpp
// 1. Purpose comment
// 2. Parameter documentation
// 3. Clear logic
// 4. Return meaningful values

// Function that counts occurrences of a digit
int CountDigitFrequency(int Number, int Digit) {
    int Count = 0;
    while (Number > 0) {
        if (Number % 10 == Digit)
            Count++;
        Number /= 10;
    }
    return Count;
}
```

### Spacing & Indentation

- Use **2 or 4 spaces** for indentation (be consistent)
- Leave blank lines between logical sections
- Space around operators: `x + y`, not `x+y`

```cpp
// Good spacing
for (int i = 0; i < length; i++) {
    if (array[i] > max) {
        max = array[i];
    }
}

// Avoid
for(int i=0;i<length;i++)
{if(array[i]>max){max=array[i];}}
```

### Comments

- Be concise but clear
- Explain the "why", not the "what"
- Use `//` for single lines, `/* */` for blocks

```cpp
// Good comment
// Check if number is divisible by 2 (even number)
if (number % 2 == 0) { ... }

// Bad comment
// Check divisibility
if (number % 2 == 0) { ... }

// Good block comment
/*
 * Fisher-Yates shuffle algorithm
 * Time: O(N), Space: O(1)
 * Ensures uniform distribution
 */
void ShuffleArray(...) { ... }
```

## Testing Your Changes

### Before Submitting PR

1. **Compile without warnings:**

   ```bash
   g++ -std=c++17 -Wall -Werror problem_name.cpp -o test
   ```

2. **Test with various inputs:**
   - Normal cases
   - Edge cases (0, 1, negative numbers, large values)
   - Boundary conditions

3. **Compare expected output:**
   - Run original version
   - Run modified version
   - Verify identical results

4. **Check code style:**
   - Consistent indentation
   - Meaningful variable names
   - Appropriate comments

## What We're Looking For

✅ **Good Contributions:**

- Performance improvements with explanation
- Bug fixes with test cases
- Documentation enhancements
- Code style/clarity improvements
- Additional test examples
- Algorithm explanations

❌ **Avoid:**

- Completely rewriting working solutions
- Adding external libraries
- Changing the educational value/purpose
- Major structural changes without discussion
- Unrelated changes in one PR

## PR Review Process

1. **Automated checks** run (compilation, style)
2. **Code review** by maintainers
3. **Feedback** provided if changes needed
4. **Approval** and merge once accepted

## Questions?

- **Syntax issues?** Check cppreference.com
- **Algorithm questions?** See GeeksforGeeks
- **General help?** Open a Discussion (not an Issue)

## Recognition

Contributors who make significant improvements will be:

- Added to the contributors list
- Credited in the repository
- Recognized in release notes

## Code of Conduct

- Be respectful and constructive
- Assume good intentions
- Help each other learn
- No spam or self-promotion
- Focus on improving educational value

## License

By contributing, you agree that your contributions will be licensed under the MIT License, same as the project.

---

## Quick Reference for Common Contributions

### Fix a Compilation Issue

```bash
git checkout -b fix/compilation-issue
# Edit the problematic file
git add problem_name.cpp
git commit -m "Fix: Add missing #include for problem_N [Problem N]"
git push origin fix/compilation-issue
# Create PR with description of the fix
```

### Improve Documentation

```bash
git checkout -b docs/improve-readme
# Edit README.md
git add README.md
git commit -m "Docs: Clarify array operation examples [Documentation]"
git push origin docs/improve-readme
```

### Add Test Cases

```bash
git checkout -b test/add-edge-cases
# Edit the problem file with comments showing test cases
git add problem_name.cpp
git commit -m "Test: Add edge case comments for problem_N [Problem N]"
git push origin test/add-edge-cases
```

---

**Thank you for contributing to Algorithms Problem Solving Level 2! Your efforts help strengthen this professional learning resource.** 🙌

Last updated: March 2026

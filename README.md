# COS 110 Practical 8: Doubly-Linked List Stubs

Welcome! This repository contains **starter files** (stubs) for COS 110 Practical 8 - implementing a template-based doubly-linked list.

## 📋 What's Included

- **`ListNode.h`** - Complete header file matching the UML diagram
- **`ListNode.cpp`** - Stubbed implementations (compiles but has minimal logic)
- **`main.cpp`** - Basic test file that prints "Yaay, I compile, thank you Swift!"

## 🚀 Getting Started

You have **three options** to start working on this practical:

### Option 1: GitHub Codespaces (Recommended - No Setup Required!)

This is the easiest way to get started - code directly in your browser with zero setup!

1. **Make sure you have a GitHub account** (sign up at [github.com](https://github.com) if you don't)
2. Click the green **"Code"** button above
3. Select **"Codespaces"** tab
4. Click **"Create codespace on main"**
5. Wait ~30 seconds for the environment to load
6. Start coding in the browser!

**Codespaces gives you:**
- ✅ Fully configured C++ environment
- ✅ g++ compiler already installed
- ✅ No local setup needed
- ✅ Works on any device with a browser
- ✅ Free for students (60 hours/month)

### Option 2: Clone to Your Local Machine

If you prefer working on your own computer:

```bash
# Clone the repository
git clone https://github.com/SwiftTuition/cos110-prac8-stubs.git

# Navigate to the directory
cd cos110-prac8-stubs

# Compile the stubs
g++ -Werror -Wall main.cpp -o main

# Run the program
./main
```

**You should see:** `Yaay, I compile, thank you Swift!`

**Requirements:**
- g++ compiler installed
- Basic git knowledge
- Terminal/command line access

### Option 3: Download ZIP

Don't want to use git?

1. Click the green **"Code"** button above
2. Select **"Download ZIP"**
3. Extract the files
4. Compile and code as usual

## 📝 What You Need to Do

These are **stubs** - they compile but don't have the full logic implemented. Your job is to:

1. **Implement all 11 methods** in `ListNode.cpp`:
   - Constructor
   - Destructor (critical - must delete entire list!)
   - `getValue()`
   - `size()`
   - `append()`
   - `prepend()`
   - `remove()` (static version)
   - `remove(int pos)`
   - `getNodeAt()`
   - `reverseList()`
   - `printList()`

2. **Write comprehensive tests** in `main.cpp` for coverage

3. **Test with Valgrind** to ensure no memory leaks

## ⚠️ Important Notes

### About the Stubs

The stub files **compile successfully** but:
- The destructor is implemented (required for memory safety)
- Most other methods have minimal/no logic
- You'll get runtime errors if you try to use them as-is

### FitchFork Heads-Up

When I submitted my implementation:
- ✅ Got **44/44** on implementation (perfect!)
- ❌ Got **0/4** on testing (segfault)

The testing segfault happened when my tests ran against the **instructor's implementation**, not mine. My test was super basic, so I suspect there might be an issue with the instructor's code.

**What this means for you:**
- Focus on nailing your implementation (that's 44/48 marks!)
- The testing marks might be tricky to get
- Don't stress if your tests segfault - probably not your fault

### Compilation Commands

**Standard compilation:**
```bash
g++ -Werror -Wall main.cpp -o main
./main
```

**With Valgrind (memory leak check):**
```bash
g++ -Werror -Wall main.cpp -o main
valgrind --leak-check=full ./main
```

**With gcov (coverage testing):**
```bash
g++ --coverage main.cpp -o main
./main
gcov -f -m -r -j ListNode.cpp
```

## 📚 Full Tutorial

For complete implementation guidance, theory, quizzes, and tips, check out the **comprehensive tutorial**:

👉 [Full Practical 8 Tutorial](https://swifttuition.github.io/cos110-prac8-tutorial/)

The tutorial includes:
- Template basics (if you're new to templates)
- Doubly-linked list theory
- Step-by-step implementation guide for all 11 methods
- Memory management deep-dive
- Testing strategies for gcov coverage
- **How to make your implementation unique** (avoid plagiarism!)
- Common pitfalls and debugging tips
- 10 quizzes with 62 questions for practice

## 📦 Submission Checklist

Before submitting to FitchFork:

- [ ] All methods implemented (not just stubbed)
- [ ] Code compiles with `g++ -Werror -Wall main.cpp -o main`
- [ ] Valgrind shows **no memory leaks**
- [ ] Valgrind shows **no invalid reads/writes**
- [ ] Testing main has good coverage (aim for 80%+)
- [ ] Code is **syntactically unique** (not copy-pasted)
- [ ] Files are: `ListNode.cpp` and `main.cpp`
- [ ] Zipped as `uXXXXXXXX.zip` (your student number)
- [ ] Files in **root** of zip (not in a subfolder)

## 🎯 Mark Breakdown

- **Implementation:** 44 marks (including 4 for memory management)
- **Testing:** 4 marks (based on gcov coverage)
- **Total:** 48 marks

## ⚙️ Template Note

This practical uses **C++ templates**. That's why:
- `ListNode.cpp` is included at the end of `ListNode.h`
- You compile only `main.cpp` (not `*.cpp`)
- The implementation must be visible when the template is used

This is normal for template classes!

## 🤝 Need Help?

1. **Read the tutorial** - seriously, it covers everything!
2. **Try the quizzes** - they'll solidify your understanding
3. **Use Valgrind** - it tells you exactly where memory issues are
4. **Draw diagrams** - pointer problems are easier to see visually
5. **Test incrementally** - implement one method at a time and test it

## 📜 License

MIT License - feel free to use these stubs for learning!

## 🙋 About

Created by **Swift Tuition** for COS 110 students at the University of Pretoria.

Good luck with the practical! You've got this! 🚀

---

**Remember:** The goal isn't just to pass - it's to understand linked lists, memory management, and templates deeply. These are fundamental concepts you'll use throughout your career!

# Undergraduate CS Coursework

Selected programming labs and assignments completed during undergraduate Computer Science coursework, implemented in **C** and **Java**.

本科计算机核心课程的编程实验与作业整理（**C** 与 **Java**），按课程与主题分类，均可直接编译运行。

---

## Course Overview / 课程总览

| Directory / 目录 | Course / 课程 | Language / 语言 | Key Topics / 核心内容 |
| :--- | :--- | :--- | :--- |
| [`dsa-c/`](dsa-c/) | Data Structures & Algorithms | C | Linked list, stack, queue, Bubble/Insertion/Merge/Quick/Heap sort benchmarks, BST, AVL tree, postfix evaluation |
| [`oop-java/`](oop-java/) | Object-Oriented Programming | Java | Encapsulation, inheritance, polymorphism, Swing GUI & event handling, custom exceptions, collections |
| [`c-programming/`](c-programming/) | C Programming Fundamentals | C | Control flow, arrays, multi-file modularization, recursion, strings, structs, pointers, file I/O, dynamic memory |

> **Standalone Project / 独立课程项目**：The solo Java Swing desktop application built for Object-Oriented Programming is maintained in its own repository: [pet-adoption-shelter-java](https://github.com/2976981521-max/pet-adoption-shelter-java).

---

## Repository Structure / 目录结构

```text
cs-coursework/
├── dsa-c/
│   ├── labs/           # Labs 1-4, 6-10 (linear structures, sorting benchmarks, BST, AVL)
│   └── assignments/    # PA1 (linked list algorithms, stack-based postfix evaluator)
├── oop-java/
│   ├── labs/           # Labs 2-5, 10-11 (Java basics, OOP, Swing GUI, exceptions & collections)
│   └── assignments/    # Assignments 1-2
└── c-programming/
    ├── assignments/    # Assignments 1-4
    └── labs/           # Labs 2-3, 6-8, 10-14
```

---

## Prerequisites / 环境要求

- **C**: GCC (C99 or newer) / GCC（支持 C99 及以上）
- **Java**: JDK 17+ (`javac`, `java`)

See each course subdirectory's `README.md` for exact compile and run commands. / 各课程的具体编译与运行方式见对应目录下的 `README.md`。

---

## Attribution / 归属说明

Course-provided header interfaces, starter skeletons, and test drivers (such as `.h` interfaces, ASCII tree printers, and `Start.java` harnesses) belong to their respective courses and are retained so each unit builds out of the box. All solution implementations are my own coursework.

仓库中为保证可直接编译而保留的头文件接口、题目骨架及测试驱动归原课程所有，具体算法与功能实现均为本人独立完成的课程作业。

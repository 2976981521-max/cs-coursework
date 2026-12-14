# Data Structures & Algorithms (C)

Implementations of core linear and tree data structures, sorting benchmarks, and algorithmic tasks in **C**.

数据结构与算法课程实验及编程作业（C 语言实现），覆盖基础线性结构、排序性能对比、二叉搜索树与平衡树。

---

## Contents / 目录与知识点

### Labs / 实验

| Directory / 目录 | Topic / 主题 | Key Operations & Complexity / 核心实现与复杂度 |
| :--- | :--- | :--- |
| [`labs/lab01-c-basics/`](labs/lab01-c-basics/) | C Refresher & Recursion / 基础与递归 | Functions, factorial, recursive string reversal |
| [`labs/lab02-linked-list/`](labs/lab02-linked-list/) | Singly Linked List / 单链表 | Insert, find, delete, display, destroy — $O(n)$ search/update |
| [`labs/lab03-stack/`](labs/lab03-stack/) | Array-Based Stack / 顺序栈 | Create, push, pop, top, destroy — $O(1)$ push/pop |
| [`labs/lab04-queue/`](labs/lab04-queue/) | Circular Queue / 循环队列 | Enqueue, dequeue, full/empty checks — $O(1)$ operations |
| [`labs/lab06-sorting-basics/`](labs/lab06-sorting-basics/) | Sorting Benchmarks I / 基础与归并排序 | Bubble Sort & Insertion Sort $O(n^2)$ vs. Merge Sort $O(n \log n)$ timing |
| [`labs/lab07-quicksort/`](labs/lab07-quicksort/) | QuickSort & Variants / 快速排序及变体 | Median-of-three QuickSort + 3 standalone variants in `variants/` (`v1` two-way, `v2` sentinel + insertion cutoff, `v3` three-way partition for duplicates) — $O(n \log n)$ avg |
| [`labs/lab08-heap-sort/`](labs/lab08-heap-sort/) | Binary Heap & HeapSort / 堆与堆排序 | Max-heap insert, delete-max, in-place HeapSort — $O(n \log n)$ |
| [`labs/lab09-bst/`](labs/lab09-bst/) | Binary Search Tree / 二叉搜索树 | Insert, delete, search, destroy, ASCII tree visualization — $O(h)$ |
| [`labs/lab10-avl/`](labs/lab10-avl/) | AVL Self-Balancing Tree / AVL 平衡树 | Insert, delete with LL/RR/LR/RL rotations, height balance — $O(\log n)$ |

### Programming Assignment / 编程作业

| Directory / 目录 | Topic / 主题 | Key Operations / 核心实现 |
| :--- | :--- | :--- |
| [`assignments/pa1-linked-list/`](assignments/pa1-linked-list/) | PA1 Task 1: Linked List Algorithms / 链表算法 | Cycle detection (`hasCycle`), middle node (`MiddleNode`), in-place reversal (`ReverseList`), palindrome check (`isPalindrome`) |
| [`assignments/pa1-postfix-eval/`](assignments/pa1-postfix-eval/) | PA1 Task 2: Postfix Evaluator / 后缀表达式求值 | Stack-based integer postfix expression evaluation (`postfixEval`) |

---

## Build & Run / 编译与运行

Compile any standalone file or multi-file unit with `gcc`:

```bash
# Single-file example (Sorting / HeapSort / Linked List; uses -std=gnu99 for POSIX gettimeofday on Linux)
gcc -std=gnu99 labs/lab06-sorting-basics/lab6.c -o lab6
./lab6

# QuickSort variants (portable C99 clock() timing)
gcc -std=c99 labs/lab07-quicksort/variants/v3_three_way.c -o qsort_v3
./qsort_v3

# Multi-file example (BST / AVL / PA1)
gcc -std=c99 labs/lab10-avl/AVL.c labs/lab10-avl/printTree.c labs/lab10-avl/main.c -o avl
./avl

gcc -std=c99 assignments/pa1-linked-list/p1t1.c assignments/pa1-linked-list/main.c -o pa1_t1
./pa1_t1
```

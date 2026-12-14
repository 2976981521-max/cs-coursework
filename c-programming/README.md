# C Programming Fundamentals

Structured programming assignments and lab exercises in **C**, progressing from basic I/O and control flow to modular header design, pointers, binary file I/O, and dynamically allocated linked lists.

C 语言程序设计基础课程的作业与实验集合，按主题从基础语法递进至多文件模块化、指针、二进制文件读写与动态链表。

---

## Contents / 目录与知识点

### Assignments / 作业

| Directory / 目录 | Topics / 主题 | Files / 文件 |
| :--- | :--- | :--- |
| [`assignments/a1/`](assignments/a1/) | Character checks, number reversal, formatted I/O & expressions / 字符判断、整数反转、格式化输入输出 | `t1.c`–`t4.c` |
| [`assignments/a2/`](assignments/a2/) | Loops, patterns, divisors & perfect numbers / 循环、图形输出与数值计算 | `t1.c`–`t4.c` |
| [`assignments/a3/`](assignments/a3/) | Matrices, multi-file prime module (`prime.h`/`isPrime.c`), recursive Fibonacci / 矩阵对称、多文件素数模块、递归 | `t1.c`, `t2.c`, `t3/`, `t4.c` |
| [`assignments/a4/`](assignments/a4/) | String processing, product struct sorting, pointer min/max, binary record I/O / 字符串、结构体排序、指针、二进制文件读写 | `t1.c`–`t4.c`, `t5/` (`stuScore.bin`) |

### Labs / 实验

| Directory / 目录 | Topics / 主题 | Files / 文件 |
| :--- | :--- | :--- |
| [`labs/lab02/`](labs/lab02/), [`labs/lab03/`](labs/lab03/) | Character & ASCII formatted I/O / 字符与 ASCII 格式化输入输出 | `t4.c` |
| [`labs/lab06/`](labs/lab06/) | Loops, GPA calculator, patterns & primality test / 循环、绩点计算、图形与素数判断 | `t2.c`–`t5.c`, `t7.c` |
| [`labs/lab07/`](labs/lab07/) | Array-based stack simulation & array operations / 数组操作与栈模拟 | `t1.c`–`t4.c` |
| [`labs/lab08/`](labs/lab08/) | Functions & multi-file header compilation (`digit.h`/`isdigit.c`) / 函数与多文件编译 | `t1.c`–`t3.c`, `t4/` |
| [`labs/lab10/`](labs/lab10/) | C strings & word processing / 字符串处理 | `t3.c`, `t5.c` |
| [`labs/lab11/`](labs/lab11/) | Structs (`Point`/`Triangle`, `Date` next-day, student records) & `enum` / 结构体与枚举应用 | `t1.c`–`t4.c` |
| [`labs/lab12/`](labs/lab12/) | Command-line arguments (`argc`/`argv`) integer range summation / 命令行参数区间求和 | `t4.c` |
| [`labs/lab13/`](labs/lab13/) | Text file copy/append and binary file reading (`sample.bin`) / 文本与二进制文件读写 | `t1/`, `t2/`, `t3/` |
| [`labs/lab14/`](labs/lab14/) | Dynamic memory allocation & linked-list file records (`record.txt`) / 动态内存与链表文件存取 | `t1.c`, `t2.c`, `t3/` |

---

## Build & Run / 编译与运行

```bash
# Single-file task
gcc assignments/a1/t1.c -o a1_t1 -lm
./a1_t1

# Multi-file task (e.g., Assignment 3 Task 3 or Lab 8 Task 4)
gcc assignments/a3/t3/main.c assignments/a3/t3/isPrime.c -o a3_t3
./a3_t3

# File I/O tasks (run inside the task folder so relative fixtures are found)
cd labs/lab14/t3
gcc t3.c -o l14_t3
./l14_t3
```

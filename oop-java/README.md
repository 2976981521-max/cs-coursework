# Object-Oriented Programming (Java)

Completed Java labs and programming assignments covering OOP fundamentals, inheritance, Swing GUI programming, custom exceptions, and collections.

Java 面向对象程序设计课程实验与作业，涵盖类与封装、继承多态、Swing 图形界面、自定义异常与集合框架。

> **Final Course Project / 课程独立项目**：See [pet-adoption-shelter-java](https://github.com/2976981521-max/pet-adoption-shelter-java) for the 22-class Java Swing Pet Adoption & Shelter Management application built for this course.

---

## Contents / 目录与知识点

### Labs / 实验

| Directory / 目录 | Topic / 主题 | Key Classes / 核心类 |
| :--- | :--- | :--- |
| [`labs/lab02-basics/`](labs/lab02-basics/) | Java Syntax & Control Flow / 基础语法与流程控制 | `InchesToMeter`, `SumOfDigits`, `CheckPassFail`, `CheckOddEven`, `PrintNumberInWord`, `TimeTable` |
| [`labs/lab03-classes/`](labs/lab03-classes/) | Classes & Encapsulation / 类设计与封装 | Incremental `Student` class (constructors, getters/setters, state transitions) |
| [`labs/lab04-objects-methods/`](labs/lab04-objects-methods/) | Object Interaction & Methods / 对象交互 | `Student`, `Chicken` interaction and test suites (`question1`–`question4`) |
| [`labs/lab05-inheritance/`](labs/lab05-inheritance/) | Inheritance & Polymorphism / 继承与多态 | `Animal` hierarchy (`Cat`, `Dog`), `Student` association |
| [`labs/lab10-swing-gui/`](labs/lab10-swing-gui/) | Swing GUI & Event Handling / 图形界面与事件监听 | `MyFrame` (`JFrame`), `MyPanel` (`JPanel`), layouts and `ActionListener` (`question1`–`question6`) |
| [`labs/lab11-exceptions-collections/`](labs/lab11-exceptions-collections/) | Exceptions & Collections / 异常处理与集合 | `Car`, `Door`, `ArrayList`, `BadCarException`, `BadDoorException` (`question1`–`question7`) |

### Assignments / 作业

| Directory / 目录 | Topic / 主题 | Key Classes / 核心类 |
| :--- | :--- | :--- |
| [`assignments/assignment01/`](assignments/assignment01/) | Encapsulation & State Modeling / 状态建模 | `Animal`, `AirConditioner` |
| [`assignments/assignment02/`](assignments/assignment02/) | Multi-Class Collaboration / 多类协作设计 | `Student`, `Teacher`, `Assignment`, `Code` |

---

## Build & Run / 编译与运行

Each lab or assignment directory is a self-contained Java source root using `package questionN;`:

```bash
# Example: compile and run Assignment 1, Question 1
cd assignments/assignment01
javac -encoding UTF-8 -d out question1/*.java question2/*.java
java -cp out question1.Start

# Example: compile and run Lab 11, Question 7
cd labs/lab11-exceptions-collections
javac -encoding UTF-8 -d out question7/*.java
java -cp out question7.Start
```

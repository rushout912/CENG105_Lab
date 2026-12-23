# CENG105 - Algorithms and Programming #1

This repository provides easy access to the starter code, examples, lab solutions, assignment implementations, and assignment flowcharts used during CENG105 lab sessions. Students can use the files during labs and return to them afterward for review.

## Repository layout

```text
CENG105_Lab/
├── .gitattributes
├── .gitignore                   # Keeps Visual Studio build and cache output out of Git
├── CENG105_Lab.slnx             # Visual Studio solution (a .sln may be used in VS 2022)
├── CENG105_Lab.vcxproj          # Visual Studio C/C++ project
├── CENG105_Lab.vcxproj.filters  # Solution Explorer folder layout
├── LICENSE
├── README.md
├── main.c                       # Program entry point and lab/assignment menu
├── flowcharts/                  # Flowcharts for Assignments #1-#5
│   ├── Assignment #1.jpg        # Assignment #1: runWeek09 and power
│   ├── Assignment #2.jpg        # Assignment #2: runWeek10, initializeCandidates, markComposites
│   ├── Assignment #3.jpg        # Assignment #3: runWeek11
│   ├── Assignment #4.jpg        # Assignment #4: runWeek12 and compareStrings
│   ├── Assignment #4 - Sort.jpg # Assignment #4: sortStrings
│   ├── Assignment #4 - Swap.jpg # Assignment #4: swapStrings
│   └── Assignment #5.jpg        # Assignment #5: runWeek13, custom_str_cat, stripNewline
└── Labs/
    ├── Labs.h                   # Function declarations shared by main.c and the lab files
    ├── Week02.c                 # Lab #2 placeholder (runWeek02)
    ├── Week03.c                 # Lab #3 placeholder (runWeek03)
    ├── Week04.c                 # Lab #4 solutions (runWeek04)
    ├── Week07.c                 # Lab #5 / Week 7 solutions (runWeek07)
    ├── Week08.c                 # Lab #6 / Week 8 functions and recursion (runWeek08)
    ├── Week09.c                 # Assignment #1: Recursive exponentiation (runWeek09)
    ├── Week10.c                 # Assignment #2: The Sieve of Eratosthenes (runWeek10)
    ├── Week11.c                 # Assignment #3: Dice simulation (runWeek11)
    ├── Week12.c                 # Assignment #4: String comparison and sorting (runWeek12)
    └── Week13.c                 # Assignment #5: Custom string concatenation (runWeek13)
```

Building in Visual Studio generates local folders and user settings (`.vs/`, `x64/`, the inner `CENG105_Lab/` intermediate folder, and `CENG105_Lab.vcxproj.user`). These are ignored by `.gitignore` and do not hold source files.

The course lab number, worksheet week number, and menu option can differ:

- Lab #5 (Worksheet #5) is in `Labs/Week07.c` (menu option **7**).
- Lab #6 (Worksheet #6) is in `Labs/Week08.c`. It is compiled in `CENG105_Lab.vcxproj` and declared in `Labs/Labs.h`, but it is not currently wired into the `main.c` menu.
- Assignments #1-#5 are in `Labs/Week09.c` through `Labs/Week13.c` and run via menu options **8** through **12** in `main.c`.

## Get the repository

### Clone with Git

Open PowerShell and run:

```powershell
git clone https://github.com/rushout912/CENG105_Lab.git
cd CENG105_Lab
```

### Download a ZIP

On the repository page, select **Code > Download ZIP**. Extract the ZIP file, then open the extracted folder.

## Open, build, and run with Visual Studio

Install Visual Studio 2026 (or Visual Studio 2022) with the **Desktop development with C++** workload.

### Open the existing project

1. Open Visual Studio and choose **File > Open > Project/Solution**.
2. Select `CENG105_Lab.slnx` (or `CENG105_Lab.vcxproj` if your Visual Studio 2022 installation does not open `.slnx` files).
3. If Visual Studio 2022 reports that Platform Toolset `v145` is not installed (`MSB8020`), right-click the solution and choose **Retarget solution**, or change **Platform Toolset** to **Visual Studio 2022 (v143)** in project properties.
4. In Solution Explorer, confirm that `main.c`, `Labs/Labs.h`, and `Labs/Week02.c` through `Labs/Week13.c` are included in the project.
5. Select **Build > Build Solution** or press **Ctrl+Shift+B**.
6. Select **Debug > Start Without Debugging** or press **Ctrl+F5**. Enter a menu number for the lab or assignment you want to run. For multi-question labs (`Week04.c`, `Week07.c`), also enter the question number when prompted.

### Create a project if needed

1. Choose **Create a new project**. Select **Empty Project** with the **C++**, **Windows**, and **Console** filters. A **Console App** with those filters can also be used, but an empty project avoids adding a second entry point.
2. Name the project `CENG105_Lab` and set its location to the repository folder. If offered, select **Place solution and project in the same directory**.
3. In Solution Explorer, turn on **Show All Files**. Right-click `main.c` and the files in `Labs`, then choose **Include In Project**. You can also use **Add > Existing Item** to add `main.c`, `Labs\Labs.h`, and the `Labs\WeekNN.c` files.
4. Keep C source files' `.c` extensions. Visual Studio treats `.c` files as C; changing them to `.cpp` compiles them as C++. If a Console App template added its own `.cpp` entry point, exclude that generated file from the project so `main.c` is the only entry point.
5. Build with **Build > Build Solution** (**Ctrl+Shift+B**), then run without the debugger using **Debug > Start Without Debugging** (**Ctrl+F5**).

## Lab sessions and assignments

| Session / Assignment | Menu option | Source file | Entry function | Flowchart | Topics and notes |
|---|---|---|---|---|---|
| Lab #2 | `2` | `Labs/Week02.c` | `runWeek02` | - | Syntax, preprocessor, pointers, and binary (placeholder stub). |
| Lab #3 | `3` | `Labs/Week03.c` | `runWeek03` | - | Preprocessor directives; identifiers and reserved words; binary representation and two's complement; memory allocation and types; variable initialization and constants; formatted output (`printf` and `scanf`); character literals vs. variables; program structure and comments (placeholder stub). |
| Lab #4 (Worksheet #4, Week 4) | `4` | `Labs/Week04.c` | `runWeek04` | - | Formatted input and output (`printf` and `scanf`), arithmetic, `if`/`else` selection, and `while` loops (questions 1-12). |
| Lab #5 (Worksheet #5, Week 7) | `7` | `Labs/Week07.c` | `runWeek07` | - | Program control with `for`, `switch`, and `do...while`; `break` and `continue`; logical operators (`&&`, `||`, `!`); `pow` (questions 1-9). |
| Lab #6 (Worksheet #6, Week 8) | Not in menu | `Labs/Week08.c` | `runWeek08` | - | Functions and function calls; parameters and return values; `void`; function prototypes; scope and `static` storage; the math library; recursion (exercises 1-7 and recursive power). |
| Assignment #1 (Week 9) | `8` | `Labs/Week09.c` | `runWeek09` | [Assignment #1.jpg](flowcharts/Assignment%20%231.jpg) | Recursive exponentiation (`power(base, exponent)` for integer base and exponent >= 1). |
| Assignment #2 (Week 10) | `9` | `Labs/Week10.c` | `runWeek10` | [Assignment #2.jpg](flowcharts/Assignment%20%232.jpg) | The Sieve of Eratosthenes: arrays and finding/counting prime numbers between 1 and 999. |
| Assignment #3 (Week 11) | `10` | `Labs/Week11.c` | `runWeek11` | [Assignment #3.jpg](flowcharts/Assignment%20%233.jpg) | Dice simulation: `rand`, `srand`, and `time` to simulate 36,000 two-dice rolls and compare actual vs. expected sum frequencies (2-12). |
| Assignment #4 (Week 12) | `11` | `Labs/Week12.c` | `runWeek12` | [Main & Compare](flowcharts/Assignment%20%234.jpg), [Sort](flowcharts/Assignment%20%234%20-%20Sort.jpg), [Swap](flowcharts/Assignment%20%234%20-%20Swap.jpg) | String comparison and sorting: reading 5 words into a 2D `char` array, custom `compareStrings`, `swapStrings`, and bubble sort. |
| Assignment #5 (Week 13) | `12` | `Labs/Week13.c` | `runWeek13` | [Assignment #5.jpg](flowcharts/Assignment%20%235.jpg) | Custom string concatenation: pointer-based `custom_str_cat` appending the second string onto the first in place and returning the first string. |

## License

See [LICENSE](LICENSE) for the terms that apply to use and redistribution of this repository.

# CENG105 - Algorithms and Programming #1

This repository provides easy access to the starter code, examples, and solutions used during CENG105 lab sessions. Students can use the files during labs and return to them afterward for review.

## Repository layout

```text
.
├── CENG105_Lab.slnx             # Visual Studio solution (a .sln may be used instead)
├── CENG105_Lab.vcxproj          # Visual Studio C/C++ project
├── CENG105_Lab.vcxproj.filters  # Solution Explorer folder layout
├── LICENSE
├── main.c                       # Program entry point and lab menu
└── Labs/
    ├── Labs.h                   # Function declarations shared by the lab files
    ├── Week01.c
    ├── Week02.c
    ├── Week03.c
    ├── Week04.c
    ├── Week07.c
    ├── Week08.c
    └── ...                      # Other weekly lab files, when included
```

The lab number used in the course and the week number in a worksheet or filename can differ. In particular, Lab #5 uses `Week07.c` and Lab #6 uses `Week08.c`.

## Get the repository

### Clone with Git

Open a terminal and run these commands, replacing the URL and folder name with the ones for this repository:

```bash
git clone https://github.com/<owner>/<repository>.git
cd <repository>
```

### Download a ZIP

On the repository page, select **Code > Download ZIP**. Extract the ZIP file, then open the extracted folder.

## Open, build, and run with Visual Studio 2022

Install Visual Studio 2022 with the **Desktop development with C++** workload.

### Open the existing project

1. Open Visual Studio and choose **File > Open > Project/Solution**.
2. Select `CENG105_Lab.slnx` (or `CENG105_Lab.sln` if that is the solution file in the repository). If there is no solution file, open `CENG105_Lab.vcxproj`.
3. In Solution Explorer, confirm that `main.c` and the lab source files under `Labs` are included in the project.
4. Select **Build > Build Solution** or press **Ctrl+Shift+B**.
5. Select **Debug > Start Without Debugging** or press **Ctrl+F5**. If the program displays a week menu, enter the worksheet week number for the lab you want to run. If prompted, enter the question number.

### Create a project if needed

1. Choose **Create a new project**. Select **Empty Project** with the **C++**, **Windows**, and **Console** filters. A **Console App** with those filters can also be used, but an empty project avoids adding a second entry point.
2. Name the project `CENG105_Lab` and set its location to the repository folder. If offered, select **Place solution and project in the same directory**.
3. In Solution Explorer, turn on **Show All Files**. Right-click `main.c` and the files in `Labs`, then choose **Include In Project**. You can also use **Add > Existing Item** to add `main.c`, `Labs\Labs.h`, and the `Labs\WeekNN.c` files.
4. Keep C source files' `.c` extensions. Visual Studio treats `.c` files as C; changing them to `.cpp` compiles them as C++. If a Console App template added its own `.cpp` entry point, exclude that generated file from the project so `main.c` is the only entry point.
5. Build with **Build > Build Solution** (**Ctrl+Shift+B**), then run without the debugger using **Debug > Start Without Debugging** (**Ctrl+F5**).

## Lab sessions

| Course lab | Source file | Topics |
|---|---|---|
| Lab #2 | `Labs/Week02.c` | Syntax, preprocessor, pointers, and binary. |
| Lab #3 | `Labs/Week03.c` | Preprocessor directives; identifiers and reserved words; binary representation and two's complement; memory allocation and types; variable initialization and constants; formatted output (`printf` and `scanf`); character literals vs. variables; program structure and comments. |
| Lab #4 (Worksheet #4, Week 4) | `Labs/Week04.c` | Formatted input and output (`printf` and `scanf`), arithmetic, `if` selection, and `while` loops. |
| Lab #5 (Worksheet #5, Week 7) | `Labs/Week07.c` | Program control with `for`, `switch`, and `do...while`; `break` and `continue`; logical operators (`&&`, `||`, and `!`). |
| Lab #6 (Worksheet #6, Week 8) | `Labs/Week08.c` | Functions and function calls; parameters and return values; `void`; function prototypes; scope and storage classes; the math library; recursion; and random-number functions (`rand` and `srand`). |

The worksheets for Labs #4–#6 use week numbers 4, 7, and 8. If `main.c` presents the worksheet-style menu, choose **4** for Lab #4, **7** for Lab #5, and **8** for Lab #6.

## License

See [LICENSE](LICENSE) for the terms that apply to use and redistribution of this repository.

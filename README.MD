# Algorithms and Stuff

A modular C++ utility library designed for implementing and testing classic algorithms, data structures, and helper functions. Designed for studying and implementing algorithms to build C++ skills.

This project features a custom **Makefile** workflow built for Windows (`mingw32-make`), enabling modular compilation into object files (`.o`) and dynamic execution of test files without cluttering the project root.

---

## Prerequisites

* **C++ Compiler**: `g++` with C++17 support or higher.
* **Make Utility**: `mingw32-make` (included with MinGW on Windows).

---

## How to Run the Project

### 1. Compile Library Modules

To pre-compile all object files (`.o`) registered in the library, simply run:

```powershell
mingw32-make

```

### 2. Compile and Run a Specific Test

The Makefile features a dynamic `run` target that compiles your test file, links it automatically with all library objects, and places the executable right next to the test source file.

```powershell
mingw32-make run TEST=path/to/your_test.cpp

```

**Example:**

```powershell
mingw32-make run TEST=test/teste_busca_linear.cpp

```

### 3. Clean Build Files

To remove all compiled object files (`.o`) and temporary executables (`.exe`):

```powershell
mingw32-make clean

```

---

## How to Add New Modules (Libraries)

Whenever you add a new directory for algorithms or utilities (for example, a `math/` directory containing `math_utils.cpp` and `math_utils.h`), follow these **4 quick steps in the `Makefile`**:

### Step 1: Add the Include Flag (`-I`)

Append `-Inew_folder` to `CXXFLAGS`. This allows you to `#include "header.h"` directly in your test files without needing full relative paths.

```makefile
CXXFLAGS = -Wall -std=c++17 -Iutils -Ibasic_algorithms -Imath

```

### Step 2: Register the New Object in `LIB_OBJS`

Add the corresponding `.o` file to the `LIB_OBJS` variable:

```makefile
LIB_OBJS = utils/utils.o basic_algorithms/basicAlgorithms.o math/math_utils.o

```

### Step 3: Define the Compilation Rule

Add a build rule for the new module right below the existing ones:

```makefile
math/math_utils.o: math/math_utils.cpp math/math_utils.h
	$(CXX)$(CXXFLAGS) -c math/math_utils.cpp -o math/math_utils.o

```

### Step 4: Update the `clean` Target

Ensure temporary files in the new directory are cleared when running `clean`:

```makefile
clean:
	del /f /s utils\*.o basic_algorithms\*.o math\*.o test\*.exe *.exe 2>nul || rm -f utils/*.o basic_algorithms/*.o math/*.o

```

---

## Coding Best Practices

**Clean Includes**: Thanks to the `-I` flags, include headers directly in your test files without specifying folder prefixes:
```cpp
#include "utils.h"           // Correct
#include "basicAlgorithms.h" // Correct
```
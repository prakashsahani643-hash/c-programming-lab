# C Programming Lab

I'm revisiting my first-semester BCA practicals in C. Each program has a short explanation and an example you can check on your own machine.

[Hello, World!](./hello_world.c) · [Calculator](./calculator.c)

## 01 · Hello, World!

[View the source](./hello_world.c) · Standard output · No input required

The program starts in `main`. It uses `printf` from `<stdio.h>` to print a greeting. The `\n` at the end moves the cursor to the next line.

### Run it with GCC

Open a terminal in the folder containing `hello_world.c`.

**Windows (PowerShell)**

```powershell
gcc -std=c17 -Wall -Wextra hello_world.c -o hello_world.exe
.\hello_world.exe
```

**Linux or macOS**

```sh
gcc -std=c17 -Wall -Wextra hello_world.c -o hello_world
./hello_world
```

### Expected output

```text
Hello, World!
```

### Try a small change

Replace the greeting with `printf("Hello,\nWorld!\n");` and compile again. The comma stays on the first line, and `World!` starts on the second.

## 02 · Calculator

[View calculator.c](./calculator.c) · Keyboard input · Arithmetic · `switch`

Enter one calculation per run, such as `12 + 8`. The program reads two numbers and an operator. A `switch` selects the operation, and a check before division catches a zero divisor.

**Windows (PowerShell)**

```powershell
gcc -std=c17 -Wall -Wextra calculator.c -o calculator.exe
.\calculator.exe
```

**Linux or macOS**

```sh
gcc -std=c17 -Wall -Wextra calculator.c -o calculator
./calculator
```

### Examples to try

| Input | Expected output |
| --- | --- |
| `12 + 8` | `Result: 20` |
| `9 - 13` | `Result: -4` |
| `2.5 * 4` | `Result: 10` |
| `7 / 2` | `Result: 3.5` |
| `5 / 0` | `Cannot divide by zero.` |

### Try a small change

Use a loop to let the user enter another calculation without restarting the program.

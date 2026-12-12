# C Programming Lab

I'm revisiting my first-semester BCA practicals in C. Each program has a short explanation and an example you can check on your own machine.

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

## Next exercise

Read two integers from the keyboard and print their sum.

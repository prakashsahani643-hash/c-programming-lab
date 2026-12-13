# C Programming Lab

I'm revisiting my first-semester BCA practicals in C. Each program has a short explanation and an example you can check on your own machine.

[Hello, World!](./hello_world.c) · [Calculator](./calculator.c) · [Student Marksheet](./marksheet.c) · [Bus Ticket Reservation](./bus_reservation.c)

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

## 03 · Student Marksheet

[View marksheet.c](./marksheet.c) · Arrays · Loops · Functions

Enter one mark per line for five subjects. Each mark must be a whole number from 0 to 100. If you enter an invalid mark, the program asks for that subject again.

**Windows (PowerShell)**

```powershell
gcc -std=c17 -Wall -Wextra marksheet.c -o marksheet.exe
.\marksheet.exe
```

**Linux or macOS**

```sh
gcc -std=c17 -Wall -Wextra marksheet.c -o marksheet
./marksheet
```

### Example

Enter `85`, `78`, `92`, `74` and `86`, pressing Enter after each mark.

```text
Student Marksheet
---------------------
Subject 1    85 / 100
Subject 2    78 / 100
Subject 3    92 / 100
Subject 4    74 / 100
Subject 5    86 / 100
---------------------
Total       415 / 500
Percentage  83.00%
Grade       A
Result      PASS
```

### Grading rules for this exercise

Each subject requires at least 40 marks to pass. A score below 40 in any subject gives an **F** and a **FAIL** result, regardless of the total. Otherwise, the program uses the highest threshold met by the overall percentage.

| Minimum percentage | Grade |
| --- | --- |
| 90% | A+ |
| 80% | A |
| 70% | B |
| 60% | C |
| 50% | D |
| 40% | E |

### Try a small change

Change the last mark in the example from `86` to `39`. The percentage drops to 73.60%, and the result is FAIL. Try `40` instead to see the difference a single mark makes.

## 04 · Bus Ticket Reservation

[View bus_reservation.c](./bus_reservation.c) · Structures · Arrays · Strings

The bus has 20 seats in five rows. Each seat stores a passenger name. An empty name means the seat is free. Seat numbers start at 1, so seat 7 corresponds to `seats[6]`. Bookings last until you exit the program.

**Windows (PowerShell)**

```powershell
gcc -std=c17 -Wall -Wextra bus_reservation.c -o bus_reservation.exe
.\bus_reservation.exe
```

**Linux or macOS**

```sh
gcc -std=c17 -Wall -Wextra bus_reservation.c -o bus_reservation
./bus_reservation
```

### Book a seat

Choose `2`, enter `7` for the seat number, then enter `Asha Verma` as the passenger name. Press Enter after each input.

```text
Booking confirmed.

Bus Ticket
Seat: 07
Passenger: Asha Verma
```

### Check the booking

Continue in the same session. Each arrow separates two inputs.

| Action | Input | What to look for |
| --- | --- | --- |
| View seats | `1` | Seat 7 shows `[XX]` and 19 seats are free. |
| Book seat 7 again | `2` → `7` | The program rejects the second booking. |
| View the ticket | `3` → `7` | Asha Verma still has seat 7. |
| Keep the booking | `4` → `7` → `n` | The ticket stays valid. |
| Cancel the booking | `4` → `7` → `y` | Seat 7 becomes available again. |
| Exit | `5` | The program ends. |

### Try a small change

Change `SEAT_COUNT` from `20` to `24` and recompile. Check that the map has six rows and that you can book seat 24.

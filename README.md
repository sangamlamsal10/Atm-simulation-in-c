# ATM Simulation in C

A simple menu-driven ATM simulation written in C as a first-semester project for **Programming for Problem Solving (CSCR1300)** at Sharda University.

## Features
- PIN verification (default PIN: `1234`)
- Check balance (starting balance: 10000)
- Deposit money
- Withdraw money (blocked if the balance is not enough)
- Exit
- Error messages for a wrong PIN and an invalid menu choice

## Concepts Used
- `printf` and `scanf` for input and output
- `if-else` for PIN and balance checks
- `switch` statement for the menu
- Arithmetic assignment operators (`+=`, `-=`)

## How to Run
```bash
gcc Atmsimulation.c -o Atmsimulation
./Atmsimulation
```

## Menu
```
1. Check Balance
2. Deposit
3. Withdrawl
4. Exit
```

## Sample Output
```
Atm simulation system
Enter your pin: 1234
Enter your Choice:
1. Check Balance
2. Deposit
3. Withdrawl
4. Exit
3
Enter the amount to withdraw: 3000
Withdrawal successful.
Your new balance is: 7000
```

## Test Cases
| Input | Result |
|---|---|
| PIN 1234, choice 1 | Your balance is: 10000 |
| PIN 1234, choice 3, 3000 | Your new balance is: 7000 |
| PIN 1234, choice 2, 500 | Your new balance is: 10500 |
| PIN 1234, choice 3, 15000 | Insufficient balance |
| PIN 1111 | Incorrect pin |
| PIN 1234, choice 7 | Invalid choice |

## Project Documentation
The full project file (algorithm, flowchart, code and outputs) is in the [`docs`](docs) folder.

## Author
Sangam Lamsal

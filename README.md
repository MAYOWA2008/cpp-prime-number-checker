# C++ Prime Number Checker

A beginner-friendly C++ program that asks the user to enter integers and reports whether each number is prime.

## Method

The program does not test every number up to `n`. It starts with 2 and continues checking divisors while `i * i <= n`. This is enough because a composite number must have a factor less than or equal to its square root.

A number less than 2 is not prime. The number 2 is prime. The code uses `long long` for integer values and loop calculations.

Invalid input is handled with `cin.clear()` and `cin.ignore()`, then the program asks the user again. Enter `q` or `Q` to quit.

## Compile

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o primecheck
```

## Run

```bash
./primecheck
```

## Sample output

```text
Enter an integer (or q to quit): -7
Not prime
Enter an integer (or q to quit): 2
Prime
Enter an integer (or q to quit): 17
Prime
Enter an integer (or q to quit): 25
Not prime
Enter an integer (or q to quit): abc
Error: please enter an integer or q.
Enter an integer (or q to quit): q
```

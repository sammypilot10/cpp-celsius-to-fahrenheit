# Celsius to Fahrenheit Converter

A beginner-friendly C++17 program that converts temperatures from Celsius to Fahrenheit.

## Formula

```text
F = C * 9.0 / 5.0 + 32
```

The program accepts decimal and negative temperatures, validates invalid input, and allows multiple conversions until `q` is entered.

## Compile

```bash
g++ -std=c++17 -Wall -Wextra main.cpp -o celsius2fahrenheit
```

## Run

```bash
./celsius2fahrenheit
```

## Sample output

```text
Celsius to Fahrenheit Converter
Enter a temperature in Celsius (or 'q' to quit): 0
0.00 C = 32.00 F
Enter a temperature in Celsius (or 'q' to quit): 100
100.00 C = 212.00 F
Enter a temperature in Celsius (or 'q' to quit): -40
-40.00 C = -40.00 F
Enter a temperature in Celsius (or 'q' to quit): 37
37.00 C = 98.60 F
Enter a temperature in Celsius (or 'q' to quit): 36.6
36.60 C = 97.88 F
Enter a temperature in Celsius (or 'q' to quit): abc
Error: Please enter a valid number or 'q' to quit.
Enter a temperature in Celsius (or 'q' to quit): q
Goodbye!
```

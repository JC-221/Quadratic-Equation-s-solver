# Quadratic Equation Solver

A C program that solves quadratic equations of the form **ax² + bx + c = 0** using the discriminant method.

## Features

- Handles two distinct roots, one repeated root, and complex roots
- Uses separate functions for the calculations
- Solves multiple equations in one run

## How It Works

The program calculates the discriminant, **Δ = b² − 4ac**:

| Discriminant | Result |
|---|---|
| Δ > 0 | Two distinct real roots |
| Δ = 0 | One repeated root |
| Δ < 0 | Two complex roots |

## Requirements

A C compiler such as GCC.

## Compile and Run

```bash
gcc -x c "quadratic equations using functions.cxx" -o solver -lm
./solver
```

## Example

For x² − 3x + 2 = 0, enter `a = 1`, `b = -3`, `c = 2`:

```
There are 2 distinct roots as follows:
Root 1 is x1=2.0
Root 2 is x2=1.0
S={2.0, 1.0}
```

Press **Ctrl + C** to exit.

## Limitations

- `a` must not be 0
- Enter numbers only, as invalid input can cause an endless loop
- Results are rounded to one decimal place

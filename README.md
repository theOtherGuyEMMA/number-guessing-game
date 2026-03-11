# Number Guessing Game (1–31)

# Description
This project implements a classic number guessing trick using the binary number system.  
A user thinks of a number between 1 and 31 and the program guesses the correct number by asking whether the number appears in five different tables.

Each table represents a binary value:
- Table 1 → 1
- Table 2 → 2
- Table 3 → 4
- Table 4 → 8
- Table 5 → 16

If the number appears in a table, the value of that table is added.  
The final sum gives the user's secret number.

# How It Works
The program relies on the binary representation of numbers.

Example:

If a number appears in:

Table 1  
Table 3  
Table 5  

The result is:

1 + 4 + 16 = 21

Therefore, the chosen number is 21.

# Program Output

![Program Screenshot](number_guessing_game.jpg)

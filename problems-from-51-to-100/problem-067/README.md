Three-Letter Password Brute Force

A C++ program that attempts to find a password by generating and testing all possible combinations of three uppercase English letters, from "AAA" to "ZZZ".

How It Works

- Reads a password entered by the user.
- Uses three nested "for" loops to generate all possible three-letter combinations.
- Stores each generated combination in a "string".
- Compares each combination with the entered password.
- Counts and displays the number of attempts.
- Stops searching immediately when the password is found using "return".
- Returns "true" if the password is found, otherwise returns "false".

Example

Input:

ABC

Output:

trial [1]
trial [2]
...
password is ABC
found after 29 trial(s)

Total possible combinations: 17,576.
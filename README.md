# PassGuard 🔐
### Password Strength Analyser

PassGuard is a beginner-level C++ project developed as part of my cybersecurity learning journey. It analyses passwords based on their length, character variety and whether they appear in a list of commonly used passwords.

## Features

- Checks password length.
- Checks for uppercase and lowercase letters.
- Checks for digits and special characters.
- Detects commonly used passwords using a text file.
- Provides feedback and recommendations based on the analysis.

## How It Works

When the user enters a password, PassGuard performs the following checks:

### 1. Password Length Check

- Checks whether the password is at least 8 characters long.
- Checks whether the password exceeds the maximum limit of 50 characters.
- Provides recommendations if the password does not meet the length requirements.

### 2. Character Check

PassGuard checks whether the password contains:

- At least one uppercase letter.
- At least one lowercase letter.
- At least one digit.
- At least one special character.

### 3. Common Password Detection

- PassGuard uses `common_passwords.txt` to check whether the entered password matches a commonly used password.
- The comparison is case-insensitive.
- If a match is found, the user is warned that the password is commonly used.

### 4. Strength Evaluation

After completing the checks, PassGuard evaluates the password.

- **GOOD:** The password meets all the character requirements and is not found in the common-password list.
- **WEAK:** One or more requirements are missing, or the password is commonly used.

### 5. Results and Recommendations

PassGuard displays:

- Password length.
- Overall strength result.
- Issues detected.
- Recommendations to improve the password.

## Technologies Used

- C++
- Standard C++ libraries: `iostream`, `string`, `cctype` and `fstream`.
- File handling for common-password detection.

## Project Files

- `main.cpp` – Contains the main program and password analysis logic.
- `common_passwords.txt` – Contains the list of commonly used passwords.
- `.gitignore` – Prevents executable files from being tracked by Git.

## How to Run

1. Clone or download this repository.
2. Open the project folder in VS Code or another C++ IDE.
3. Make sure `main.cpp` and `common_passwords.txt` are in the same directory.
4. Compile and run the C++ program.

Using g++:

```bash
g++ main.cpp -o PassGuard
```

Run the executable:

**Windows PowerShell:**
```powershell
.\PassGuard.exe
```

**Linux/macOS:**
```bash
./PassGuard
```

## Note

PassGuard is an educational project designed to demonstrate basic C++ programming.

## Author

Developed and coded by **Bhuvan** as a personal C++ project.

#include <iostream>
#include <string>
#include <cctype>
#include <fstream>

using namespace std;

int main()
{
    // Variable declarations
    int len;
    int var;
    int iscommon = 0;
    int upper = 0, digit = 0, punct = 0, low = 0;
    string pass;

    // Display PassGuard header
    cout << "PassGuard" << endl;
    cout << "Password Strength Analyser" << endl;
    cout << "--------------------------------" << endl;
    cout << endl;

    // Get password input from the user
    cout << "Enter password: ";
    getline(cin, pass);

    // Convert password to lowercase for case-insensitive comparison
    string normalizedpass = pass;

    for (int i = 0; i < normalizedpass.length(); i++)
    {
        normalizedpass[i] = tolower(static_cast<unsigned char>(normalizedpass[i]));
    }

    // Calculate and display password length
    len = pass.length();

    cout << endl;
    cout << "Analysis Summary" << endl;
    cout << "-----------------" << endl;
    cout << "Password Length: " << len << " characters" << endl;

    // Check password length requirements
    var = 8 - len;

    if (len > 50)
    {
        cout << "Strength: INVALID" << endl;
        cout << "Password is too lengthy." << endl;
        cout << "Recommendation: Reduce the password length." << endl;
        return 0;
    }
    else if (len < 8)
    {
        cout << "Strength: INVALID" << endl;
        cout << "Minimum Length: 8" << endl;
        cout << "Recommendation: Increase your password length by "
             << var << " characters to meet the minimum requirement of 8."
             << endl;
        return 0;
    }

    // Check whether the password is commonly used
    ifstream file("common_passwords.txt");
    string word;

    if (!file.is_open())
    {
        cout << "Unable to open common_passwords.txt!" << endl;
        return 1;
    }

    while (file >> word)
    {
        for (int i = 0; i < word.length(); i++)
        {
            word[i] = tolower(static_cast<unsigned char>(word[i]));
        }

        if (normalizedpass == word)
        {
            iscommon = 1;
            break;
        }
    }

    file.close();

    // Check for uppercase, lowercase, digits and special characters
    for (int i = 0; i < len; i++)
    {
        if (isupper(static_cast<unsigned char>(pass[i])))
        {
            upper++;
        }
        else if (isdigit(static_cast<unsigned char>(pass[i])))
        {
            digit++;
        }
        else if (ispunct(static_cast<unsigned char>(pass[i])))
        {
            punct++;
        }
        else if (islower(static_cast<unsigned char>(pass[i])))
        {
            low++;
        }
    }

    // Evaluate password strength
    if (punct > 0 && upper > 0 && digit > 0 && low > 0 && iscommon == 0)
    {
        cout << "Strength: GOOD" << endl;
    }
    else
    {
        cout << "Strength: WEAK" << endl;
        cout << endl;

        // Display detected issues
        cout << "Issues Detected" << endl;
        cout << "---------------" << endl;

        if (low == 0)
        {
            cout << "- Missing lowercase letter" << endl;
        }

        if (upper == 0)
        {
            cout << "- Missing uppercase letter" << endl;
        }

        if (digit == 0)
        {
            cout << "- Missing digit" << endl;
        }

        if (punct == 0)
        {
            cout << "- Missing special character" << endl;
        }

        if (iscommon == 1)
        {
            cout << "- Commonly used password" << endl;
        }

        // Display recommendations based on detected issues
        cout << endl;
        cout << "Recommendations" << endl;
        cout << "---------------" << endl;

        if (low == 0)
        {
            cout << "- Include at least one lowercase letter." << endl;
        }

        if (upper == 0)
        {
            cout << "- Include at least one uppercase letter." << endl;
        }

        if (digit == 0)
        {
            cout << "- Include at least one digit." << endl;
        }

        if (punct == 0)
        {
            cout << "- Include at least one special character." << endl;
        }

        if (iscommon == 1)
        {
            cout << "- Choose a less predictable password." << endl;
        }
    }

    return 0;
}

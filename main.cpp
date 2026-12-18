#include <iostream>
#include <string>
#include <cctype>
#include<fstream>

using namespace std;

int main()
{
    int len;
    int iscommon = 0;
    int upper = 0, digit = 0, punct = 0, low = 0;
    string pass;
    cout << "Enter password: \n";
    // cin>>pass; this doesn't count the spaces
    getline(cin, pass); // this counts the spaces as well

    string normalizedpass = pass;
    for (int i = 0; i < normalizedpass.length(); i++) {
    normalizedpass[i] = tolower(normalizedpass[i]); 
    }

    len = pass.length();
    cout << "Password Length: " << len << endl;

    if (len > 50)
    {
        cout << "Password is too lengthy" << endl;
        return 0;
    }
    else if (len < 8)
    {
        cout << "Minimum Length is 8" << endl;
        return 0;
    }

    for (int i = 0; i < len; i++)
    {
        if (isupper(pass[i]))
        {
            upper++;
        }
        else if (isdigit(pass[i]))
        {
            digit++;
        }
        else if (ispunct(pass[i]))
        {
            punct++;
        }
        else if (islower(pass[i]))
        {
            low++;
        }
    }

    if (punct > 0 && upper > 0 && digit > 0 && low > 0 && iscommon == 0)
    {
        cout << "Password Is Good" << endl;
    }
    else
    {
        cout << "PASSWORD IS WEAK!!!" << endl;
        cout << "Missing Requirements" << endl;

        if (low == 0)
        {
            cout << "- At least one lowercase letter" << endl;
        }

        if (upper == 0)
        {
            cout << "- At least one uppercase letter" << endl;
        }

        if (digit == 0)
        {
            cout << "- At least one digit" << endl;
        }

        if (punct == 0)
        {
            cout << "- At least one special character" << endl;
        }
    }
    ifstream file("common_passwords.txt");
        string word;


if (!file.is_open()) {
    cout << "Unable to open file!" << endl;
}
else {

    while (file >> word) {
        for(int i =0 ; i<word.length() ; i++){
            word[i] = tolower(word[i]);
        }
        if(normalizedpass == word){
            iscommon = 1;
            cout<< "The Entered Password Is Commonly Used "<<endl;
            break;
        }
    }
}

file.close();

    return 0;

}

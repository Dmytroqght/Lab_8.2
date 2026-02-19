// Lab_8.2.cpp 

#include <iostream>
#include <string>

using namespace std;

string FirstWordWithA(const string s)
{
    string spaces = " \t\n\r"; 
    size_t start = 0;
    size_t finish;

    while ((start = s.find_first_not_of(spaces, start)) != string::npos)
    {
        finish = s.find_first_of(spaces, start + 1);
        if (finish == string::npos)
            finish = s.length();

        string word = s.substr(start, finish - start);

        if (word[0] == 'a' || word[0] == 'A')
        {
            return word; 
        }
        start = finish;
    }
    return ""; 
}

int main()
{
    string str;
    cout << "Enter string:" << endl;
    getline(cin, str);
    string result = FirstWordWithA(str);
    if (result != "")
        cout << "First word starting with 'a': " << result << endl;
    else
        cout << "No word starting with 'a' found." << endl;

    return 0;
}
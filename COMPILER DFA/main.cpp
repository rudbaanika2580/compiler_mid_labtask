#include <iostream>
#include <string>
using namespace std;

bool isAcceptedState(char state)
{
    string finalStates = "ABCDEFGHI";

    for (char s : finalStates)
    {
        if (s == state)
            return true;
    }

    return false;
}

char nextState(char current, char symbol)
{
    if (current == 'A')
    {
        if (symbol == 'a')
            return 'B';
        else
            return 'C';
    }

    else if (current == 'B')
    {
        if (symbol == 'a')
            return 'D';
        else
            return 'E';
    }

    else if (current == 'C')
    {
        if (symbol == 'a')
            return 'F';
        else
            return 'G';
    }

    else if (current == 'D')
    {
        if (symbol == 'a')
            return 'D';
        else
            return 'H';
    }

    else if (current == 'E')
    {
        if (symbol == 'a')
            return 'D';
        else
            return 'I';
    }

    else if (current == 'F')
    {
        if (symbol == 'a')
            return 'D';
        else
            return 'F';
    }

    else if (current == 'G')
    {
        if (symbol == 'a')
            return 'E';
        else
            return 'G';
    }

    else if (current == 'H')
    {
        if (symbol == 'a')
            return 'E';
        else
            return 'H';
    }

    else if (current == 'I')
    {
        if (symbol == 'a')
            return 'E';
        else
            return 'F';
    }

    return '\0';
}

int main()
{
    string str;
    char state = 'A';

    cout << "Enter a string : ";
    cin >> str;

    for (int i = 0; i < str.length(); i++)
    {
        char ch = str[i];

        if (ch != 'a' && ch != 'b')
        {
            cout << "Invalid Input!" << endl;
            return 0;
        }

        state = nextState(state, ch);
    }

    if (isAcceptedState(state))
        cout << "String is accepted!" << endl;
    else
        cout << "String is rejected!" << endl;

    return 0;
}

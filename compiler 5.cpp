#include <iostream>
using namespace std;

int main()
{
    string exp;
    cout << "Enter Expression: ";
    cin >> exp;

    bool valid = true;
    int parenthesis = 0;

    for (int i = 0; i < exp.length(); i++)
    {
        char ch = exp[i];


        if (ch == '(')
            parenthesis++;
        else if (ch == ')')
            parenthesis--;

        if (parenthesis < 0)
            valid = false;


        if (!(isalpha(ch) || isdigit(ch) ||
              ch == '+' || ch == '-' ||
              ch == '*' || ch == '/' ||
              ch == '(' || ch == ')'))
        {
            cout << ch << " -> Special Character Found" << endl;
            valid = false;
        }


        if (i < exp.length() - 1)

        {if ((ch=='+' || ch=='-' || ch=='*' || ch=='/') && (exp[i+1]=='+' || exp[i+1]=='-' ||
     exp[i+1]=='*' || exp[i+1]=='/'))
            {
                cout << "Consecutive Operators Found" << endl;
                valid = false;
            }
        }
    }

    if (parenthesis != 0)
    {
        cout << "Unbalanced Parenthesis" << endl;
        valid = false;
    }


    if (exp[0] == '+' || exp[0] == '-' ||
        exp[0] == '*' || exp[0] == '/')
        valid = false;

    if (exp[exp.length()-1] == '+' ||
        exp[exp.length()-1] == '-' ||
        exp[exp.length()-1] == '*' ||
        exp[exp.length()-1] == '/')
        valid = false;

    if (valid)
        cout << "Valid Arithmetic Expression" << endl;

        int temp = 1;

    for (int i = 0; i < exp.length(); i++)

        if (exp[i] == '(')
        {
            cout << "Parenthesis Found" << endl;

            cout << "T" << temp << " = "
                 << exp[i+1] << " "
                 << exp[i+2] << " "
                 << exp[i+3] << endl;

            temp++;
        }



    else
        cout << "Invalid Arithmetic Expression" << endl;

        cout<< Hello,World!>>

cout<<hello,world!<<endl;

cout << hello,world 3<<endl;

    return 0;
}

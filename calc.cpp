#include <iostream>
#include <cstdlib>
using namespace std;

int calculate(int num1, int num2, char operators);

int main()
{
    int num1, num2, sum;
    char operators;
    cout << "Enter first number: ";
    cin >> num1;
    cout << "Enter a second number: ";
    cin >> num2;
    cout << "Enter an operator (+, -, *, /): ";
    cin >> operators;

    sum = calculate(num1, num2, operators);
    cout << "Result: " << sum << endl;
}

int calculate(int num1, int num2, char operators)
{
    switch (operators)
    {
        case '+': return num1 + num2;
        case '-': return num1 - num2;
        case '*': return num1 * num2;
        case '/':
            if (num2 != 0)
                return num1 / num2;
            else {
                cout << "Error: Division by zero!" << endl;
                return 0;
            }
        default:
            cout << "Error: Invalid operator!" << endl;
            return 0;
    }
}
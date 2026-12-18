#include <iostream>
using namespace std;

void print_binary_triangle(int n)
{
    int number;
    for (int i = 0; i < n; i++)
    {
        if (i % 2 == 0)
        {
            number = 1;
        }
        else
        {
            number = 0;
        }
        for (int j = 0; j <= i; j++)
        {
            cout << number;
            number = 1 - number;
        }
    }
    cout << endl;
}
void print_number_crown(int n)
{
    int space = 2 * (n - 1);
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << j;
        }
        for (int j = 1; j <= space; j++)
        {
            cout << " ";
        }

        for (int j = i; j >= 1; j--)
        {
            cout << j;
        }
        cout << endl;
        space = space - 2;
    }
}

int main()
{
    int t;
    cout << "enter your number ";
    cin >> t;
    print_number_crown(t);
    return 0;
}
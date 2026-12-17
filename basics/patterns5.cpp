#include <iostream>
using namespace std;

void print_diamond(int n)
{

    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << " ";
        }

        for (int j = 0; j < ((2 * i) + 1); j++)
        {
            cout << "*";
        }

        for (int j = 0; j < (n - i - 1); j++)
        {
            cout << " ";
        }
        cout << endl;
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }

        for (int j = 0; j < ((2 * n) - (2 * i + 1)); j++)
        {
            cout << "*";
        }

        for (int j = 0; j < i; j++)
        {
            cout << " ";
        }
        cout << endl;
    }
}
void print_half_diamond(int n)
{
    for (int i = 1; i <= ((2 * n) - 1); i++)
    {
        int star = i;
        if (i > n)
            star = ((2 * n) - i);
        for (int j = 1; j <= star; j++)
        {
            cout << "*";
        }
        cout << endl;
    }
}

int main()
{
    int t;
    cout << "enter your number ";
    cin >> t;
    print_half_diamond(t);

    return 0;
}
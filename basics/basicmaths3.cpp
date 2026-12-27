#include <iostream>
using namespace std;

void Palindrome(int n)
{
    int ld;
    int rev_no = 0;
    int og_no = n;
    while (n > 0)
    {
        ld = n % 10;
        rev_no = (rev_no * 10) + ld;
        n = n / 10;
    }

    if (rev_no == og_no)
    {
        cout << "The number " << "'" << og_no << "'" << "is a palindrome number ";
    }
    else
    {
        cout << "The number " << "'" << og_no << "'" << " is not a palidrome number ";
    }
}
int Factorial(int n)
{
    if (n <= 1)
    {
        return 1;
    }
    else
    {
        return n * Factorial(n - 1);
    }
}

int main()
{
    int t;
    cout << "Enter your number ";
    cin >> t;
    Factorial(t);
    cout<<Factorial(t);

    return 0;
}
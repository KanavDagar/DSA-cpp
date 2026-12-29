#include <iostream>
using namespace std;

void PerfectNumber(int n)
{
    int sum = 0;
    for (int i = 1; i < n; i++)
    {
        if (n % i == 0)
        {
            sum = sum + i;
        }
    }
    if (sum == n)
    {
        cout << "The entered number is a perfect number";
    }
    else
    {
        cout << "The number entered is not a perfect number ";
    }
}
void PrimeNumber(int n)
{
    // Since a prime number can only have two factors, i.e, 1 and the number itself, we can check if total numbers that completely divide the number are total of 2 or not
    int num = 0;
    for (int i = 1; i <= n; i++)
    {
        if (n % i == 0)
        {
            num++;
        }
    }
    if (num == 2)
    {
        cout << "the entered number is a prime number";
    }
    else
    {
        cout << "The entered number is NOT a prime number";
    }
}
void Count_number_of_primes_till_n(int n)
{
    int total = 0;
    for (int i = 1; i <= n; i++)
    {
        int num = 0;
        for (int j = 1; j <= i; j++)
        {
            if (i % j == 0)
            {
                num++;
            }
        }
        if (num == 2)
        {
            total++;
        }
    }
    cout << "The number of Prime numbers upto " << n << " are " << total;
}

int main()
{
    long long t;
    cout << "Enter your number ";
    cin >> t;
    Count_number_of_primes_till_n(t);
    return 0;
}
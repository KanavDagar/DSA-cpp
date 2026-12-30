#include <iostream>
using namespace std;

void GCD(int n, int m)
{
    int largestfactor = 1;
    for (int i = 1; i <= min(n, m); i++)
    {
        if (n % i == 0 && m % i == 0)
        {
            largestfactor = i;
        }
    }
    cout << "HCF/GCD of " << n << " and " << m << " is " << largestfactor;
}
void Euclidean_algorithm(int n, int m)
{
    /* according to Euclidean algorithm;
                                        gcd (n,m) = gcd (n-m,m) where n>m
    mainly used for larger numbers
    and if we keep applying Euclidean algorithm to the new equation, at last one of the numbers will become zero and the one remaining will be our gcd
    */

    while (n > 0 && m > 0)
    {
        if (n > m)
        {
            n = n % m;
        }
        else
        {
            m = m % n;
        }
    }
    if (n == 0)
    {
        cout << "The HCF is " << m;
    }
    else
    {
        cout << "The HCF is " << n;
    }
}
void LCM(int n, int m)
{
    n = abs(n);
    m = abs(m);
    int n1 = n;
    int m1 = m;
    while (n > 0 && m > 0)
    {
        if (n > m)
        {
            n = n % m;
        }
        else
        {
            m = m % n;
        }
    }
    if (n == 0)
    {
        cout << "The LCM is " <<n1*m1/m;
    }
    else
    {
        cout << "The LCM is " <<n1*m1/n;
    }
   
}

int main()
{
    int u, v;
    cout << "Enter your number(s) ";
    cin >> u;
    cin >> v;
   LCM(u, v);

    return 0;
}
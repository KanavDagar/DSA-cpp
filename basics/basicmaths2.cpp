#include <iostream>
using namespace std;

void countOddDigit(int n)
{
    int count = 0;
    while (n > 0)
    {
        int lastdigit = n % 10;
        if (lastdigit % 2 != 0)
        {
            count++;
        }
        else
        {
            count = count;
        }
        n = n/10;
    }
    cout << "The number of odd digits in the number are "<<count;
}
void ReverseNumber (int n){
    cout << "The number in reverse is ";
    while (n>0){
        int lastdigit = n%10;
        cout<<lastdigit;
        n = n/10;
    }
}

int main()
{   int t;
    cout << "Enter your number ";
    cin >> t;
    ReverseNumber(t);
    
    return 0;
}
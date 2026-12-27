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
    int reversenumber = 0;
    while (n>0){
        int lastdigit = n%10;
        reversenumber = (reversenumber * 10) + lastdigit;
        n = n/10;
    }
    cout<<reversenumber;
}

int main()
{   int t;
    cout << "Enter your number ";
    cin >> t;
    ReverseNumber(t);
    
    return 0;
}
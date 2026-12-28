#include <iostream>
using namespace std;

int ReturnLargestDigit (long long n){
    int largest = 0;
    int ld;
    if (n < 0)
    {
        n = -n;
    }
    
    while (n > 0)
    {
        ld = n%10;
        if (ld > largest)
        {
            largest = ld;
        }
        n = n/10;
        
        
    }
    cout << "The largest digit in the number is "<<largest;
    return largest;
}
void Armstrong (int n){
    int ld;
    int sum = 0;
    int orignal = n;
    
    while (n > 0)
    {
        ld = n%10;
        sum = sum + (ld*ld*ld);
        n = n/10;
    }
    if (sum == orignal)
    {
        cout <<"The number is an armstrong number";
    }else{
        cout <<"The number is NOT an armstrong number";
    }
    
    
}

int main(){
    long long t;
    cout << "Enter your number ";
    cin >> t;
    Armstrong(t);
    return 0;
}
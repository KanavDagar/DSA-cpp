#include <iostream>
using namespace std;

void digitcounter (int n){
    int counter = 0;
    while (n>0)
    {
        int lastdigit = n%10;
        counter = counter + 1;
        n = n/10;
    }
    cout << "The number of digits in the number are "<<counter;
}


int main(){
    int t;
    cout << "Enter your number ";
    cin >> t;
    digitcounter(t);
    
    return 0;
}
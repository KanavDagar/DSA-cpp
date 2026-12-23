#include <iostream>
using namespace std;

void square (int n) {
for (int i = 0; i < n; i++)
{
    for (int j= 0; j < n; j++)
    {
        if (i == 0 || j == 0 || i == n-1 || j == n-1)
        {
            cout<< "*";
        }
        else cout << " ";
        
    }
    cout<<endl;
}

}

int main(){
   int t;
    cout << "enter your number ";
    cin >> t;
    square(t);

    return 0;
}
#include <iostream>
using namespace std;

void decreasing_character_triangel (int n){
 for (int i = 0; i < n; i++)
 {
    for (char ch = 'E' - i;ch<='E';ch++ )
    {
       cout<<ch<<" ";
    }
    cout<<endl;
 }
 
}

int main(){
    int t;
    cout << "enter your number ";
    cin >> t;
   decreasing_character_triangel(t);
    return 0;
}
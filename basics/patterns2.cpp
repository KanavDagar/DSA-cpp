#include <iostream>
using namespace std;

int main(){
    int count;
    cout<<"enter value of count ";
    cin>>count;
    for (int i = 0; i < count; i++)
    {
        for (int j = 0; j <= i; j++)
        {
            cout<<"* ";
        }
        cout<<endl;
    }
    
    return 0;
}
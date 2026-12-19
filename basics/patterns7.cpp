#include <iostream>
using namespace std;

void print_number_triangle(int n)
{
    int number = 1;
    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            cout << number << " ";
            number = number + 1;
        }

        cout << endl;
    }
}
void character_triangle(int n)
{
    for (int i = 0; i < n; i++)
    {
        for (char ch = 'A'; ch <= 'A' + i; ch++) // A + 1 = B, B + 1 = C and so on
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}
void inverted_character_triangle(int n)
{
    for (int i = 0; i <= n; i++)
    {
        for (char ch = 'A'; ch <= 'A' + (n - i - 1); ch++)
        {
            cout << ch << " ";
        }
        cout << endl;
    }
}
void row_character_triangle(int n)
{
    for (int i = 0; i < n; i++)
    {
        char ch = 'A' + i;
        for (int j = 0 ; j<= i ; j++)
        {
            cout << ch;
        }
        cout << endl;
    }
}
void character_pyramid (int n){
    for (int i = 0; i < n; i++){
        for (int j = 0; j < n - i -1 ; j++)
        {
            cout << " ";
        }
        char ch = 'A';
        int breakpoint = (2*i +1)/2;

        for (int j = 1 ; j <= 2*i + 1; j++)
        {
            cout << ch;
            if (j <= breakpoint)
            {
                ch++;
            }
            else ch--;
            
        }
        
        for (int j = 0; j < n - i -1 ; j++)
        {
            cout << " ";
        }
        cout<<endl;
    }
    
}

int main()
{
    int t;
    cout << "enter your number ";
    cin >> t;
    character_pyramid(t);
    return 0;
}
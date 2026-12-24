#include <iostream>
using namespace std;

void number_matrix(int n)
{
    for (int i = 0; i < 2 * n - 1; i++)
    {
        for (int j = 0; j < 2 * n - 1; j++)
        {
            int dist_top = i;
            int dist_bottom = 2 * n - 1 - 1 - i;
            int dist_left = j;
            int dist_right = 2 * n - 1 - 1 - j;

            cout << n - (min(min(dist_bottom, dist_top), min(dist_left, dist_right)));
        }
        cout << endl;
    }
}

int main()
{
    int t;
    cout << "enter your number ";
    cin >> t;
    number_matrix(t);

    return 0;
}
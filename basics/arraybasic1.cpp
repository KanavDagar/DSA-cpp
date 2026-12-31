#include <iostream>
using namespace std;

void sum(int arr[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum = sum + arr[i];
    }
    cout << "The sum of all elements of the vector is " << sum;
}
void count_odd_numbers_in_array(int arr[], int n)
{
    int counter = 0;
    cout << "The odd elements of the array are ";
    for (int i = 0; i < n; i++)
    {
        if (arr[i] % 2 != 0)
        {
            cout << arr[i] << ", ";
            counter++;
        }
    }
    cout << "which add upto a total of " << counter << " elements";
}
class array_sort
{
public:
    bool is_sorted_array( int arr[], int n)
    {
        for (int i = 0; i + 1 < n; i++)
        {
            if (arr[i] > arr[i + 1])
            {
                return false;
            }
        }
        return true;
    }
    void check_sorted_array( int arr[], int n)
    {
        if (n <= 0)
        {
            cout << "array is empty";
            return;
        }

        if (is_sorted_array(arr, n))
        {
            cout << "array is sorted";
        }
        else
        {
            cout << "array is not sorted";
        }
    }
};
void reverse_array(int arr[], int n){
    int start = 0 ;
    int end = n-1;
    while (start<end)
    {
        swap(arr[start], arr[end]);
        start++;
        end--;
    }
    cout<<"The array becomes ";
    for (int i = 0; i < n; i++)
    {
        cout<< arr[i] <<", ";
    }
    
    
}

int main()
{
    int array1[5] = {1, 2, 4, 8, 11};
    sum(array1, 5);
    cout << endl;
    count_odd_numbers_in_array(array1, 5);
    cout << endl;
   array_sort obj1;
    obj1.is_sorted_array(array1 , 5);
    obj1.check_sorted_array(array1 , 5);
    cout<<endl;
    reverse_array(array1, 5);
    cout<<endl;
    obj1.is_sorted_array(array1 , 5);
    obj1.check_sorted_array(array1 , 5);
    


    return 0;
}
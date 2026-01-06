#include <iostream>

using namespace std;

int main() 
{
   int arr[10] = {2, 6, 14, 21, 44, 46, 50, 52, 67, 89};
   cout << "Массив: ";
    for (int i = 0; i < 10; ++i) 
    {
        cout << arr[i] << " ";
    }
    cout << endl;
   int min = arr[0];
   int max = arr[0];
    for (int i = 1; i < 10; ++i) 
   {
        if (arr[i] < min) 
        {
            min = arr[i];
        }
        if (arr[i] > max) 
        {
            max = arr[i];
        }
    }
    cout << "Минимальный элемент: " << min << endl;
    cout << "Максимальный элемент: " << max << endl;

    return 0;
}
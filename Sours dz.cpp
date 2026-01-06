#include <iostream>

using namespace std;

int main() 
{
int arr[10] = {2, 6, 14, 21, 44, 46, 50, 52, 67, 89};
 for (int i = 0; i < 10; ++i) 
    {
        cout << arr[i];
        if (i < 9) 
        {
            cout << ", ";
        }
    }


    return 0;
}
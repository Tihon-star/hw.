#include <iostream>
using namespace std;

int main() 
{
   const int ROWS = 3;
   const int COLS = 6;
   int arr[ROWS][COLS] = 
    {
        {  2,  6, 14, 21, 44, 46 },
        { 50,  52,  67,  89,  90,  95 },
        {101, 111, 118, 123, 132, 135 }
    };
   cout << "Массив:" << endl;
    for (int i = 0; i < ROWS; ++i) 
    {
        for (int j = 0; j < COLS; ++j) 
        {
            cout << arr[i][j] << '\t';
        }
        cout << endl;
    }
   int minVal = arr[0][0];
   int maxVal = arr[0][0];
   int minRow = 0, minCol = 0;
   int maxRow = 0, maxCol = 0;
    for (int i = 0; i < ROWS; ++i) 
    {
        for (int j = 0; j < COLS; ++j) 
        {
            if (arr[i][j] < minVal) 
            {
                minVal = arr[i][j];
                minRow = i;
                minCol = j;
            }
            if (arr[i][j] > maxVal) 
            {
                maxVal = arr[i][j];
                maxRow = i;
                maxCol = j;
            }
        }
    }
    cout << "Индекс минимального элемента: " << minRow << " " << minCol << endl;
    cout << "Индекс максимального элемента: " << maxRow << " " << maxCol << endl;

    return 0;
}
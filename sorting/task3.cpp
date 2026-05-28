//Task 3
#include <iostream>
using namespace std;

// Function for Bubble Sort
void bubbleSort(int books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (books[j] > books[j + 1])
            {
                int temp = books[j];
                books[j] = books[j + 1];
                books[j + 1] = temp;
            }
        }
    }

    cout << "\nArray after Bubble Sort:\n";
    for (int i = 0; i < size; i++)
    {
        cout << books[i] << " ";
    }
    cout << endl;
}

// Function for Selection Sort
void selectionSort(int books[], int size)
{
    for (int i = 0; i < size - 1; i++)
    {
        int minIndex = i;

        for (int j = i + 1; j < size; j++)
        {
            if (books[j] < books[minIndex])
            {
                minIndex = j;
            }
        }

        int temp = books[i];
        books[i] = books[minIndex];
        books[minIndex] = temp;
    }

    cout << "\nArray after Selection Sort:\n";
    for (int i = 0; i < size; i++)
    {
        cout << books[i] << " ";
    }
    cout << endl;
}

//main function
int main(){
     // Bubble Sort
    int bubbleArray[] = {101, 205, 309, 402, 503, 607, 708, 810, 905, 1001};
    int size = sizeof(bubbleArray) / sizeof(bubbleArray[0]);
    bubbleSort(bubbleArray, size);

    // Selection Sort
    int selectionArray[] = {101, 205, 309, 402, 503, 607, 708, 810, 905, 1001};
    selectionSort(selectionArray, size);
}
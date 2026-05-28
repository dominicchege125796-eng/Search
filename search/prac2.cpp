#include <iostream>
using namespace std;

// Function for Linear Search
void linearSearch(int books[], int size)
{
    int key;
    cout << "\nEnter Book ID to search using Linear Search: ";
    cin >> key;

    bool found = false;

    for (int i = 0; i < size; i++)
    {
        if (books[i] == key)
        {
            cout << "Book ID found at position: " << i + 1 << endl;
            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "Book ID not found." << endl;
    }
}

// Function for Binary Search
void binarySearch(int books[], int size)
{
    int key;
    cout << "\nEnter Book ID to search using Binary Search: ";
    cin >> key;

    int low = 0, high = size - 1;
    bool found = false;

    while (low <= high)
    {
        int mid = (low + high) / 2;

        if (books[mid] == key)
        {
            cout << "Book ID found at position: " << mid + 1 << endl;
            found = true;
            break;
        }
        else if (books[mid] < key)
        {
            low = mid + 1;
        }
        else
        {
            high = mid - 1;
        }
    }

    if (!found)
    {
        cout << "Book ID not found." << endl;
    }
}




int main()
{
    // Original array
    int books[] = {101, 205, 309, 402, 503, 607, 708, 810, 905, 1001};
    int size = 10;

    // Linear Search
    linearSearch(books, size);

    // Binary Search
    binarySearch(books, size);

    return 0;
}
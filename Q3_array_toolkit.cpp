/*
 * Name       : MuhammadHasnain
 * Reg No     : L1S26BSCS0114
 * Assignment : 03 - Pointers
 * Question   : Q3_array_toolkit
 */
#include <iostream>
using namespace std;
void readArray(int arr[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }
}
void printArray(const int* arr, int n) {
    for (int i = 0; i < n; i++) {
        cout << *arr << " ";
        arr++;
    }
    cout << endl;
}
void orderRange(int* low, int* high){
    if (*low > *high){
        int temp = *low;
        *low = *high;
        *high = temp;
    }
}
int countInRange(const int* arr, int n, int low, int high){
    int count = 0;
    for (int i = 0; i < n; i++){
        if (*(arr + i) >= low && *(arr + i) <= high){
            count++;
        }
    }
    return count;
}
const int* findLast(const int* arr, int n, int value)
{
    const int* found = nullptr;
    for (int i = 0; i < n; i++) {
        if (*(arr + i) == value) {
            found = arr + i;
        }
    }
    return found;
}
void rotateLeft(int* arr, int n){
    int first = *arr;
    for (int i = 0; i < n - 1; i++) {
        *arr = *(arr + 1);
        arr++;
    }
    *arr = first;
}

int main(){
    int arr[20];
    int n, low, high, value;

    cout << "Enter size: ";
    cin >> n;

    if (n < 1 || n > 20){
        cout << "Invalid size!";
        return 0;
    }

    cout << "Enter the numbers: ";
    readArray(arr, n);

    cout << "Enter range: ";
    cin >> low >> high;

    cout << "Enter value to find: ";
    cin >> value;

    cout << "Array: ";
    printArray(arr, n);

    orderRange(&low, &high);

    cout << "In range " << low << " to " << high << ": ";
    cout << countInRange(arr, n, low, high) << endl;

    const int* p = findLast(arr, n, value);

    if (p != nullptr){
        cout << "Last " << value << " at position ";
        cout << (p - arr) + 1 << endl;
    }
    else{
        cout << "Value not found" << endl;
    }

    rotateLeft(arr, n);

    cout << "Rotated: ";
    printArray(arr, n);

    return 0;
}

/*
 * Name       : MuhammadHasnain
 * Reg No     : L1S26BSCS0114
 * Assignment : 03 - Pointers
 * Question   : Q1_sort_debug
 */

#include <iostream>
using namespace std;

void swapPtr(int* a, int* b);
void sortThree(int* a, int* b, int* c);

int sumThree(const int* a, const int* b, const int* c);

int main() {

    int x, y, z;

    cout << "Enter three scores: ";
    cin >> x >> y >> z;

    sortThree(&x, &y, &z);//Fix 1

    cout << "Sorted: " << x << " " << y << " " << z << endl;

    int* top = &z;//Fix 2

    cout << "Highest: " << *top << endl;

    cout << "Total: " << sumThree(&x, &y, &z) << endl;

    return 0;
}

void swapPtr(int* a, int* b) {

    int t = *a;//Fix 3
    *a = *b;//Fix 4
    *b = t;

}

void sortThree(int* a, int* b, int* c) {

    if (*a > *b) //Fix 5
        swapPtr(a, b);

    if (*b > *c)
        swapPtr(b, c);

    if (*a > *b)
        swapPtr(a, b);//Fix 6

}

int sumThree(const int* a, const int* b, const int* c) {

    return *a + *b + *c;

}

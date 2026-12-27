/*
 * Name : Mustafa Ismail
 * Reg No : L1S26BSCS0089
 * Assignment : 03 - Pointers
 * Question : Q1 - Score Sorter (Debugging)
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
    // FIX 1: sortThree takes pointers, so the addresses of x, y and z must be passed
    sortThree(&x, &y, &z);
    cout << "Sorted: " << x << " " << y << " " << z << endl;
    int* top;
    // FIX 2: top had no address yet, so it must point to z before it is used
    top = &z;
    cout << "Highest: " << *top << endl;
    cout << "Total: " << sumThree(&x, &y, &z) << endl;
    return 0;
}

void swapPtr(int* a, int* b) {
    // FIX 3: the values at the addresses must be swapped, so * is needed on a and b
    int t = *a;
    *a = *b;
    *b = t;
}

void sortThree(int* a, int* b, int* c) {
    // FIX 4: the condition compared two addresses instead of the two values
    if (*a > *b) swapPtr(a, b);
    if (*b > *c) swapPtr(b, c);
    // FIX 5: a and b are already pointers, so they are passed without &
    if (*a > *b) swapPtr(a, b);
}

int sumThree(const int* a, const int* b, const int* c) {
    // FIX 6: a points to a const int, so the total is returned without storing it in *a
    return *a + *b + *c;
}

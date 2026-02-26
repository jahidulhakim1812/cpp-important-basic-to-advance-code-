#include <iostream>
using namespace std;
void swap(int* a, int* b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

int main() {
    int a = 1234;
    int b = 67890;
     cout << "Before swap: a = " << a << "\n" << " b = " << b <<endl;
     swap(&a, &b);
     cout << "after swap: a = " << a << "\n" << " b = " << b <<endl;
    return 0;
}

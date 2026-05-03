#include <stdio.h>

int main() {
    int x = 10;
    int y = 20;

    // 1. Pointer to constant data (the value is "locked")
    const int *ptr1 = &x;
    ptr1 = &y;       // OK: Pointer can point elsewhere
    // *ptr1 = 30;   // ERROR: Cannot change the value at the address

    // 2. Constant pointer to data (the address is "locked")
    int *const ptr2 = &x;
    *ptr2 = 30;      // OK: Can change the value at the address
    // ptr2 = &y;    // ERROR: Cannot change the address held by the pointer

    // 3. Constant pointer to constant data (everything is "locked")
    const int *const ptr3 = &x;
    // *ptr3 = 40;   // ERROR: Cannot change the value
    // ptr3 = &y;    // ERROR: Cannot change the address

    // 4. Invalid Syntax
    // const *int ptr4; // ERROR: This will not compile at all.
    
    printf("Value of x: %d\n", x);
    return 0;
}

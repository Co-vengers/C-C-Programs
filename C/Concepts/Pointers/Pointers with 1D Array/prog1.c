#include <stdio.h>

int main(){
    int a[] = {10, 20, 30, 40, 50};

    printf("%u\t%u\n", a, &a);
    printf("%u\t%u\n", a+1, &a+1);  // => a+1 = &a[0] + 1*4 ;   &a+1 = &a[0] + 1*4*5

    // int *p = a;
    // int y = ++*p;
    // printf("%d\n", y);

    // int *p = a;
    // ++p;
    // printf("%d\n", *p);

    int *p = a+4;   // => p = &a + 4*4
    printf("%d\n", p[-2]);  // => *(p - 2) => *(p - 2*4)

    // 2D Array with pointers
    int b[][3] = {10, 20, 30, 40, 50, 60, 70, 80};
    printf("%u\t%u\t%u\n", &b, b, *b);
    printf("%u\t%u\t%u\n", &b+1, b+1, *b+1);
    printf("%d\n", *(b[2] + 1));

    return 0;
}
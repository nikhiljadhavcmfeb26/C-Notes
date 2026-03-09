#include <stdio.h>

int main() {

    printf("Size of short int: %zu bytes\n", sizeof(short int));
    printf("Size of int: %zu bytes\n", sizeof(int));
    printf("Size of long int: %zu bytes\n", sizeof(long int));
    printf("Size of long long int: %zu bytes\n", sizeof(long long int));
    printf("Size of unsigned int: %zu bytes\n", sizeof(unsigned int));
    printf("Size of float: %zu bytes\n", sizeof(float));
    printf("Size of double: %zu bytes\n", sizeof(double));
    printf("Size of long double: %zu bytes\n", sizeof(long double));
    printf("Size of char: %zu bytes\n", sizeof(char));

    return 0;
}

/*
Answer:

1) Two types that have the same size:
   ans : int and unsigned int (both 4 bytes)
   ans : long int and long long int (both 8 bytes on many 64-bit systems)

2) Does unsigned int have a different size than int?
   ans :  no unsigned int has the same size as int.
     The difference is only in the range of values (signed vs unsigned),
     not in memory size.
*/
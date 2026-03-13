#include <stdio.h>
#include "mymath.h"

int main(){
    printf("add(10,20)=%d\n", add(10,20));
    printf("multiply(3.14, 2.0)=%.2f\n", multiply(3.14, 2.0));
    printf("subtract(20,10) = %d\n", subtract(20,10));
    printf("divide(10.0, 3.0) = %.2f\n", divide(10.0, 3.0));
    return 0;
}
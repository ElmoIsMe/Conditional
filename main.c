#include <stdio.h>

int main(void) {
    int age1, age2;
    int delta;
    printf("Please enter two age to figure out which is older and younger:\n");
    scanf("%d %d", &age1, &age2);
    if (age1 == age2) {
        printf("The they are the same age\n");
    }
    else if (age1 >= age2) {
        printf("The first age is older\n");
    }
    else {
        printf("The second age is older\n");
    }
    delta = age1 - age2;
    if (delta < 0) {
        delta = delta * -1;
    }
    printf("The age difference is: %d\n", delta);

    if ( delta <= 5 && delta >= 0) {
        printf("Close age\n");
    }
    else if (delta <= 20 && delta >=5) {
        printf("Siblings\n");
    }
    else if (delta <= 50 && delta >= 20) {
        printf("Parents");
    }
    else if (delta <= 60 && delta >= 50) {
        printf("Grandparents");
    }
    else {
        printf("Great Grandparent");
    }
}
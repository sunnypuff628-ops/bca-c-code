#include <stdio.h>
int main() {
    int number[5];
    for (int i = 0; i<5; i++) {
        printf("Enter The Number %d",i+1);
        scanf("%d", &number[i]);
    }
    int largest = number[0];
    for (int i = 1; i<5;i++) {
        if(number[i]> largest) {
            largest = number[i];
        }
    }
    printf("The Largest Number Is %d\n",largest);
    return 0;
}
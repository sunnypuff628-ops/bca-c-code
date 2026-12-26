#include <stdio.h>
int main() {
    int math_score;
    int attendance;
printf("enter attendance: ");
scanf("%d", &attendance);
printf("enter math_score");
scanf("%d", &math_score);
if ( math_score >= 50 &attendance >= 75) {
   printf("passed\n");
}
else {
    printf("failed\n");
}
return 0;
}

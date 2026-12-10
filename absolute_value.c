# include<stdio.h>
void main() {
    int number;
    printf("type the number");
    scanf("%d",&number);
    if(number<0)/*check whether the number is negative number*/number=-number;/*if it is negative turn it in positive*/
    printf("the absolute value is %d\n",number);

}
#include<stdio.h>
int main()
{
float num1, num2;
char operator;
printf("Enter Fist Number : ");
scanf("%f", &num1);
printf("Enter an Operator(+,-,*,/): ");
scanf("%c", &operator);
printf("Enter Second Number : ");
scanf("%f", &num2);
switch(operator)
{
case '+':
printf("Result = %.2f", num1 + num2);
break;
case '-':
printf("Result = %.2f", num1 - num2);
break;
case '*':
printnf("Result = %.2f", num1 * num2);
break;
case '/':
if(num2 != 0)
{
printf("Result = %.2f", num1 / num2);
}
else 
{
printf("Error!\Division by zero is not allowed.");
}
break;
default:
printf("Invalid Operator);
}
return 0;
}

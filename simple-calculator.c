#include <stdio.h>
#include <stdbool.h>

int main(){

  int num1;
  int num2; 
  float result;

  char operator;

  printf("Enter first number: ");
  scanf("%d", &num1);

  printf("Enter second number: ");
  scanf("%d", &num2);

  printf("Enter Operator(+, -, /, *): ");
  scanf(" %c", &operator); //we leave some space before the %c to remove the white space especially after integers

  if (operator == '+')
  {
    result = num1 + num2;
    printf("\n%d %c %d\n", num1, operator, num2);
    printf("RESULT = %.1f\n", result);
  }
  
  else if (operator == '-')
  {
    result = num1 - num2;
    printf("\n%d %c %d\n", num1, operator, num2);
    printf("RESULT = %.1f\n", result);
  }

  else if (operator == '*')
  {
    result = num1 * num2;
    printf("\n%d %c %d\n", num1, operator, num2);
    printf("RESULT = %.1f\n", result);
  }

  else if (operator == '/')
    {
      result = (float)num1 / num2;
      printf("\n%d %c %d\n", num1, operator, num2);
        if (num2 != 0)
        {
            printf("RESULT: %.1f\n", result);
        }
        else
        {
            printf("Error: Cannot divide by zero.\n");
        }
    }
    else
    {
        printf("Invalid operator!\n");
    }

  
  






  
 // scanf("%d %c %f", &x, &add, &y);
 // int que1 = x + y;
 // printf("Answer = %d\n", que1);

 // scanf("%d %c %f", &x, &sub, &y);
  //int que2 = x - y;
  //printf("Answer = %d\n", que2);
  
  //scanf("%d %c %f", &x, &mul, &y);
  //int que3 = x * y;
 // printf("Answer = %d\n", que3);

  //scanf("%d %c %f", &x, &div, &y);
 // int que4 = x / y;
  //printf("Answer = %d\n", que4);

  return 0;
}
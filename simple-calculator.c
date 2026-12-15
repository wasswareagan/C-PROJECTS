#include <stdio.h>
#include <stdbool.h>

int main(){

  int num1 = 0;
  float num2 = 0; 

  char operator;

  scanf("%d, %c, %f", &num1, &operator, &num2);

  if (operator == '+')
  {
    printf("Answer = %f\n", num1 + num2);
  }
  
  else if (operator == '-')
  {
    printf("Answer = %f\n", num1 - num2);
  }

  else if (operator == '*')
  {
    printf("Answer = %f\n", num1 * num2);
  }

  else if (operator == '*')
  {
    printf("Answer = %f\n", num1 * num2);
  }

  else if (operator == '/')
    {
        if (num2 != 0)
        {
            printf("Result: %.2f\n", num1 / num2);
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
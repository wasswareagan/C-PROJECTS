#include <stdio.h>
#include <stdbool.h>

int main(){

  printf("Largest Number\n\n");

  int firstNum = 0;
  int secondNum = 0;
  int thirdNum = 0;

  printf("First number: ");
  scanf("%d", &firstNum);

  printf("Second number: ");
  scanf("%d", &secondNum);

  printf("Third number: ");
  scanf("%d", &thirdNum);

  printf("Numbers are: %d %d %d\n\n", firstNum, secondNum, thirdNum);

  if (firstNum >= secondNum && firstNum >= thirdNum)
  {
    printf("Largest Number is: %d\n", firstNum);
  }
  else if (secondNum >= firstNum && secondNum >= thirdNum )
  {
    printf("Largest Number is: %d\n", secondNum);
  }
  else if (thirdNum >= firstNum && thirdNum >= secondNum)
  {
    printf("Largest Number is: %d\n", thirdNum);
  }
  else {
    printf("Processing\n\n");
  }
  
 
  return 0;
}
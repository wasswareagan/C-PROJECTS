#include <stdio.h>
#include <stdbool.h>

int main(){

  printf("Even or Odd\n\n");

  int x = 0;

  printf("Enter number: ");
  scanf("%d", &x);

  int z = x%2;

  printf("Remainder = ");
  printf("%d\n", z);

  bool isEven = z == 0; //The == 0 checks if the answer is zero(Best for even)
                        //So, != 0 checks if the answer is not zero(Best for odd)

  if (isEven)
  {
    printf("Even Number\n");
  }
  else {
    printf("Odd Number\n");
  }
  
  return 0; 
}
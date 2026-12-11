#include <stdio.h>
#include <stdbool.h>

int main(){

  printf("Age Calculator\n\n");

  int birth_year = 0;

  printf("Enter your birth year: ");
  scanf("%d", &birth_year);

  int age = 2026 - birth_year;


  bool isNull = age < 1;
  bool isOne = age == 1;
  bool isMore = age > 1;

  if (isNull)
  {
    printf("Age is Null\n");
  }
  if (isOne)
  {
    printf("Age: %d year\n", age);
  }
  if (isMore)
  {
    printf("Age: %d years\n", age);
  }
  
  
  

  return 0;
}
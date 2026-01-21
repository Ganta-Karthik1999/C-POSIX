#include<stdio.h>

// type casting in c

int main(void) {
  
  int a = 5;
  int b = 2;

  double c = a/b;

  printf(" The value without the type conversion : %d\n",a/b);
  printf(" The value without the type conversion : %f\n",c);
  printf("============================================\n");
  //note we are getting the correct value with the type casting !!
  
  double d = (double)a/b;
  printf("The result after type casting is %f\n",d);
  
  // note the double conversion is only needed if one of the type is
  // not the double see the below example
  

  int karthik = 2;
  double ganta= 5.3;
  
  double fullname = karthik/ganta;
  
  printf("The value without the type conversion : %f: ",fullname);
  
  
  
}
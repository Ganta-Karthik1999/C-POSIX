#include<stdio.h>
#include<stdlib.h>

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
  
  double fullname = ganta/karthik;
  
  printf("The value without the type conversion : %f: \n",fullname);
  
  
  // here what is hapenning is type de-motion like the double is
  //getting converted into the integer 
  

  int karthik1 = 2;
  double ganta1 = 5.3;
  
  int fullname1 = ganta1/karthik;
  
  printf("The value without the type conversion : %d: \n",fullname1);
  
  //converting the string to the interger
  
  char letter='1';
  
  int letter_to_number= (int)(letter);
  printf("The value of the %d \n",letter_to_number);
  
  
  // note if we want to convert the character to a number there 
  //is a hacky way substract the letter 1 with 0 to give the exact number
  // as shown below
  
  char  letter2 = '1';
  int   letter_to_number1 = (int)letter2 - (int)'0';
  printf("The value of the %d \n",letter_to_number1); 
  
  printf("=====================================================\n");
  //note now we will convert the string to the integer

  char letter3[] = "1234";
  int letter_to_number3 = atoi(letter3);
  printf("The value after type casting is %d: \n",letter_to_number3);
  
  
  // note there is a safer way to do this using the strtol
  /*
    
  Summary (Strtol + "123abc" case)
  
  strtol() parses digits from the start of the string until it finds an invalid character for the given base.
  
  It does NOT require the string to end immediately after the number.
  
  endptr points to the first character where parsing stops, not to the end of the string.
  
  Example: "123abc"
  
  Parsing stops at 'a' (invalid for base 10)
  
  num = 123
  
  *endptr = 'a' (not '\0')
  
  Therefore → invalid input
  
  Example: "123"
  
  Parsing stops at '\0'
  
  num = 123
  
  *endptr = '\0'
  
  Therefore → valid input
  
  ✅ Rule to remember
  
  A string is valid only if *endptr == '\0' after strtol()
  One-line takeaway (interview-ready):
  strtol() converts the numeric prefix of a string, and endptr tells whether the entire string was a valid number.
    
  
  */
  
  char *endpoint;
  char letter4[] ="123";
  long num = strtol(letter4,&endpoint,10);
  
  if(*endpoint != '\0'){
    printf("Invalid Number !!!\n");
    
    }
    
  else {
      printf("The ouput value is: %ld\n",num);
    }
  
  
  return 0;
}
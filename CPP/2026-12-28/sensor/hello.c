#include <stdio.h>
//#include <unistd.h>
//#include <stdlib.h>

int print(const char* str)
{
 return printf("%s\n", str);
}

int main()
{
 const char* lstr = "Hello, world!";
 print(lstr);

 printf("main: %p\n", main);
 printf("print: %p\n", print);
 printf("printf: %p\n", printf);

 return 0; //exit(0); //_exit(0);
}

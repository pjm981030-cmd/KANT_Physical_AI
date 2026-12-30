#include <stdio.h>

//int main()
//int main(int argc, char** argv)
int main(int argc, char** argv, char** env)
{
	 if(argc > 1)
 		 printf("%s : %s\n", argv[0], argv[1]);

	 while(*env != NULL)
  		printf("%s\n", *(env++));

 return 0;
}

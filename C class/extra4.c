#include<stdio.h>

int main()
{

printf("todays date is: %s\n",__DATE__);
printf("todays Time is: %s\n",__TIME__);
printf("current file name is: %s\n",__FILE__);
printf("program linenumber in which the code has been written is: %d\n",__LINE__);
printf("C standard version: %s\n",__STDC__);

  return 0;
}
#include<stdio.h>

// \*****/
// *\***/*
// **\*/**
// ***\***
// **/*\**
// */***\*
// /*****\



int main()
{
int line;
printf("Enter line: ");
scanf("%d",&line);
  for(int row=1;row<=line;row++)
  {
    for(int col=1;col<=line;col++)
    {
      if(col==row)
      {
      printf("\\");
      }
      else if(col==line+1-row)
      {
      printf("/");
      }
      else
      {
      printf("*");
      }
    }
  printf("\n");
  }
return 0;
}
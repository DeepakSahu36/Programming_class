#include<iostream>
using namespace std;
int main()
{
  char hex[20];
  int decimal;        
  cout <<"Enter a decimal number:";
  cin >> decimal;
int index=0;
  while( decimal > 0 )
  {
    int reminder = decimal % 16;
    if(  reminder < 10)
    {
      hex[index]= reminder +'0';
    }
    else{
      hex[index] = reminder-10 + 'A';
    }
    index++;
    decimal=decimal/16;
  }
cout<<"Hexadecimal form:";
  for(int i=index-1;i>=0;i--)
  {
    cout<<hex[i];
  }

  return 0;
}
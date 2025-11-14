#include<iostream>
using namespace std;
int main()
{
int N;
cout << "Enter N: ";
cin >>N ;
  int first=0,second=1,temp;
  for (int i=1;i<=N;i++)
     {
        if(i==N)
        {
        cout <<N<<"th position number is: "<< first<< endl;
        }
        temp=first+second;
        first=second;
        second=temp;
     }
  
return 0;
}
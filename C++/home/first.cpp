#include<iostream>
using namespace std;
int main()
{

int arr[6];
int size=6;
cout << "Enter 6 elemen t for array:";

for ( int i=0;i<size;i++)
{

cin>>arr[i];

}


cout << "Before sort: ";

for ( int i=0;i<size;i++)
{

  cout << arr[i] << " ";

}

for ( int i=size;i>1;i--)
{
  int max=arr[0];
  int index=0;

  for(int j=1;j<i;j++)
  {
    if(arr[j]>max)
    {
      max=arr[j];
      index=j;
    }
  }
  int temp=arr[i-1];
  arr[i-1]=arr[index];
  arr[index]=temp;
}
cout <<endl;
cout << "after sort: ";

for ( int i=0;i<size;i++)
{

  cout << arr[i] << " ";

}



  return 0;
}
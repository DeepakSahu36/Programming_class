#include<iostream>
using namespace std;
int main()
{
  int N,missing,sum=0,array_sum=0;

  cout << "Enter N: ";     //N is a range
  cin >> N;  

  sum=sum+((N *(N + 1 ))/2 );  //calculate sum of n Natureal number

  int size=N-1;  //arrray size is N-1  

  int arr[size]={0};

  cout << "Enter N-1 element in N range for array:";

  for (int i=0; i < size; i++)
  {

  cin >> arr[i];
  array_sum =array_sum + arr[i];  //calculating sum of all the element has been storing in array
  }
missing=sum-array_sum; //finding missing

cout <<"missing number is: " << missing;




 return 0;
}
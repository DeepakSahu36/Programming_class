#include<iostream>
using namespace std;

int main()
{

int arr[5];
int sum=0;
float avg;

cout << "Enter 5 number: " ;
 for ( int i = 0; i < 5; i++ )
  {
    cin >> arr[i];
    sum += arr[i];
   } 
cout << "summation is: " << sum ;
cout <<endl;
avg = sum / 5 ;
cout << "Average is : " << avg;
  return 0;
}
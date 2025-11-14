#include<iostream>
using namespace std;
int main()
{
  int N,i,j,missing;

  cout << "Enter N: ";     //N is a range
  cin >> N;    
  int size=N-1;  //arrray size is N-1
  int arr[size]={0};

  cout << "Enter N-1 element in N range for array:";

  for (int i=0; i<size; i++)
  {

    cin >> arr[i];
  }

  for ( i=1; i <= N; i++)
  {

       for ( j=0; j < size; j++)
       {
            if( arr[j]==i )   //if element find then break
            {
              break;
            }

       }
       if ( j == size)  //checking elementy find or not if not find then store the missing number
       {
        missing = i;   
        break;
       }


  }
  cout << endl << "missing number is: " <<missing ;

  return 0;
}
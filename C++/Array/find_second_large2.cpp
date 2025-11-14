#include<iostream>
#include<climits>
using namespace std;
int main()
{

int arr[6];
int large = -1 ;
int second_large = -1; // if second_large does not exist

cout << "Enter 6 element for array: ";

for ( int i=0; i < 6; i++ )

     {

      cin >> arr[i];

    }

    for (int i=0; i < 6; i++ )    //finding large
    {
          if( arr[i] > large )
          {
            large = arr[i];
          }

    }

        for (int i=0; i < 6; i++ )    //finding second_large
    {
          if( arr[i] != large )
          {
            second_large = max(arr[i],second_large);
          }

    }

    cout <<"second large: "<< second_large;

    
  return 0;
}
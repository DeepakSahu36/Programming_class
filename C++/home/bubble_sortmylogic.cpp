#include<iostream>
using namespace std;
int main()
{
  int arr[100];
  int size;
  bool flag;
  cout << "Enter no. of elements:";
  cin >> size;
  cout << "Enter all elements: ";
   for( int i=0; i<size; i++ )
     {
      cin >> arr[i];
     }
     cout <<endl<< "Before sort: " ;

     
    for( int i=0; i < size; i++ )
     {
      cout << arr[i] << " ";
     }
     
     for (int i= size-1; i > 0; i--)
       {
        
        for (int j=0; j < i; j++)  
           {
             if(arr[j] > arr[j+1])
             {
               swap(arr[j],arr[j+1]);
             }
          }
        
        }
           
        cout << endl << "after sort: " ;
          for( int i=0; i < size; i++ )
            {
             cout << arr[i] << " ";
            }
       

return 0;
}
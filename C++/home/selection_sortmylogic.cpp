#include<iostream>
using namespace std;
int main()
{
   int arr[100];
   int size,index;
   cout << "Enter number of elements:" ;
   cin >> size;
   
   cout << "Enter 6 element for array:";
    for(int i=0; i<size; i++ )
        {
          cin >> arr[i];
          
        }
        cout << "Before sort:";
        for(int i=0; i < size; i++ )
        {
          cout << arr[i] <<" ";
        }
        cout<<endl;
        for(int i=0; i < size-1; i++)
        {
           index=i;
            for(int j=i+1; j < size;j++)
            {
                 if(arr[j] < arr[index])
                 {
                 index=j;
                 }
            }
            swap(arr[i],arr[index]);
        }
        cout << "After sort: ";
        for(int i=0; i<size; i++ )
        {
          cout << arr[i] <<" ";
        }
         
return 0;
} 
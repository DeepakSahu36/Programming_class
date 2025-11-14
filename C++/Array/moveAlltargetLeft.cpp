#include<iostream>
using namespace std;   //move all target element to left part of the array
int main()
{
   int arr[100],size,target;
   
   cout << "Enter number of  element for array:";
   cin >> size;
   cout << "Enter elements for array: ";
    for(int i=0; i<size; i++ )
        {
          cin >> arr[i];
          
        }
        cout << "Before sort:";
        for(int i=0; i<size; i++ )
        {
          cout << arr[i] <<" ";
        }
        cout<<endl;
        cout << " Enter the target: ";
        cin >> target;

        for(int i=0;i<size;i++)
        {
       int  index=i;
            for(int j=i+1;j< size;j++)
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
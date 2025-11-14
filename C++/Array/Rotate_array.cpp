#include<iostream>
#define RIGHT 1
#define LEFT 0
using namespace std;
void display_array( int a[], int size)
{
    for ( int i=0; i<size; i++)
    {

      cout << a[i] <<"  ";
    }

}




void rotate_array(int a[],int size)
{
  bool dir;

  cout <<"Enter direction you want to rotate i.e RIGHT=1 and LEFT=0: ";
  cin >>dir;
  int temp,i,shift_count;

  cout <<"Number of times you want to shift: ";
  cin >> shift_count;

  if ( dir == RIGHT )
     {
      
       while (shift_count)
       {
         temp=a[size-1];

       for ( i=size-1; i>=1; i--)
       {

        a[i]=a[i-1];

       }
       a[i]=temp;
       shift_count--;

       }
       

      }
  else if( dir ==LEFT)
  {

        while (shift_count)
       {
         temp=a[0];

       for ( i=0; i<=size-2; i++)
       {

          a[i] = a[i+1];

       }
       a[size-1] = temp;
       shift_count--;

       }



  }

}

int main()
{

int arr[6];

cout << "Enter 6 element for array: ";

for ( int i=0; i<6; i++ )
{
   cin >> arr[i];
}
  cout << "Before rotate :";
display_array(arr,6);
cout <<endl;

rotate_array(arr,6);

 cout << endl << "After rotate: ";

display_array(arr,6);
  return 0;
}

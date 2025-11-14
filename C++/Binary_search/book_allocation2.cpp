#include<iostream>
using namespace std;

int main()
{
    int arr[100];
    int book,m,start,end=0,mid,ans=-1,student,sum;
   cout<< "Enter number of books: ";
    cin >> book;
    cout << "Enter pages of every books: ";
    for ( int i=0; i<book; i++ )
    {
        cin >> arr[i];
        end = end + arr[i];
    }
    cout << "Enter number of students: ";
    cin >> m;
    start = 0;

    while ( start <= end )
    {
        sum=0,student=1;
        mid = start + (( end - start)/2);

        for ( int i=0; i<book; i++ )
        {
            if ( sum + arr[i] <= mid ) {
                sum = sum + arr[i];
            }
            else
            {
                student++;
                if ( student > m || arr[i] > mid )
                {
                    break;
                }
                sum = arr[i];
            }
        }
        if ( student <= m )
        {
            ans = mid;
            end = mid - 1;

        }
        else
        {
            start = mid + 1;

        }

    }

    cout << "your answer: " << ans;

    return 0;
}
#include<iostream>
#include<algorithm> // for min function
using namespace std;
int main()
{
    int arr[100], n, water, leftMax, rightMax;
    cout << "Enter size of array: ";
    cin >> n;
    cout << endl;
    cout << "Enter all the elements: " << endl;
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // applying the brute force logic
    int mini;
    water = 0;

    for (int i = 1; i < n - 1; i++) // Skip first and last element
    {
        leftMax = 0, rightMax = 0;

        // finding left max (maximum to the left of i)
        for (int left = i - 1; left >= 0; left--)
        {
            if (arr[left] > leftMax)
            leftMax = arr[left];
        }

        // finding right max (maximum to the right of i)
        for (int right = i + 1; right <= n - 1; right++)
        {
            if (arr[right] > rightMax)
                rightMax = arr[right];
        }

        mini = min(leftMax, rightMax);

        if ((mini - arr[i]) > 0)
        {
            water += (mini - arr[i]);
        }
    }

    cout << "Total water trapped: " << water;

    return 0;
}
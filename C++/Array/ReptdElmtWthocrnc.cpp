#include<iostream>
using namespace std;

int main()
{
    int arr[50], n;
    int duplicates[50] = {0};
    int counts[50] = {0};
    int dupCount = 0;
    
    cout << "Enter size: ";
    cin >> n;
    
    for (int i = 0; i < n; i++)
    {
        cin >> arr[i];
    }

    // Check each element
    for (int i = 0; i < n; i++)
    {
        bool alreadyCounted = false;
        
        // Check if we've already counted this number
        for (int k = 0; k < dupCount; k++)
        {
            if (duplicates[k] == arr[i])
            {
                alreadyCounted = true;
                break;
            }
        }
        
        if (alreadyCounted) continue;
        
        // Count occurrences of arr[i]
        int currentCount = 1;
        for (int j = i + 1; j < n; j++)
        {
            if (arr[i] == arr[j])
            {
                currentCount++;
            }
        }
        
        if (currentCount > 1)
        {
            duplicates[dupCount] = arr[i];
            counts[dupCount] = currentCount;
            dupCount++;
        }
    }

    // Output results
    if (dupCount == 0)
    {
        cout << "No duplicates found." << endl;
    }
    else
    {
        cout << "Duplicate elements and their counts:" << endl;
        for (int i = 0; i < dupCount; i++)
        {
            cout << duplicates[i] << " appears " << counts[i] << " times" << endl;
        }
    }

    return 0;
}
#include <iostream>
#include <climits>
using namespace std;

int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter elements:\n";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int maxSoFar = INT_MIN;
    int currentSum = 0;

    for (int i = 0; i < n; i++) {
        currentSum += arr[i];

        if (currentSum > maxSoFar)
            maxSoFar = currentSum;

        if (currentSum < 0)
            currentSum = 0;
    }

    cout << "Maximum Subarray Sum = " << maxSoFar << endl;

    return 0;
}

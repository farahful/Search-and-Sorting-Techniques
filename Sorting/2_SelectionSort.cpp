#include <iostream>
#include <utility>
#include <vector>

using namespace std;

//  Time: O(n^2)   |   Extra Space: O(1)


int main() {
    int num;
    vector<int> arr;
    while(cin >> num) {
        arr.push_back(num);
    }

    int n = arr.size();
    for(int i = 0; i < n; i++) {
        int minIndex = i;
        for(int j = i + 1; j < n; j++) {
            if(arr[j] < arr[minIndex]) {
                minIndex = j;
            }
        }
        swap(arr[i], arr[minIndex]);
    }

    cout << "Sorted array: ";
    for(int x: arr) {
        cout << x << ' ';
    }

    return 0;
}

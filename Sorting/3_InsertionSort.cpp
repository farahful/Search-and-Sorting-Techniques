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
    for(int i = 1; i < n; i++) {
        int key = arr[i];
        int j = i - 1;
        while(j >= 0 && arr[j] > key) {
            arr[j + 1] = arr[j];
            j--;
        }
        arr[j + 1] = key;
    }

    cout << "Sorted array: ";
    for(int x: arr) {
        cout << x << ' ';
    }

    return 0;
}
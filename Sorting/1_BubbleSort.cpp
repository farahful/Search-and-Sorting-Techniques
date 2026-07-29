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
        for(int j = 0; j < n - i - 1  ; j++) {
            if(arr[j] > arr[j + 1]) {
                swap(arr[j], arr[j+1]);
            }
        }
    }

    cout << "Sorted array: ";
    for(int x: arr) {
        cout << x << ' ';
    }

    return 0;
}
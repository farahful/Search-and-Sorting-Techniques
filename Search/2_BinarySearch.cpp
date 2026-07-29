#include <iostream>
#include <algorithm>
#include <vector>


using namespace std;

//  Time: O(log n)   |   Space: O(n)
//  Assume sorted array input

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int key;
    cin >> key;

    int answer = -1;
    int left = 0, right = n-1;
    while(left <= right) {
        int mid = left + (right - left) / 2;
        if(key == arr[mid]) {
            answer = mid;
            right = mid - 1;
        }
        else if(key < arr[mid]) {
            right = mid - 1;
        } else {
            left = mid + 1;
        }
    }

    if(answer != -1) {
        cout << "First occurrence found at index " << answer << '\n';
    } else {
        cout << "Not found" << '\n';
    }
    return 0;
}
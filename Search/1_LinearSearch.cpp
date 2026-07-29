#include <iostream>
#include <vector>


using namespace std;

//  Time: O(n)   |   Space: O(n)

int main() {
    int n;
    cin >> n;
    vector<int> arr(n);
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    int key;
    cin >> key;

    for(int i = 0; i < n; i++) {
        if(key == arr[i]) {
            cout << "First occurrence found at index " << i << '\n';
            return 0;
        }
    }
    
    cout << "Not found" << '\n';
    return 0;
}
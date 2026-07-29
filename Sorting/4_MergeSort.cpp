#include <iostream>
#include <vector>

using namespace std;


//  Time: O(n log n)   |   Extra Space: O(n)

vector<int> Merge(const vector<int> &b, const vector<int> &c);
vector<int> MergeSort(const vector<int> &arr, int start, int end);

int main() {
    int num;
    vector<int> arr;
    while(cin >> num) {
        arr.push_back(num);
    }

    int n = arr.size();
    vector<int> sorted = MergeSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for(int x: sorted) {
        cout << x << ' ';
    }

    return 0;
}

vector<int> Merge(const vector<int> &b, const vector<int> &c) {
    vector<int> a;
    auto it1 = b.begin();
    auto it2 = c.begin();

    while(it1 != b.end() && it2 != c.end()) {
        if(*it1 < *it2) {
            a.push_back(*it1);
            it1++;
        } else {
            a.push_back(*it2);
            it2++;
        }
    }
    while(it1 != b.end()) {
        a.push_back(*it1);
        it1++;
    }
    while(it2 != c.end()) {
        a.push_back(*it2);
        it2++;
    }

    return a;
}

vector<int> MergeSort(const vector<int> &arr, int start, int end) {
    if(start == end) {
        return {arr[start]};
    }
    
    int mid = start + (end - start) / 2;
    vector<int> b = MergeSort(arr, start, mid);
    vector<int> c = MergeSort(arr, mid + 1, end);
    vector<int> a = Merge(b, c);
    return a;
}
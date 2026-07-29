#include <iostream>
#include <utility>
#include <vector>

using namespace std;


//  Time: O(n log n) [average case]  |   Extra Space: O(log n) [average case]

int partition(vector<int>& arr, int l, int r);
void quickSort(vector<int>& arr, int l, int r);

int main() {
    int num;
    vector<int> arr;
    while(cin >> num) {
        arr.push_back(num);
    }

    int n = arr.size();
    quickSort(arr, 0, n - 1);

    cout << "Sorted array: ";
    for(int x: arr) {
        cout << x << ' ';
    }

    return 0;
}

int partition(vector<int>& arr, int l, int r) {
    int pivot = l;
    int leftIt = pivot;
    int rightIt = r;

    while(leftIt < rightIt) {
        while(leftIt < rightIt && arr[leftIt] <= arr[pivot]) {
            leftIt++;
        }
        while(rightIt >= leftIt && arr[rightIt] > arr[pivot]) {
            rightIt--;
        }

        if(leftIt < rightIt) {
            swap(arr[leftIt], arr[rightIt]);
        }
    }

    swap(arr[pivot], arr[rightIt]);
    return rightIt;
}
void quickSort(vector<int>& arr, int l, int r) {
    if(l >= r) {
        return;
    }
    int mid = partition(arr, l, r);
    quickSort(arr, l, mid - 1);
    quickSort(arr, mid + 1, r);
}
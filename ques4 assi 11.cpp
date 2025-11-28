#include <iostream>
#include <map>
using namespace std;

int firstNonRepeating(int a[], int n) {
    map<int, int> mp;
    for (int i = 0; i < n; i++) mp[a[i]]++;

    for (int i = 0; i < n; i++)
        if (mp[a[i]] == 1) return a[i];

    return -1;
}

int main() {
    int nums[] = {4, 5, 1, 2, 0, 4};
    int n = sizeof(nums)/sizeof(nums[0]);

    cout << firstNonRepeating(nums, n);
    return 0;
}


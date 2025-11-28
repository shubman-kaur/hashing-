#include <iostream>
#include <map>
using namespace std;

void freqCount(int a[], int n) {
    map<int, int> mp;
    for (int i = 0; i < n; i++)
        mp[a[i]]++;

    for (map<int,int>::iterator it = mp.begin(); it != mp.end(); it++)
        cout << it->first << " -> " << it->second << " times\n";
}

int main() {
    int nums[] = {2, 3, 2, 4, 3, 2};
    int n = sizeof(nums)/sizeof(nums[0]);
    freqCount(nums, n);
    return 0;
}


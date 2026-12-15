#include <iostream>
#include <vector>
#include <unordered_map>
using namespace std;

vector<int> twoSum(vector<int>& nums, int target) {
    unordered_map<int, int> mp;

    for (int i = 0; i < nums.size(); i++) {
        int complement = target - nums[i];

        if (mp.find(complement) != mp.end()) {
            return {mp[complement], i};
        }

        mp[nums[i]] = i;
    }

    return {};
}

int main() {
    int n, target;
 cout << "enter number ";
    cin >> n;

    vector<int> nums(n);
   cout<<"enter elemants ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }
cout<< "enter target ";
    cin >> target;

    vector<int> result = twoSum(nums, target);

    if (result.empty()) {
        cout << "No solution found";
    } else {
        cout << result[0] << " " << result[1];
    }

    return 0;
}

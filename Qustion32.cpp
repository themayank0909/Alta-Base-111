
#include <iostream>
#include <vector>
using namespace std;

vector<int> sortedSquares(vector<int>& nums) {

    int n = nums.size();

    vector<int> ans(n);

    int left = 0;
    int right = n - 1;
    int k = n - 1;

    while (left <= right) {

        int leftSquare = nums[left] * nums[left];
        int rightSquare = nums[right] * nums[right];

        if (leftSquare > rightSquare) {
            ans[k] = leftSquare;
            left++;
        }
        else {
            ans[k] = rightSquare;
            right--;
        }

        k--;
    }

    return ans;
}

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> result = sortedSquares(nums);

    for (int x : result) {
        cout << x << " ";
    }

    return 0;
}

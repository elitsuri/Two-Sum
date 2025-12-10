#include <iostream>
#include <vector>
#include <unordered_map>
#include <stdexcept>
using namespace std;

class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target)
    {
        unordered_map<int, int> indexByValue; 

        for (int i = 0; i < (int)nums.size(); ++i) 
        {
            int complement = target - nums[i];

            auto it = indexByValue.find(complement);
            if (it != indexByValue.end()) 
                return { it->second, i };
           
            indexByValue[nums[i]] = i;
        }
        throw runtime_error("No valid two sum solution exists");
    }
};

void runExample(const vector<int>& numsInput, int target) 
{
    vector<int> nums = numsInput; 
    Solution sol;
    vector<int> ans = sol.twoSum(nums, target);

    cout << "nums = [";
    for (int i = 0; i < (int)nums.size(); ++i) 
    {
        cout << nums[i];
        if (i + 1 < (int)nums.size()) cout << ", ";
    }
    cout << "], target = " << target << endl;

    cout << "Indices: [" << ans[0] << ", " << ans[1] << "]" << endl;
    cout << "Values:  [" << nums[ans[0]] << ", " << nums[ans[1]]
        << "] (sum = " << nums[ans[0]] + nums[ans[1]] << ")" << endl;
    cout << "----------------------------------------" << endl;
}

int main() {
    runExample({ 2, 7, 11, 15 }, 9);     
    runExample({ 3, 2, 4 }, 6);          
    runExample({ 3, 3 }, 6);             

    vector<int> bigNums = 
    {
        -10, 15, 22, 7, 5, 3, 99, -30, 42, 17, 8, 11, 13, -5, 27,
        60, -40, 100, 2, 9, 14, 18, -7, 33, 21, 6, -2, 50, -25, 4
    };
    int bigTarget = 40;

    runExample(bigNums, bigTarget);   

    cin.get();
    return 0;
}

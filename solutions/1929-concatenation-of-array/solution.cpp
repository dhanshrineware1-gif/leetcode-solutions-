#include <vector>

using namespace std;

class Solution {
public:
    vector<int> getConcatenation(vector<int>& nums) {
        vector<int> ans;
        for (int num : nums) {
            ans.push_back(num); // 1st loop
        }
        for (int num : nums) {
            ans.push_back(num); // 2nd loop
        }
        return ans;
    }
};

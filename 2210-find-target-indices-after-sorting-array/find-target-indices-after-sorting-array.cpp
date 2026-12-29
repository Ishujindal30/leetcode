class Solution {
private:
    int lowerBound(const vector<int>& nums, int value) {
        int lo = 0, hi = nums.size();

        while (lo < hi) {
            int mid = lo + (hi - lo) / 2;
            if (nums[mid] < value)
                lo = mid + 1;
            else
                hi = mid;          
        }
        return lo;
    }

public:
    vector<int> targetIndices(vector<int>& nums, int target) {
        sort(nums.begin() , nums.end());
        
        int start = lowerBound(nums, target);      
        int end = lowerBound(nums, target + 1);    

        vector<int> result;
        for (int i = start; i < end; i++)
            result.push_back(i);
        return result;
    }
};
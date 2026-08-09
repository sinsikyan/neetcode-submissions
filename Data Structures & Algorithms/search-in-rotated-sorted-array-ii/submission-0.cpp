class Solution {
public:
    bool binarySearch(vector<int>& nums, int s, int e, int target) {
        if (s>e) return false;
        int mid = (s+e) /2;
        if (nums[mid]==target) return true;

        if (nums[s]<nums[e]) {
            if (target<nums[s] or nums[e]<target) return false;
            if (target<nums[mid]) {
                return binarySearch(nums,s,mid-1,target);
            } else {
                return binarySearch(nums,mid+1,e,target);
            }
        }
        return binarySearch(nums,s,mid-1,target) or binarySearch(nums,mid+1,e,target);
    }

    bool search(vector<int>& nums, int target) {
        return binarySearch(nums,0,nums.size()-1,target);
    }
};
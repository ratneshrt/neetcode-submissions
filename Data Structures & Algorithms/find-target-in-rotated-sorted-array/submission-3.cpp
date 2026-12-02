class Solution {
public:
    int search(vector<int>& nums, int target) {
        int l = 0, r = nums.size() - 1;
        while(l <= r){
            int mid = l + (r-l)/2;
            if(nums[mid] == target){
                return mid;
            }
            if(nums[l] <= nums[mid]){ // searching in left sorted arr
                if(target >= nums[l] && target < nums[mid]){
                    r = mid - 1;
                }else {
                    l = mid+1;
                }
            }
            else{ // searching in right side
                if(target > nums[mid] && target <= nums[r]){
                    l = mid + 1;
                }else{
                    r = mid - 1;
                }
            }
        }

        return -1;
    }
};

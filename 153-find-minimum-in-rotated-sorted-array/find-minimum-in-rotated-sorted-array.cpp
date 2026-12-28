class Solution {
public:
    int pivotFind(vector<int>& nums, int n){
        int s=0;
        int e=n-1;
        while(s<e){
            int mid=s+(e-s)/2;
            if(nums[mid]>nums[e]){
                s=mid+1;
            }
            else{
                e=mid;
            }
        }
        return nums[e];
    }
    int findMin(vector<int>& nums) {
        int n=nums.size();
        return pivotFind(nums, n);
    }
};
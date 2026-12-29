class Solution {
public:
    int findPeakElement(vector<int>& nums) {
        int s=0;
        int e=nums.size()-1;
        int peak=0;
        while(s<e){
            int mid=s+(e-s)/2;
            if(nums[mid]<nums[mid+1]){
                peak=mid+1;
                s=mid+1;
            }
            else {
               e=mid;
               peak=e;
            }
        }
        return peak;
    }
};
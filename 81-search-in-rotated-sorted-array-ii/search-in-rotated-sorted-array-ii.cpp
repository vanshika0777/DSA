class Solution {
    int findPivot(vector<int>& nums, int n){
        int s=0;
        int e=n-1;
        while(s<e && nums[s]==nums[s+1])
        s++;
        while(s<e && nums[e]==nums[e-1])
        e--;
      while(s<e){
            int mid=s+(e-s)/2;
            if(nums[mid]>nums[e]){
                s=mid+1;
            }
            else{
                e=mid;
            }
        }
        return e;
    }
 bool binarySearch(int s, int e, vector<int>& nums, int target){
    while(s<=e){
        int mid=s+(e-s)/2;
        if(nums[mid]==target){
           return true;
        }
        else if(nums[mid]<target){
            s=mid+1;
        }
        else{
            e=mid-1;
        }
    }
    return false;
 }
 
public:
    bool search(vector<int>& nums, int target) {
        int n=nums.size();
        int pivot=findPivot(nums, n);
       if(binarySearch(0, pivot-1, nums, target)){
        return true;
       }
       else{
        return binarySearch(pivot, n-1, nums, target);
       }
    }
};
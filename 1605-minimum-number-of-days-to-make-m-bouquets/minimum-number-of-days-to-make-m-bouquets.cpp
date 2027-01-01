class Solution {
public:

    bool isPossible(vector<int> &bloomDay, int m, int k, int mid, int n){
        int count=0;
        int buq=0;
        for(int i=0; i<n; i++){
            if(bloomDay[i]<=mid){
                count++;
                if(count==k){
                count=0;
                buq++;
            }
            }
            else{
                count=0;
            }
            
            if(buq==m){
                return true;
            }
        }
        return false;
    }
    int minDays(vector<int> &bloomDay, int m, int k) {
        int n=bloomDay.size();
        int s=*min_element(bloomDay.begin(), bloomDay.end());
        int e=*max_element(bloomDay.begin(), bloomDay.end());

        if((long)m*k>n){
            return -1;
        }
        while(s<e){
            int mid=s+(e-s)/2;
            if(isPossible(bloomDay, m, k, mid, n)){
                e=mid;
            }
            else{
                s=mid+1;
            }
        }
        return e;
    }
};
class Solution {
public:
    vector<int> spiralOrder(vector<vector<int>>& matrix) {
       vector<int>ans;
       int m=matrix.size();
       int n=matrix[0].size();
       int top=0;
       int bottom=m-1;
       int left=0;
       int right=n-1;
       int count=0;
       int total=m*n;

       while(count<total){
            
        for(int col=left; col<=right; col++){
            ans.push_back(matrix[top][col]);
            count++;
        }
        top++;
                

        for(int row=top; row<=bottom; row++){
            ans.push_back(matrix[row][right]);
            count++;
        }
        
        right--;
        
    if(bottom>=top){
        for(int col=right; col>=left; col--){
            ans.push_back(matrix[bottom][col]);
            count++;   
        }
        bottom--;
    }
    
        if(left<=right){
        for(int col=bottom; col>=top; col--){
            ans.push_back(matrix[col][left]);
            count++;
        }
        left++;
       }
       
       }
       return ans;
    
    }
};
class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n = nums.size();
        int s = 0, e = n-1;
        while(s <= e){
            int mid = (s+e)/2;
            if(nums[mid] == target) return true;
            else if(nums[mid] > target) e = mid-1;
            else s = mid+1;
        }
        return false;
    }
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int m = matrix.size(), n = matrix[0].size();
        vector<int>temp;
        for(int i = 0; i < m; i++){
            for(int j = 0; j < n; j++){
                temp.push_back(matrix[i][j]);
            }
        }
        return search(temp, target);   
    }
};

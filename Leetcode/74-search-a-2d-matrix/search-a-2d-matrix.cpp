class Solution {
public:
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        int l = 0;
        int n = matrix.size();
        int m = matrix[0].size();
        int r = n*m-1;
        while(l<=r){
            int mid = (l+r)/2;
            int i = mid/m;
            // ab hmne mid ko 4 se yaani r row ke len se divide kiya jisse hme ptachalega ki hmara index yaani mid kis row me h jaise ek row me 4 4 elements h toh mid = 5 h toh obviously mid/m = 5/4 = 1 , mtlb dusri row me hoga , so here i  = row of that index
            int j =mid%m;
            // ab hme uski exact pos nikalni h row me nwo simply ab socho ki 1st row pta h 
            // _ _ _ _, and index pta h, so if we do 5%4 so means 5 wala pta chalega na ki kis index pr h exact mid%m = 5%4 = 1, there for i,j = 1,1
            if(matrix[i][j] == target)return true;
            else if(matrix[i][j] > target)r=mid-1;
            else l=mid+1;

        }
        return false;
    }
};
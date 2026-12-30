class Solution {
public:
    //best sol , binary search
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        /*
            now the intuition is :
            lets say we have arr = [10,9,2,5,3,7,101,18]
            now we go at each index 
            like 10
            now take 10 as part of LIS
            so lis[]={10}
            now 9
            can 9 be part of same LIS as of {10}
            lis2[] = {9}
            now 2 cant be as well
            so lis3[] = {2}
            now 5 , yes 5 can be part of lis3[] = {2,5}
            now 3 , 3 cant be part now of any
            lis4[] = {3}
            now 7 
            lis3[] = {2,5,7}
            lis4[] ={3,7}
            now 101
            sbme hoga and similary all
            but it takes a lot time and space
            so now solution keep a single array
               if 10 comes 
            LIS[] = {10}
            now 9 comes since 9 cant be with 10 so put 9 at place of lower_bound(9) means
            LIS[] = {9}
            now 2 , LIS[] = {2}
            now 5 so LIS = {2,5} since 5>last ele of LIS
            now 3
            LIS[] = {2,3}, since lowerbound of 3 is 5 here
            now 7 so
            LIS[] = {2,3,7}
            now 101
            LIS = {2,3,7,101}
            now 18
            LIS = {2,3,7,18}

            len of LIS is answer
            but NOTE : LIS[] is not original LIS,its just name here, its len is the answer
            original LIS isnt this
        */


            vector<int>tempLIS;
            tempLIS.push_back(nums[0]);
            for(int i=0;i<n;i++){
                if(tempLIS.back()<nums[i])tempLIS.push_back(nums[i]);
                else{
                    int idx = lower_bound(tempLIS.begin(), tempLIS.end(), nums[i]) - tempLIS.begin();

                    tempLIS[idx] = nums[i];
                }
            }
            return tempLIS.size();

    }
};
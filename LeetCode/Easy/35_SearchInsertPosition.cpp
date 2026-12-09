/**
 * Problem Link : https://leetcode.com/problems/search-insert-position/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int searchInsert(vector<int>& nums, int target) {
        int s=0;
        int e=nums.size()-1;
        int pos=nums.size();
        if(target<nums[0]){
            pos=0;
        }
        while(s<=e){
            int m=s+(e-s)/2;
            
            if (nums[m]==target){
                return m;
            }
            else if(nums[m]>target){
            e=m-1;
            pos=m;
        }
        else{
            s=m+1;

        }
        }
        return pos;

    }
};

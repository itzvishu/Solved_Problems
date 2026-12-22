/**
 * Problem Link : https://leetcode.com/problems/search-in-rotated-sorted-array/
 * Platform     : LeetCode
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int search(vector<int>& nums, int target) {
        int n = nums.size();
        int s=0;
        int e=n-1;
        while(s<=e){
            int m = s+(e-s)/2;
            if (nums[m]==target){
                return m;
            }
            else if (nums[0]<=nums[m]){
                if (nums[m]>target && target>=nums[0]){
                    e=m-1;
                }
                else{
                    s=m+1;
                }
            }
            else if (nums[0]>nums[m]){
                if (nums[m]<target && target<nums[0]){
                    s=m+1;
                }
                else{
                    e=m-1;
                }
            }
        }
        return -1;

    }
};

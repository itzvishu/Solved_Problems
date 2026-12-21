/**
 * Problem Link : https://leetcode.com/problems/find-first-and-last-position-of-element-in-sorted-array/
 * Platform     : LeetCode
 * Difficulty   : Medium
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
     int s=0;
     int e=nums.size()-1;
     int f=-1;
     int l=-1;
     while(s<=e){
        int m =s+(e-s)/2;
        if(nums[m]==target){
            f=m;
            e=m-1;// search on left for first occ
        }
        else if (nums[m]<target){
            s=m+1;
        }
        else {
            e=m-1;
        }
     }  
     int s1=0;
     int e1=nums.size()-1; 
     while(s1<=e1){
     int m =s1+(e1-s1)/2;
     if(nums[m]==target){
            l=m;
            s1=m+1;// search on right for  for last 
        }
        else if (nums[m]<target){
            s1=m+1;
        }
        else {
            e1=m-1;
        }
     } 
    return{f,l};
    }
};

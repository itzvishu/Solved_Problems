/**
 * Problem Link : https://leetcode.com/problems/reverse-string/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    void reverseString(vector<char>& s) {
        int i=0;
        int j=s.size()-1;
        
        while(i<j){
            
            char temp=s[i];
            s[i]=s[j];
            s[j]=temp;
            i++,j--;
        }
        
    }
};

/**
 * Problem Link : https://leetcode.com/problems/length-of-last-word/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int lengthOfLastWord(string s) {
        int count =0;
        int last=s.size()-1;
           //remove trailing spaces 
           
           //last>=0 insures that it should not acces 
           //invalid index that is less than 0 or -ve
            
            while(last>=0 && s[last]==' '){
                last--;
        }

            //count the last words length
            while(last>=0 && s[last]!=' '){
                count++;
                last--;}
                return count;
    }
};

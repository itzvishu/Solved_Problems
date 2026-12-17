/**
 * Problem Link : https://leetcode.com/problems/first-unique-character-in-a-string/
 * Platform     : LeetCode
 * Difficulty   : Easy
 */

#include <bits/stdc++.h>
using namespace std;

class Solution {
public:
    int firstUniqChar(string s) {
        
        // int j=s.size()-1;
        // int ans =-1;
        
        // for(int i=0;i<s.size();i++){
        // for(int j=0;j<s.size();j++){
        // if(i==j){
        //     continue;
        // }
        // else if(s[i]!=s[j]){
        //     ans=i;
            
        // }
        
        // break;
        // }
        // }
        // return ans;

        int n =s.size();
        int count[26]={0};
        //take array which store all small letter in it compare with the other string letter and if they occur increase the count by 1
        for (int i=0;i<n;i++){
                count[s[i]-'a']++;
        }

        for (int i=0;i<n;i++){
                if(count[s[i]-'a']==1){
                    return i;
                    break;
                }
        }

return -1;


    }
};

class Solution {
public:
    bool isPalindrome(string s) {
        // int i=0;
        
        // for(int k=0;k<=s.size()-1;k++){
        //         if(s[k] >='A' && s[k]<='Z'){
        //             s[k]=s[k]+32;
        //         }
        // }
        // string ans ="";
        // for(int l=0;l<=s.size()-1;l++){
        //      if ((s[l]>='a' && s[l]<='z')||(s[l]>='0' && s[l]<='9')){
        //         ans=ans+s[l];
        //      }
        // }
        
        // int j=ans.size()-1;
        // while(i<j){
        //     if(ans[i]!=ans[j]){
        //         return false;
                
        //     }
        //     i++;
        //     j--;
            
        // }
        // return true;
        int i=0;
        int j=s.size()-1;

        while(i<j){

            // Skip special characters from left
            if(!isalnum(s[i])){
                i++;
            }

            // Skip special characters from right
            else if(!isalnum(s[j])){
                j--;
            }

            else{
                // Convert uppercase into lowercase
                if(tolower(s[i])!=tolower(s[j])){
                    return false;
                }

                i++;
                j--;
            }
        }

        return true;
    }
};
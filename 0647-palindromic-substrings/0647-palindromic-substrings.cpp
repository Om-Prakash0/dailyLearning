class Solution {
public:
    bool isPalindrome(string str){
        int i=0,j=str.size()-1;
        while(i<=j){
            if(str[i]!=str[j]) return false;
            i++;
            j--;
        }
        return true;
    }
    int countSubstrings(string s) {
        int count=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            for(int j=i;j<n;j++){
                if(isPalindrome(s.substr(i,j-i+1))){
                    count++;
                }
            }
        }
        return count;
    }
};
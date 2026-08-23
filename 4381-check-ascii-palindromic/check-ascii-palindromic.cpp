class Solution {
public:
    bool isPalindromic(string s) {
        int i=0; 
        int j=s.size()-1;
        bool ans=true;
         while(i<j){
             if(s[i++]==s[j--])continue;
             else {
                 ans=false;
                break;
            }
        }
        string binary;
        for(auto it: s){
            binary+=bitset<8>(it).to_string();
        }
        string reverse_binary(binary.rbegin(), binary.rend());
        return binary==reverse_binary;
        return ans;
    }
};
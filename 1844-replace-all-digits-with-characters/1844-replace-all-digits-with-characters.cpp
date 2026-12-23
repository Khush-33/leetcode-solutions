class Solution {
public:
    string replaceDigits(string s) {
        string ans = "";
        ans = s[0];
        for(int i=1;i<s.size();i++){
            if(i%2==0){
                ans += s[i];
            }
            else{
                ans += char(s[i-1]+(s[i]-'0'));
            }
        }
        return ans;
    }
};
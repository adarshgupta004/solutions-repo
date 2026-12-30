class Solution {
public:
void findall(vector<string>&ans, string s, int i, int n){
    if (i == n){
        ans.push_back(s);
        return;
    }
    if(isalpha(s[i])){
        if(islower(s[i])){
        s[i] = toupper(s[i]);
        }
        findall(ans, s, i+1, n);
    }
    s[i] = tolower(s[i]);
    findall(ans, s, i+1, n);
}
    vector<string> letterCasePermutation(string s) {
     vector<string>ans;
     int n = s.length();
     findall(ans, s, 0, n);
     return ans;   
    }
};
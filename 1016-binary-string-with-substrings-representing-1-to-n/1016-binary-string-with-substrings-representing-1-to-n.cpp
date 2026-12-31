class Solution {
public:
    bool queryString(string s, int n) {
   for(int i = 1; i <= n; i++){
    string binary = bitset<32>(i).to_string();
    binary = binary.substr(binary.find('1'));

    if(s.find(binary) == string::npos){
        return false;
    }
   }     
   return true;
    }
};
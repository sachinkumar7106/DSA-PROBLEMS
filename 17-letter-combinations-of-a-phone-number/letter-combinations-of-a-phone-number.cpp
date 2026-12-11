class Solution {
public:
    vector<string> letterCombinations(string digits) {
        if(digits.size()==0){
            return {};
        }
        vector<string> abc={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
        vector<string>ans={""};
        int n=digits.size();
        for(int i=0;i<n;i++){
            string s=abc[digits[i]-'0'];
            vector<string>temp;
            for(auto it:ans){
                for(auto j:s){
                    temp.push_back(it+j);
                }
            }
            ans=temp;
        }
        return ans;
    }
};
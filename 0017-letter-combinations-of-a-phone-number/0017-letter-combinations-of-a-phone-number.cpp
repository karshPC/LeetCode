class Solution {
public:

    void generate(string &digits, int idx, int n, unordered_map<char, string> &mpp, string &temp, vector<string> &diary){
        if(idx == n){
            diary.push_back(temp);
            return;
        }

        string letters = mpp[digits[idx]];

        for(int i = 0; i < letters.size(); i++){
            temp.push_back(letters[i]);
            generate(digits, idx+1, n, mpp, temp, diary);
            temp.pop_back();
        }       
    }

    vector<string> letterCombinations(string digits) {
        vector<string> diary;
        string temp;
        unordered_map<char, string> mpp{
            {'2',"abc"},
            {'3',"def"},
            {'4',"ghi"},
            {'5',"jkl"},
            {'6',"mno"},
            {'7',"pqrs"},
            {'8',"tuv"},
            {'9',"wxyz"}
        };
        int n = digits.size();
        generate(digits, 0, n, mpp, temp, diary);
        return diary;
    }
};
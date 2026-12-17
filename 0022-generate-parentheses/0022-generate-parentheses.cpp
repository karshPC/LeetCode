class Solution {
public:

    void generate(int open, int close, int n, string &temp, vector<string> &diary){
        
        if(open == n && close == n){
            diary.push_back(temp);
            return;
        }

        if(open < n){
            temp.push_back('(');
            generate(open+1, close, n, temp, diary);
            temp.pop_back();
        } 

        if(open > close){
            temp.push_back(')');
            generate(open, close+1, n, temp, diary);
            temp.pop_back();
        }

    }

    vector<string> generateParenthesis(int n) {
        vector<string> diary;
        string temp;
        int open = 0;
        int close = 0;
        generate(open, close, n, temp, diary);    
        return diary;
    }
};
class Solution {
public:
    void generate(int n, int ug, int pg, string &temp, vector<string> &diary){
        if(ug == n && pg == n){
            diary.push_back(temp);
            return;
        }        

        if(ug < n){
            temp.push_back('(');
            generate(n, ug+1, pg, temp, diary);
            temp.pop_back();
        }

        if(pg < ug){
            temp.push_back(')');
            generate(n,ug, pg+1, temp, diary);
            temp.pop_back();
        }
    }

    vector<string> generateParenthesis(int n) {
        vector<string> diary;
        string temp;
        int ug = 0;
        int pg = 0;
        generate(n, ug, pg, temp, diary);
    return diary;
    }
};
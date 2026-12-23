class Solution {
public:
//stoi conv string to integr
//to_string  conv int to string
//find element in a string str.find("#")
    string encode(vector<string>& strs) {
        string s = "";
        int len = strs.size();
        for(auto str : strs){
            s += to_string(len)+"#"+str;
        }
        

        return s;
    }

    vector<string> decode(string s) {
        int pos = s.find("#");
        string l = "";
        int len = 0;
        vector<string>res;
        for(int i = 0; i<pos; i++){
            l = s[i];
        }
        len = stoi(l);
        for(int i = pos + 1; i<s.size()-pos; i++){
                res.push_back(s[i]);
        }
        return res;
    }
};

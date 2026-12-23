#include <string>
 
class Solution {
public:
//stoi conv string to integr
//to_string  conv int to string
//find element in a string str.find("#")
    class Codec {
public:

    // Encodes a list of strings to a single string.
    string encode(vector<string>& strs) {
        string s = "";
        for(string &str : strs)
            s += to_string(str.size()) + "@" + str;
        return s;
    }

    // Decodes a single string to a list of strings.
    vector<string> decode(string s) {
        vector<string> vtr;
        int ptr = 0;
        while(ptr < s.size()){
            int pos = s.find("@", ptr);
            int len = stoi(s.substr(ptr, pos - ptr + 1));
            vtr.push_back(s.substr(pos + 1, len));
            ptr = pos + len + 1;
        }
        return vtr;
    }
};


class Solution {
   public:
    string encode(vector<string>& strs) {
        string s = "";
        for (int i = 0; i < strs.size(); i++) {
            int len = strs[i].size();
            s += to_string(len);
            s += "#";
            s += strs[i];
        }
        return s;
    }

    vector<string> decode(string s) {
        vector<string> strs;
        int i = 0, j = 0;
        while (i < s.size()) {
            while (s[j] != '#') j++;
            int len = stoi(s.substr(i,j-i));
            string chunk = s.substr(j + 1, len);
            strs.push_back(chunk);
            i = j + len + 1;
            j = i;
        }
        return strs;
    }
};

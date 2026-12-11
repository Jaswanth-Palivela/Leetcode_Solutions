class Solution {
public:
    int lengthOfLastWord(string s) {
        string w="";
        stringstream ss(s);
        while(ss>>w);
        return w.size();
    }
};

class Solution {
public:
    bool checkIfPangram(string sentence) {

        if(sentence.length() < 26){
            return false;
        }

        unordered_set<char> r;

        for(char s: sentence){
            r.insert(s);
        }

        if(r.size() == 26){
            return true;
        }
        
        return false;
        
        
    }
};
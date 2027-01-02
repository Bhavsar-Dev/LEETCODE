class Solution {
public:
    int secondHighest(string s) {
        int fi = -1, sec = -1;
        for(auto c : s) {
            if(isdigit(c)) {
                int num = c - '0';
                if(num > fi) {
                    sec = fi;
                    fi = num;
                }
                else if(num < fi && num > sec) sec = num;
            }
        }
        return sec;
    }
};
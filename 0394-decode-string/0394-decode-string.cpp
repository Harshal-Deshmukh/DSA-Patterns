class Solution {
public:
    string decodeString(string s) {
        stack<int> numSt;
        stack<string> stringSt;
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(s[i])) { // isdigit check automaticaly string also
                int num = 0;
                while (i < s.size() && isdigit(s[i])) {
                    num = num * 10 + (s[i] - '0');
                    i++;
                }
                // in i character appeared
                numSt.push(num);
                i--;
            } else if (s[i] == ']') {
                string temp = "";
                while (stringSt.top() != "[") {
                    temp = stringSt.top() + temp;
                    stringSt.pop();
                }
                stringSt.pop(); // pop '['
                int n = numSt.top();
                numSt.pop();
                string ans = "";
                while (n--) {
                    ans += temp;
                }
                stringSt.push(ans);
            }
        

        else stringSt.push(
            string(1, s[i])); // you are s[i] is char and try to store in stack
                              // thats why convert to string
    }

    string res = "";
    while (!stringSt.empty()) {
        res = stringSt.top() + res;
        stringSt.pop();
    }

    return res;
}
}
;
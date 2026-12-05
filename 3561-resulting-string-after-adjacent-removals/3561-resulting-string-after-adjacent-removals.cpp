class Solution {
public:
    string resultingString(string s) {

        vector<int> v(s.size(), 0);

        stack<char> st;
        st.push(s[0]);

        int i = 1;

        while (i < s.size()) {
            if(!st.empty() && (abs(st.top() - s[i]) == 1 || abs(st.top() - s[i]) == 25)) {
                st.pop();
            }else{
                st.push(s[i]);
            }
            i++;
        }

        string s1 = "";
        while (!st.empty()) {
            s1 += st.top();
            st.pop();
        }

        reverse(s1.begin(), s1.end());

        cout << 'z' - 'a';

        return s1;
    }
};
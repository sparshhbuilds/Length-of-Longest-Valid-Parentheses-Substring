class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.size();
        stack<int> st;
        st.push(-1);   

        int ans = 0;

        for (int i = 0; i < n; i++) {
            if (s[i] == '(') {
                st.push(i);
            } else {
                st.pop();

                if (st.empty()) {
                    st.push(i);
                } else {
                    ans = max(ans, i - st.top());
                }
            }
        }
        return ans;
    }
};

// Time Complexity - O(N)
// Space Complexity - O(N)

// To eliminate the need for extra space, The problem can be handled well with two pointers two-pass solution.

class Solution {
public:
    int longestValidParentheses(string s) {
        int n = s.size();
        int left = 0, right = 0, ans = 0;
        for (char ch : s) {
            if (ch == '(')
                left++;
            else if (ch == ')')
                right++;

            if (left == right) {
                ans = max(ans,2 * left); // or 2 * right, same thing
            } else if (right > left) {
                left = 0, right = 0;
            }
        }
        left = 0, right = 0;
        for (int i = n - 1; i >= 0; i--) {
            if (s[i] == '(')
                left++;
            else
                right++;

            if (left == right)
                ans = max(ans, 2 * left);
            else if (left > right)
                left = right = 0;
        }

        return ans;
    }
};

// Time complexity of two pointers solution - O(N)+O(N) = O(N)
// Space Complexity = O(1). 

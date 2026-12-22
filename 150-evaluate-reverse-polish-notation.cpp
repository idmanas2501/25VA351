// 150. Evaluate Reverse Polish Notation | Medium | Stack
// https://leetcode.com/problems/evaluate-reverse-polish-notation/

class Solution
{
  public:
    int evalRPN(vector<string> &tokens)
    {
        vector<int> st;
        for (auto &t : tokens)
        {
            if (t == "+" || t == "-" || t == "*" || t == "/")
            {
                int b = st.back();
                st.pop_back();
                int &a = st.back();
                if (t == "+")
                    a += b;
                else if (t == "-")
                    a -= b;
                else if (t == "*")
                    a *= b;
                else
                    a /= b;
            }
            else
                st.push_back(stoi(t));
        }
        return st.back();
    }
};

// 067. Add Binary | Easy | Carry
// https://leetcode.com/problems/add-binary/

class Solution
{
  public:
    string addBinary(string a, string b)
    {
        int i = a.size(), j = b.size(), c = 0;
        string out;
        while (i || j || c)
        {
            if (i)
                c += a[--i] - '0';
            if (j)
                c += b[--j] - '0';
            out += '0' + c % 2;
            c /= 2;
        }
        reverse(out.begin(), out.end());
        return out;
    }
};

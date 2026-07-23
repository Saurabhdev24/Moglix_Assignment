#include <iostream>
#include <stack>
using namespace std;

int longestValidParentheses(string s)
{
    stack<int>index;
    index.push(-1);
    int longest = 0;
    for (int i=0;i<s.length();i++)
    {
        if (s[i]== '(')
        {
            index.push(i);
        }
        else
        {
            if (!index.empty())
                index.pop();
            if (index.empty())   {
                index.push(i); }
            else
            {
                int curr_len=i - index.top();
                if (curr_len>longest)
                    longest = curr_len; }
        }
    }
    return longest;
}
int main()
{
    string s;
    cout << "enter the string: ";
    cin >> s;
    cout << "length of longest valid parentheses= "
         << longestValidParentheses(s);
    return 0;
}
class Solution {
public:
    bool isValid(string s) {
        stack<char> stack;
        unordered_map<char,char> check=
        {
            {')','('},
            {']','['},
            {'}','{'}
        };
        for(char c:s)
        {
            if(check.count(c)){
                if(!stack.empty() && stack.top()==check[c])
                {
                    stack.pop();
                }
                else return false;
            }
            else{
                stack.push(c);
            }
        }
        return stack.empty();
    }
};

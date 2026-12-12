class Solution {
public:
    bool isValid(string s) {
        stack<char> stack;
        int length = s.size();
        for(int i=0; i<length; i++){
            if(s[i] == '(' || s[i] == '{' || s[i] == '['){
                stack.push(s[i]);
            } else {
                if(stack.empty()){
                    return false;
                } else {
                    char topElement = stack.top();
                    stack.pop();
                    if((topElement == '(' && s[i] == ')') ||
                     (topElement == '[' && s[i] == ']') || 
                     (topElement == '{' && s[i] == '}')){
                        continue;
                    } else {
                        return false;
                    }
                }
            }
        }
        if(stack.empty()) return true;
        return false;
    }
};
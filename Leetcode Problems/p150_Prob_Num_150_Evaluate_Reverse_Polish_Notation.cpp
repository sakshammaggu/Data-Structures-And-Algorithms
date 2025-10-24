class Solution {
public:
    int evalRPN(vector<string>& tokens) {
        stack<int> s;
        for (int i=0; i<tokens.size(); i++) {
            if (tokens[i]=="+" || tokens[i]=="-" || tokens[i]=="*" || tokens[i]=="/") {
                int top1=s.top();
                s.pop();
                int top2=s.top();
                s.pop();    
                
                string c=tokens[i];
                if (c=="+") s.push(top2+top1);
                else if (c=="-") s.push(top2-top1);
                else if (c=="*") s.push(top2*top1);
                else if (c=="/") s.push(top2/top1);
            } else {
                s.push(stoi(tokens[i]));
            }
        }

        return s.top();
    }
};
class Solution {
public:
    string simplifyPath(string path) {
        deque<string> dq;
        
        vector<string> folders;
        string fold;
        //tokenization
        for(char c: path) {
            if(c == '/') {
                if(fold.empty()) {
                    continue;
                }else {
                    folders.push_back(fold);
                    fold = "";
                }
            }else {
                fold += c;
            }
        }
        if(!fold.empty()) {
            folders.push_back(fold);
        }

        //creating path;
        for(string folder: folders) {
            if(folder == "..") {
                if(dq.empty()) {
                    continue;
                }else {
                    dq.pop_back();
                }
            }else if(folder == ".") {
                continue;
            }else {
                dq.push_back(folder);
            }
        }

        string simpl = "/";
        for(auto &curr: dq) {
            simpl += curr;
            simpl += '/';
        }
        simpl.pop_back();
        if(simpl.empty()) {
            simpl = "/";
        }
        return simpl;
    }
};
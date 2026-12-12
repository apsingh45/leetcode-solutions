class Solution {
public:
    struct Node {
        string val;
        string subfolder;
        unordered_map<string, Node*> children;
    };

    Node* getNode(string val){
        Node* temp = new Node();
        temp->val = val;
        temp->subfolder = "";
        return temp;
    }

    vector<vector<string>> deleteDuplicateFolder(vector<vector<string>>& paths) {
        Node* root = getNode("/");
        
        // Create Trie
        for(auto path : paths){
            insert(root,path);
        }

        // Populate Subfolders
        unordered_map<string,int> subFolderMap;
        populateSubfolders(root,subFolderMap);


        // remove Duplicate Folders
        removeDuplicates(root,subFolderMap);

        // build Result
        vector<vector<string>> result;
        vector<string> currPath;
        buildResult(root,currPath,result);

        return result;
    }
private: 
    void insert(Node* root,vector<string> &path){
        for(auto &folder : path){
            if(root->children.find(folder) == root->children.end()){
                root->children[folder] = getNode(folder);
            } 
            root = root->children[folder];
        }
    }

    string populateSubfolders(Node* root,unordered_map<string,int>& subFolderMap){
        vector<pair<string,string>> subFolderPaths;

        for(auto &[childName,child] : root->children){
            string subFolderResult = populateSubfolders(child,subFolderMap);
            subFolderPaths.push_back({childName,subFolderResult});
        }

        sort(subFolderPaths.begin(),subFolderPaths.end());

        string completePath = "";

        for(auto &[childName,childPath] : subFolderPaths){
            completePath += ("(" + childName + childPath + ")");
        }

        root->subfolder = completePath;
        if(!completePath.empty()){
            subFolderMap[completePath]++;
        }

        return completePath;
    }

    void removeDuplicates(Node* root,unordered_map<string,int>& subFolderMap){
        for(auto it = root->children.begin();it != root->children.end();){
            string childName = it->first;
            Node* child = it->second;

            if(!child->subfolder.empty() && subFolderMap[child->subfolder] > 1){
                it = root->children.erase(it);
            } else{
                removeDuplicates(child,subFolderMap);
                it++;
            }
        }
    }

    void buildResult(Node* root,vector<string>& currPath,vector<vector<string>>& result){
        for(auto &[childName,child] : root->children){
            currPath.push_back(childName);
            result.push_back(currPath);
            buildResult(child,currPath,result);
            currPath.pop_back();
        }
    }
};
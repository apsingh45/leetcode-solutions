class ThroneInheritance {
public:
    struct Node {
        string name;
        bool isDead;
        vector<Node*> children;
    };

    Node* getNode(string name){
        Node* temp = new Node();
        temp->name = name;
        temp->isDead = false;
        return temp;
    }

    Node* root = NULL;
    unordered_map<string,Node*> mp;
    ThroneInheritance(string kingName) {
        root = getNode(kingName);
        mp[kingName] = root;
    }

    void birth(string parentName, string childName) {
        Node* child = getNode(childName);
        mp[parentName]->children.push_back(child);
        mp[childName] = child;
    }
    
    void death(string name) {
        mp[name]->isDead = true;
        mp.erase(name);
    }

    vector<string> ans;
    void dfs(Node* root){
        if(root == NULL) return;

        if(!root->isDead) ans.push_back(root->name);
        for(auto a : root->children){
            dfs(a);
        }
    }
    vector<string> getInheritanceOrder() {
        vector<string> a;
        ans = a;
        dfs(root);
        return ans;
    }
};

/**
 * Your ThroneInheritance object will be instantiated and called as such:
 * ThroneInheritance* obj = new ThroneInheritance(kingName);
 * obj->birth(parentName,childName);
 * obj->death(name);
 * vector<string> param_3 = obj->getInheritanceOrder();
 */
/*
// Definition for a Node.
class Node {
public:
    int val;
    vector<Node*> neighbors;
    Node() {
        val = 0;
        neighbors = vector<Node*>();
    }
    Node(int _val) {
        val = _val;
        neighbors = vector<Node*>();
    }
    Node(int _val, vector<Node*> _neighbors) {
        val = _val;
        neighbors = _neighbors;
    }
};
*/

class Solution {
public:
    vector<Node*>vis;
    void traverse(Node* node,Node* head){
        if(!node) return;
        if(vis[node->val]) return;
        vis[node->val]=head;

        for(auto it:node->neighbors){
            if(vis[it->val]) {
                head->neighbors.push_back(vis[it->val]);
                continue;
            }
            head->neighbors.push_back(new Node(it->val));
            traverse(it, head->neighbors.back());
        }
    }
 
    Node* cloneGraph(Node* node) {
        if(!node) return nullptr;

        vis.assign(200, nullptr);

        Node* head= new Node(node->val);

        traverse(node, head);

        return head;
    }
};

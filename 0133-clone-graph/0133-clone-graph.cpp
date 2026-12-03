class Solution {
public:
    Node* cloneGraph(Node* node) {
        if (!node) return nullptr;

        unordered_map<Node*, Node*> clone;
        queue<Node*> q;

        clone[node] = new Node(node->val);
        q.push(node);

        while (!q.empty()) {
            Node* cur = q.front();
            q.pop();

            for (Node* nb : cur->neighbors) {
                if (!clone.count(nb)) {
                    clone[nb] = new Node(nb->val);
                    q.push(nb);
                }
                clone[cur]->neighbors.push_back(clone[nb]);
            }
        }
        return clone[node];
    }
};
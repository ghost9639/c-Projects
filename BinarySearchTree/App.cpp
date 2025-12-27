
class Solution {
public:
    vector<vector<int>> levelOrder(TreeNode* root) {
        
        vector<vector<int>> leaf;
        vector<int> holder;
        vector<int> values;
        vector<int> pairNodes;

        deque<TreeNode*> lastRow;
        deque<TreeNode*> nextRow;

        

        lastRow.push_back(root);

        if (root == nullptr) {
            
            return leaf;

        }

        do {

            for (auto &elem: lastRow) {  //runs for every node L>>R in the last row

                holder.push_back(elem -> val);  //fills holder with L>>R num vals
                nextRow.push_back(elem -> left); //fills next row with pointers L>>R
                nextRow.push_back(elem -> right);

            }


            for (reverse_iterator it = holder.rbegin(); it != holder.rend(); ++it) {

                values.push_back(*it);

            } //fills values in reverse

            while (!values.empty()) {

                pairNodes.push_back(values.back());
                values.pop_back();
                
                
                

            } //loads two leftmost values into pairnodes and pairnodes into leaf

            leaf.push_back(pairNodes);
            pairNodes.clear();

            //put nextrow into last row

            lastRow.clear();
            copy_if(nextRow.begin(), nextRow.end(), back_inserter(lastRow), [](TreeNode* nod) { return nod != nullptr; });

            nextRow.clear();    
            holder.clear();     

        } while (!lastRow.empty());

        return leaf;

    }
};

#include <iostream>
#include <stack>
using namespace std;
//Task 1:implement BST iterative insertion
struct Node 
{ 
    int data; 
    Node* left; 
    Node* right; 

}; 

Node* create(int item)  
{  
    Node* node = new Node;  
    node->data = item;  
    node->left = node->right = NULL;  
    return node;  
}  

Node* iterative_insert(Node* root, int item) {
    Node* newNode = create(item);

    // If tree is empty, new node becomes root
    if (root == nullptr)
	{
        return newNode;
	}

    Node* current = root;
    Node* parent = nullptr;

    while (current != nullptr) {
        parent = current;

        if (item < current->data)
            current = current->left;      
        else if (item > current->data)
            current = current->right;     
        else
            return root;  
    }

    if (item < parent->data)
        parent->left = newNode;
    else
        parent->right = newNode;

    return root;
}
//Task 2:implement iterative inorder
void Inorder(Node* root) {
    stack<Node*> s;
    Node* current = root;
    if (root == NULL) {
        return;
    }
    while (current != NULL || !s.empty()) {
        while (current != NULL) {
            s.push(current);
            current = current->left;
        }
        current = s.top();
        s.pop();
        cout << current->data << " ";
        current = current->right;
    }
}
//Task 3:implement iterative preorder
void Preorder(Node* root) {
    if (root == NULL) {
        return;
    }
    stack<Node*> s;
    Node* current = root;
    s.push(current);
    while(!s.empty() || current != NULL) {
        current = s.top();
        s.pop();
        cout << current->data << " ";
        if (current->right!= NULL) {
            s.push(current->right);
        }
        if (current->left != NULL) {
            s.push(current->left);
        }
    }
}
//Task 4:implement iterative postorder using one stack
void Postorder(Node* root) {
    stack<Node*> s;
    Node* current = root;
    if (root == NULL) {
        return;
    }
    while(current != NULL || !s.empty()) {
        while(current != NULL) {
            if (current->right != NULL) {
                s.push(current->right);    
            }
            s.push(current);
            current = current->left;
        }
        current = s.top();
        s.pop();
        if (current->right != NULL && !s.empty() && s.top() == current->right) {
            s.pop();
            s.push(current);
            current = current->right;
        } else {
            cout << current->data << " ";
            current = NULL;
        }
    }
}
//Task 5:implement iterative postorder using two stacks
void PostorderTwoStacks(Node* root) {
    if (root == NULL) {
        return;
    }
    stack<Node*> s1, s2;
    s1.push(root);
    while (!s1.empty()) {
        Node* current = s1.top();
        s1.pop();
        s2.push(current);
        if (current->left != NULL) {
            s1.push(current->left);
        }
        if (current->right != NULL) {
            s1.push(current->right);
        }
    }
    while (!s2.empty()) {
        cout << s2.top()->data << " ";
        s2.pop();
    }
}
//Lab 10: Implementing BST operations
//Task#1 Implementing insertion in BST
void InsertDataInBST(Node* &root, int data) {
    if (root == nullptr) {
        root = create(data);
        return;
    }
    if (data < root->data) {
        if(root->left == nullptr) {
            root->left = create(data);
        } else {
            InsertDataInBST(root->left, data);
        }
    } else if (data > root->data) {
        if(root->right == nullptr) {
            root->right = create(data);
        } else {
            InsertDataInBST(root->right, data);
        }
    }
}
//Task#2 Implementing deletion in BST
/*All three cases of deletion are handled
1. Node to be deleted has no children (leaf node)
2. Node to be deleted has one child
3. Node to be deleted has two children
*/
int DeleteData(Node* &root, int data) {
    if (root == nullptr) {
        cout << "Data not found in the tree." << endl;
        return -1; // Data not found
    }
    if (data < root->data) {
        return DeleteData(root->left, data);
    } else if (data > root->data) {
        return DeleteData(root->right, data);
    } else {
        // Node to be deleted found
        if (root->left == nullptr && root->right == nullptr) {
            delete root;
            root = nullptr;
            return 0; // Node deleted successfully
        } else if (root->left == nullptr) {
            Node* temp = root;
            root = root->right;
            delete temp;
            return 0; // Node deleted successfully
        } else if (root->right == nullptr) {
            Node* temp = root;
            root = root->left;
            delete temp;
            return 0; // Node deleted successfully
        } else {
            // Node with two children
            Node* successor = root->right;
            while (successor->left != nullptr) {
                successor = successor->left;
            }
            root->data = successor->data; // Copy successor's data to current node
            return DeleteData(root->right, successor->data); // Delete the successor node
        }
    }
}
//Task#3 Implementing search in BST
void SearchData(Node* root, int data) {
    if (root == nullptr) {
        cout << "Data not found in the tree." << endl;
        return;
    }
    if (data < root->data) {
        SearchData(root->left, data);
    } else if (data > root->data) {
        SearchData(root->right, data);
    }else if (data == root->data) {
        cout << "Data found in the tree." << endl;
    } else {
        cout << "Data found in the tree." << endl;
    }
}
//Task#4 Implementing inorder recursive traversal in BST
void InorderTraversal(Node* root) {
    if (root == nullptr) {
        return;
    }
    InorderTraversal(root->left);
    cout << root->data << " ";
    InorderTraversal(root->right);
}
//Task#5 Implementing preorder recursive traversal in BST
void PreorderTraversal(Node* root) {
    if (root == nullptr) {
        return;
    }
    cout << root->data << " ";
    PreorderTraversal(root->left);
    PreorderTraversal(root->right);
}
//Task#6 Implementing postorder recursive traversal in BST
void PostorderTraversal(Node* root) {
    if (root == nullptr) {
        return;
    }
    PostorderTraversal(root->left);
    PostorderTraversal(root->right);
    cout << root->data << " ";
}
//Task#7 finding minimum values in BST
int FindMin(Node* root) {
    if (root == nullptr) {
        cout << "Tree is empty." << endl;
        return -1;
    }
    while (root->left != nullptr) {
        root = root->left;
    }
    return root->data;
}
//Task#8 finding maximum values in BST
int FindMax(Node* root) {
    if (root == nullptr) {
        cout << "Tree is empty." << endl;
        return -1;
    }
    while (root->right != nullptr) {
        root = root->right;
    }
    return root->data;
}

int main() 
{
 Node* root = NULL;  
   int keys[6];  
   for(int i=0;i<6;i++)  
    {  
    cout << "Enter value to be inserted";  
    cin>>keys[i];  
        root = iterative_insert(root, keys[i]);  
    } 
    cout << "Inorder Traversal: ";
    Inorder(root);
    cout << "\nPreorder Traversal: ";
    Preorder(root);
    cout << "\nPostorder Traversal: ";
    Postorder(root);
    cout << "\nPostorder Traversal (Two Stacks): ";
    PostorderTwoStacks(root);
    
    cout << "\nMinimum value in BST: " << FindMin(root) << endl;
    cout << "\nMaximum value in BST: " << FindMax(root) << endl;
  return 0;
}
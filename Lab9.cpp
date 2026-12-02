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
  return 0;
}
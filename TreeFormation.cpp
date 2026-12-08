#include <iostream>
using namespace std;

class Node{
public: 
    int data;
    Node* left;
    Node* right;

    Node (int data){
        this->data = data;
        left = nullptr;
        right = nullptr;
    }
};

class TreeOperations{
public:
    static Node* buildTree(){
        cout << "Enter the data of Node :" << endl;
        int data;
        cin >> data;

        if(data == -1){
            return nullptr; 
        }


        Node* node = new Node(data);

        cout << "Current Node is " << data << "Enter the data for left" << endl;
        node->left = buildTree();
        cout << "Current Node is " << data << "Enter the data for right" << endl;
        node->right = buildTree();

        return node;
    }
}; 
int main(){
   Node* root = TreeOperations::buildTree();
   return 0;
}
#include <iostream>
using namespace std;

struct TNode {
    int data;
    TNode *left;
    TNode *right;
};

TNode *Tlist = NULL;

TNode* insert(TNode *root, int value) {
    if (root == NULL) {
        TNode *temp = new TNode;
        temp->data = value;
        temp->left = NULL;
        temp->right = NULL;
        cout << "Value inserted: " << value << endl;
        return temp;
    }

    if (value > root->data)
        root->left = insert(root->left, value);
    else if (value < root->data)
        root->right = insert(root->right, value);
    else
        cout << "Duplicate value not allowed\n";

    return root;
}

void search(TNode *root, int value) {
    while (root != NULL) {
        if (root->data == value) {
            cout<<value;
            cout << "Value found successfully\n";
            return;
        }
        else if (value < root->data)
            root = root->left;     
        else
            root = root->right;    
    }
    cout << "Value not found\n";
}
void inOrder(TNode *root) {
    if (root == NULL) return;
    inOrder(root->left);
    cout << root->data << " ";
    inOrder(root->right);
}

void preOrder(TNode *root) {
    if (root == NULL) return;
    cout << root->data << " ";
    preOrder(root->left);
    preOrder(root->right);
}

void postOrder(TNode *root) {
    if (root == NULL) return;
    postOrder(root->left);
    postOrder(root->right);
    cout << root->data << " ";
}

TNode* BSTDelete(TNode *root, int value) {
    if (root == NULL) {
        cout << "Value not found\n";
        return NULL;
    }

    if (value < root->data)
        root->left = BSTDelete(root->left, value);
    else if (value > root->data)
        root->right = BSTDelete(root->right, value);
    else {
        if (root->left == NULL && root->right == NULL) {
            delete root;
            return NULL;
        }
         if (root->left == NULL && root->right != NULL) {
            TNode *temp = root->right;
            delete root;
            return temp;
        }
         if (root->left != NULL && root->right == NULL) {
            TNode *temp = root->left;
            delete root;
            return temp;
        }
            TNode *temp = root->right;
            while (temp->left != NULL)
                temp = temp->left;

            root->data = temp->data;
            root->right = BSTDelete(root->right, temp->data);
            return root;
    }
    return root; }
// TNode *BSTDelete (TNode *cur , int value){
//     if (cur == NULL) {
//         cout<<"Value was not found in the tree "<<endl;
//         return NULL ; 
//     }
//     if (cur->data == value) {
//         if (cur->left == NULL && cur->right == NULL) {  
//             delete(cur);
//             return NULL; 
//         }
//         if (cur->left != NULL && cur->right == NULL) {
//             TNode *temp = cur->left ;
//             delete (cur);
//             return temp;
//         }
//         if (cur->left == NULL && cur->right != NULL) {
//             TNode *temp = cur->right;
//             delete(cur);
//             return temp;
//         }
//         if (cur->left != NULL && cur->right != NULL) {
//             TNode *temp = cur;
//             temp=temp->right;
//             while (temp->left != NULL){
//                 temp = temp->left;
//             }
//             cur->data = temp->data;
//             cur->right = BSTDelete(cur->right , temp->data);
//         }
//     }
//     if (cur->data < value ) {
//         cur->right= BSTDelete(cur->right,value);
//     } else {
//         cur->left = BSTDelete (cur->left , value);
//     }
//     return cur;
// }
int main () {
    int value ,select = -1;
    cout<<"Binary Seacrh tree Program"<<endl;
    while (select != 0){
        cout<<"Press 1 to insert value in the tree"<<endl;
        cout<<"Press 2 to search value in the tree"<<endl;
        cout<<"Press 3 to print the tree in In-Order"<<endl;
        cout<<"Press 4 to print the tree in Pre-Order"<<endl;
        cout<<"Press 5 to print the tree in Post-Order"<<endl;
        cout<<"Press 6 to delete a value "<<endl;
        cin>>select;
        if (select == 1 ) {
            cout<<"Enter Value to insert"<<endl;
            cin>>value;
            Tlist = insert( Tlist , value);
        }
        else if (select ==2  && Tlist != NULL) {
            cout<<"Enter Value to search"<<endl;
            cin>>value;
            search(Tlist , value);
        }
        else if (select == 3 && Tlist != NULL){
            inOrder(Tlist);
        }
        else if (select == 4 && Tlist != NULL) {
            postOrder(Tlist);
        }
        else if (select == 5 && Tlist != NULL) {
            preOrder(Tlist);
        }
     else if (select == 6 && Tlist != NULL)
    {   
        cout<<"Enter the value to delete"<<endl;
        cin>>value;
        Tlist = BSTDelete ( Tlist , value);
    }
        else if(select <= 5 && select > 0) {
            cout<<"Stack is empty"<<endl;
        }
        else {
            cout<<"Enter a valid option"<<endl;
        }
    }
}
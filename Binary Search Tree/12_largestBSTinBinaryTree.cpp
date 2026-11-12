#include <bits/stdc++.h>

using namespace std;

class Node
{

public:
    int data;
    Node *left;
    Node *right;

    Node(int val)
    {

        data = val;
        left = nullptr;
        right = nullptr;
    }
};

class NodeData
{

public:
    int size;
    int minVal;
    int maxVal;
    bool validBST;

    NodeData(int size, int minVal, int maxVal, bool validBST)
    {
        this->size = size;
        this->minVal = minVal;
        this->maxVal = maxVal;
        this->validBST = validBST;
    }
};

Node *insertIntoBST(Node *root, int data)
{

    if (root == nullptr)
    {

        // this is the first node we have to create
        root = new Node(data);
        return root;
    }

    // no this is not the first
    if (root->data > data)
    {

        // insert in left
        root->left = insertIntoBST(root->left, data);
    }
    else
    {

        // insert in right
        root->right = insertIntoBST(root->right, data);
    }

    return root;
}

void takeInput(Node *&root)
{

    int data;
    cin >> data;

    while (data != -1)
    {

        root = insertIntoBST(root, data);
        cin >> data;
    }
}

void levelOrderTraversal(Node *root)
{

    if (root == nullptr)
        return;

    queue<Node *> q;

    q.push(root);
    q.push(nullptr); // this is important line because

    while (!q.empty())
    {

        Node *front = q.front();

        q.pop();

        if (front == nullptr)
        {

            cout << endl;
            if (!q.empty())
            {
                q.push(nullptr);
            }
        }
        else
        {
            cout << front->data << " ";
            if (front->left != nullptr)
            {
                q.push(front->left);
            }

            if (front->right != nullptr)
            {
                q.push(front->right);
            }
        }
    }
}

void preorderTraversal(Node *root)
{

    // NLR
    if (root == nullptr)
        return;

    cout << root->data << " ";
    preorderTraversal(root->left);
    preorderTraversal(root->right);
}

void inorderTraversal(Node *root)
{

    // LNR
    if (root == nullptr)
        return;

    inorderTraversal(root->left);
    cout << root->data << " ";
    inorderTraversal(root->right);
}

void postorderTraversal(Node *root)
{

    // LRN
    if (root == nullptr)
        return;

    postorderTraversal(root->left);
    postorderTraversal(root->right);
    cout << root->data << " ";
}

NodeData findLargestBST(Node *root, int &ans)
{

    // base case
    if (root == nullptr)
    {
        NodeData temp(0, INT_MAX, INT_MIN, true);
        return temp;
    }

    NodeData leftKaAns = findLargestBST(root->left, ans);
    NodeData rightKaAns = findLargestBST(root->right, ans);

    // checking starts here
    NodeData currNodeKaAns(0, INT_MAX, INT_MIN, true);

    currNodeKaAns.size = leftKaAns.size + rightKaAns.size + 1;
    currNodeKaAns.maxVal = max(root->data, rightKaAns.maxVal);
    currNodeKaAns.minVal = min(root->data, leftKaAns.minVal);

    if (leftKaAns.validBST && rightKaAns.validBST && (root->data > leftKaAns.maxVal && root->data < rightKaAns.minVal))
    {
        currNodeKaAns.validBST = true;
    }
    else
    {
        currNodeKaAns.validBST = false;
    }

    if (currNodeKaAns.validBST)
    {
        ans = max(ans, currNodeKaAns.size);
    }

    return currNodeKaAns;
}

int main()
{

    // Node *root = nullptr;
    // cout<<"enter the data for Node: "<<endl;
    // takeInput(root);

    Node *root = new Node(5);
    Node *first = new Node(2);
    Node *second = new Node(4);
    Node *third = new Node(1);
    Node *fourth = new Node(3);

    root->left = first;
    root->right = second;
    first->left = third;
    first->right = fourth;

    cout << "printing the tree: " << endl;
    levelOrderTraversal(root);

    int ans = 0;
    findLargestBST(root, ans);
    cout << "largest BST ka size: " << ans << endl;

    return 0;
}
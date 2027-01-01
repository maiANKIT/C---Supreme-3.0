#include <bits/stdc++.h>

using namespace std;

class info{

    public:
    int maxVal;
    bool isHeap;

    info(int a, bool b){

        maxVal = val;
        isHeap = h;

    }

};

info checkMaxHeap(Node *root){

    if(root == nullptr){

        info temp;
        temp.maxVal = INT_MIN;
        isHeap = true;
        return temp;

    }

    if(root->left == nullptr && root->right == nullptr){

        info temp;
        temp.maxVal = root->data;
        temp.isHeap = true;
        return info;

    }

    info leftAns = checkMaxHeap(root->left);
    info rightAns = checkMaxHeap(root->right);

    if(root->data > leftAns.maxVal && root->data > rightAns.maxVal && leftAns.isHeap && leftAns.isHeap){

        info temp;
        temp.maxVal = root->data;
        temp.isHeap = true;
        return temp;

    }
    else{

        info temp;
        temp.maxVal = max({root->data, leftAns.maxVal, rightAns.maxVal});
        temp.isHeap = false;
        return temp;

    }

}

int main()
{

    

   return 0;
}
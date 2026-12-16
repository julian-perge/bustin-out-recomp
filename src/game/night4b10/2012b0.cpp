struct Node_002012B0
{
    int pad0;
    Node_002012B0* parent;
    Node_002012B0* left;
    Node_002012B0* right;
    int key;
};

struct S_002012B0
{
    Node_002012B0* head;
    Node_002012B0* FUN_002012b0(const int* k);
};

// 0x002012B0
Node_002012B0* S_002012B0::FUN_002012b0(const int* k)
{
    Node_002012B0* r = head;
    Node_002012B0* n = r->parent;
    while (n)
    {
        if (!(n->key < *k))
        {
            r = n;
            n = n->left;
        }
        else
        {
            n = n->right;
        }
    }
    return r;
}

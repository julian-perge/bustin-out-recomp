struct Node_00200440
{
    int pad0;
    Node_00200440* parent;
    Node_00200440* left;
    Node_00200440* right;
    unsigned key;
};

struct S_00200440
{
    Node_00200440* head;
    Node_00200440* FUN_00200440(const unsigned* k);
};

// 0x00200440
Node_00200440* S_00200440::FUN_00200440(const unsigned* k)
{
    Node_00200440* r = head;
    Node_00200440* n = r->parent;
    while (n)
    {
        if (*k < n->key)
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

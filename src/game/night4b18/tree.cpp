struct Node
{
    int a;
    Node* parent;
    Node* left;
    Node* right;
    int key;
};

struct Iter
{
    Node* p;
};

struct TreeB
{
    char pad[0x38];
    Node* head;
    Iter FUN_001f3b60(unsigned k);
    Iter FUN_001f3b90(unsigned k);
};

// 0x001F3B60
Iter TreeB::FUN_001f3b60(unsigned k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (!((unsigned)p->key < k)) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

// 0x001F3B90
Iter TreeB::FUN_001f3b90(unsigned k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (k < (unsigned)p->key) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

struct Tree
{
    Node* head;
    Iter FUN_00201310(const unsigned* k);
    Iter FUN_00201710(const int* k);
    Iter FUN_00201740(const unsigned* k);
    Iter FUN_00201820(const int* k);
    Iter FUN_00201850(const unsigned* k);
    Iter FUN_00205fe0(const unsigned* k);
    Iter FUN_00206070(const unsigned* k);
};

// 0x00201310
Iter Tree::FUN_00201310(const unsigned* k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (*k < (unsigned)p->key) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

// 0x00201710
Iter Tree::FUN_00201710(const int* k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (!(p->key < *k)) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

// 0x00201740
Iter Tree::FUN_00201740(const unsigned* k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (!((unsigned)p->key < *k)) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

// 0x00201820
Iter Tree::FUN_00201820(const int* k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (!(p->key < *k)) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

// 0x00201850
Iter Tree::FUN_00201850(const unsigned* k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (!((unsigned)p->key < *k)) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

// 0x00205FE0
Iter Tree::FUN_00205fe0(const unsigned* k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (!((unsigned)p->key < *k)) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

// 0x00206070
Iter Tree::FUN_00206070(const unsigned* k)
{
    Node* r = head;
    Node* p = r->parent;
    while (p) {
        if (!((unsigned)p->key < *k)) {
            r = p;
            p = p->left;
        } else
            p = p->right;
    }
    Iter i = { r };
    return i;
}

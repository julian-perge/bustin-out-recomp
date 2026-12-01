struct S_0015FF30_Node {
    int unk00;
    S_0015FF30_Node* next;
    char unk08[8];
    int key;
};

struct S_0015FF30 {
    char unk00[0x80];
    S_0015FF30_Node* head;

    S_0015FF30_Node* FUN_0015ff30(int key);
};

// 0x0015FF30
S_0015FF30_Node* S_0015FF30::FUN_0015ff30(int key) {
    S_0015FF30_Node* node = head;
    while (node != 0 && node->key != key) {
        node = node->next;
    }
    return node;
}

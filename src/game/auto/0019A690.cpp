struct S_0019A690_Node {
    char unk0[0x80];
    S_0019A690_Node* next;
};

struct S_0019A690 {
    S_0019A690_Node* table[1];
    void FUN_0019a690(int index);
};

// 0x0019A690
void S_0019A690::FUN_0019a690(int index)
{
    S_0019A690_Node* node = table[index];
    if (node) {
        table[index] = 0;
        while (node)
            node = node->next;
    }
}

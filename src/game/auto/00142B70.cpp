struct S_00142B70_Node
{
    int key;
    int x4;
    S_00142B70_Node* next;
};

struct S_00142B70
{
    S_00142B70_Node* head;
    S_00142B70_Node* FUN_00142b70(int key);
};

// 0x00142B70
S_00142B70_Node* S_00142B70::FUN_00142b70(int key)
{
    for (S_00142B70_Node* p = head; p; p = p->next)
        if (p->key == key)
            return p;
    return 0;
}

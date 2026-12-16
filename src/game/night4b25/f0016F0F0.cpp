struct S_0016F0F0_N { char pad[0x44]; int v44; };
struct S_0016F0F0_A { int pad; S_0016F0F0_N* n; };
struct S_0016F0F0 {
    char pad[0x3b238];
    int cur;
    int stack[10];
    int count;
    char pad2[0x3b27c - 0x3b268];
    S_0016F0F0_N* node;
    void FUN_0016f0f0(S_0016F0F0_A* a);
};

// 0x0016F0F0
void S_0016F0F0::FUN_0016f0f0(S_0016F0F0_A* a)
{
    stack[count] = cur;
    count = count + 1;
    S_0016F0F0_N* n = a->n;
    node = n;
    cur = n->v44;
}

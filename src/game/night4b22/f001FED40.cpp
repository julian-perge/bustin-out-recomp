struct S_001FED40
{
    int pad;
    int cnt;
    int start;
    int* data;
    S_001FED40* next;
    bool FUN_001fed40(int i, int v);
};

// 0x001FED40
bool S_001FED40::FUN_001fed40(int i, int v)
{
    S_001FED40* n = this;
    while (i < n->start || i > n->cnt + n->start - 1)
        n = n->next;
    n->data[i - n->start] = v;
    return true;
}

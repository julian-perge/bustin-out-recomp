struct N { int pad[2]; N* next; int key; int val; };
struct H { int pad[2]; N* first; int key; };

// 0x00154840
N* __stdcall FUN_00154840(H* h, int* out)
{
    int key = h->key;
    for (N* n = h->first; n; n = n->next) {
        if (n->key == key) {
            if (out)
                *out = n->val;
            return n;
        }
    }
    return 0;
}

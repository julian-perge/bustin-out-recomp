struct E_001FEF60 { char pad[0x31c]; int key; };
struct S_001FEF60 { E_001FEF60* e[64]; bool FUN_001fef60(int k); };

// 0x001FEF60
bool S_001FEF60::FUN_001fef60(int k)
{
    bool r = false;
    for (int i = 0; i < 64; i++) {
        if (e[i] && e[i]->key == k) {
            r = true;
            break;
        }
    }
    return r;
}

struct V_0004AF40 {
    int* b; int* e;
    int size() const { return e - b; }
};

// 0x0004AF40
bool FUN_0004af40(V_0004AF40* v, int x)
{
    bool r = false;
    for (int i = 0; i < v->size(); i++) {
        if (v->b[i] == x) {
            r = true;
            break;
        }
    }
    return r;
}

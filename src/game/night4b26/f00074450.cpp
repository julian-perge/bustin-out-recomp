struct Arr { int* d; int size() const { return d ? d[-1] : 0; } int* begin() const { return d; } };
struct S_00074450 { char pad[0xc0]; Arr* a; Arr* b; Arr* c;
  int FUN_00074450(int v); int FUN_00074490(int v); int FUN_000744d0(int v); };

// 0x00074450
int S_00074450::FUN_00074450(int v)
{
    Arr* r = a;
    int n = r->size();
    int* p = r->begin();
    int i = 0;
    for (; i < n; i++, p++) {
        if (*p == v)
            return i;
    }
    return 0;
}

// 0x00074490
int S_00074450::FUN_00074490(int v)
{
    Arr* r = b;
    int n = r->size();
    int* p = r->begin();
    int i = 0;
    for (; i < n; i++, p++) {
        if (*p == v)
            return i;
    }
    return 0;
}

// 0x000744D0
int S_00074450::FUN_000744d0(int v)
{
    Arr* r = c;
    int n = r->size();
    int* p = r->begin();
    int i = 0;
    for (; i < n; i++, p++) {
        if (*p == v)
            return i;
    }
    return 0;
}

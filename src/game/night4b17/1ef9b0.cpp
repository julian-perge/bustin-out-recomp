struct T{int v;};
struct Vec{ T** data; int size() { return data ? ((int*)data)[-1] : 0; } T*& operator[](int i) { return data[i]; } };
struct S_001EF9B0{ int pad[2]; Vec* h; int FUN_001ef9b0(short i); };
// 0x001EF9B0
int S_001EF9B0::FUN_001ef9b0(short i)
{
    if (i < h->size()) { T* t = (*h)[i]; if (t) return t->v; }
    return 0;
}

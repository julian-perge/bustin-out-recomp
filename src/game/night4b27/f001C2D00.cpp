struct E_001C2D00 { char pad[6]; unsigned char b6, b7; };
struct Vec { E_001C2D00** b; E_001C2D00** e; int size() const { return e - b; } };
struct S_001C2D00 { char* p0; int p4; Vec v; char* FUN_001c2d00(); };

// 0x001C2D00
char* S_001C2D00::FUN_001c2d00()
{
    if (v.size()) {
        E_001C2D00* x = v.b[v.size() - 1];
        return (char*)x + ((x->b7 + x->b6 + 3) & ~3) * 2 + 0x10;
    }
    return p0;
}

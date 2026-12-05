struct Rect_001BFE30 { unsigned short a, b, c, d; };

struct Obj_001BFE30
{
    char pad[0x1c];
    unsigned short a, b, c, d;
    void FUN_001bfe30(const Rect_001BFE30* r);
};

// 0x001BFE30
void Obj_001BFE30::FUN_001bfe30(const Rect_001BFE30* r)
{
    a = r->a;
    b = r->b;
    c = r->c;
    d = r->d;
}

struct Rect
{
    short x0;
    short y0;
    short x1;
    short y1;
};

struct Pt
{
    short x;
    short y;
};

// 0x001F7E80
bool FUN_001f7e80(Pt pt, const Rect* r)
{
    if (pt.y >= r->y0 && pt.y < r->y1 && pt.x >= r->x0 && pt.x < r->x1)
        return true;
    return false;
}

struct S_002134D0
{
    char pad[0x14];
    int n;
    bool FUN_002134d0(const signed char* p);
};

// 0x002134D0
bool S_002134D0::FUN_002134d0(const signed char* p)
{
    if (p[0] >= 0 && p[0] < n && p[1] >= 0 && p[1] < n)
        return false;
    return true;
}

struct S_0021B320
{
    char pad[0x114];
    int a;
    char pad2[4];
    int b;
    int FUN_0021b320(int v);
};

// 0x0021B320
int S_0021B320::FUN_0021b320(int v)
{
    if (!a)
        return -0x31;
    if (v < 0)
        return -0x32;
    b = v;
    return 0;
}

struct V2
{
    float x, y;
    bool FUN_00040b10(const V2* o);
};

// 0x00040B10
bool V2::FUN_00040b10(const V2* o)
{
    return x == o->x && y == o->y;
}

struct S_0004A160
{
    char pad[0x20];
    unsigned char* buf;
    char pad2[0xc];
    int pos;
    int pad3;
    bool hi;
    unsigned char FUN_0004a160();
};

// 0x0004A160
unsigned char S_0004A160::FUN_0004a160()
{
    if (hi) {
        unsigned char c = buf[pos] >> 4;
        hi = false;
        return c;
    }
    unsigned char c = buf[pos] & 0xf;
    hi = true;
    pos++;
    return c;
}

struct V4
{
    float x, y, z, w;
    V4* FUN_0006b330(float a, float b, float c);
};

// 0x0006B330
V4* V4::FUN_0006b330(float a, float b, float c)
{
    x = a;
    y = b;
    z = c;
    w = 0.0f;
    return this;
}

struct LNode
{
    int val;
    int pad;
    LNode* next;
};

struct S_000A2E90
{
    int pad;
    LNode* head;
    int FUN_000a2e90(int n);
};

// 0x000A2E90
int S_000A2E90::FUN_000a2e90(int n)
{
    int i = 0;
    int r = 0;
    for (LNode* p = head; p; p = p->next, i++) {
        int v = p->val;
        if (i >= n) {
            r = v;
            break;
        }
    }
    return r;
}

struct S_000D20B0
{
    char pad[0x338];
    float a, b, c, d, e, f;
    void FUN_000d20b0(float x, float y, float z);
    void FUN_000d20e0(float x, float y, float z);
};

// 0x000D20B0
void S_000D20B0::FUN_000d20b0(float x, float y, float z)
{
    a = x;
    b = y;
    c = z;
}

// 0x000D20E0
void S_000D20B0::FUN_000d20e0(float x, float y, float z)
{
    d = x;
    e = y;
    f = z;
}

struct P2
{
    int x, y;
};

struct Sub
{
    int pad[3];
    int x, y;
    char pad2[0x3b - 0x14];
    unsigned char flags;
};

struct Inner
{
    char pad[0x20];
    Sub s;
};

struct Mid
{
    char pad[0x60];
    Inner* in;
};

struct S_000D6830
{
    char pad[0x64];
    Mid* m;
    char pad2[0x7c - 0x68];
    int x, y;
    void FUN_000d6830(const P2* p);
};

// 0x000D6830
void S_000D6830::FUN_000d6830(const P2* p)
{
    x = p->x;
    y = p->y;
    Sub* s = &m->in->s;
    s->x = p->x;
    s->y = p->y;
    s->flags |= 0x10;
}

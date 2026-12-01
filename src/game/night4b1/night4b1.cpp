
struct S_00206990Elem { int d[31]; };
struct S_00206990
{
    S_00206990Elem* p;
    S_00206990Elem* fn_00206990();
};

// 0x00206990
S_00206990Elem* S_00206990::fn_00206990()
{
    S_00206990Elem* q = p;
    int n = q ? ((int*)q)[-1] : 0;
    return q + n;
}

struct S_002195A0
{
    char pad0[0x1c];
    int a;
    char pad1[0x2b0 - 0x20];
    int b;
    char pad2[5];
    char flag;
    int fn_002195A0();
};

// 0x002195A0
int S_002195A0::fn_002195A0()
{
    int v = b + a;
    if (v >= 12)
    {
        if (flag)
            v -= 12;
        else
            v = 11;
    }
    return v;
}

struct S_002195F0
{
    char pad0[0x20];
    int a;
    char pad1[0x2b4 - 0x24];
    int b;
    char flag;
    int fn_002195F0();
};

// 0x002195F0
// parked: source shape
int S_002195F0::fn_002195F0()
{
    int v = b + a;
    if (v >= 12)
    {
        if (!flag)
            return 11;
        v = 2;
        v -= 12;
    }
    return v;
}

struct S_0021CF10
{
    char pad0[8];
    int a;
    int busy;
    char c;
    bool fn_0021CF10(int v);
};

// 0x0021CF10
bool S_0021CF10::fn_0021CF10(int v)
{
    if (busy)
        return false;
    a = v;
    c = 0;
    busy = 1;
    return true;
}

struct S_00038B90
{
    int f[10];
    S_00038B90();
};

// 0x00038B90
S_00038B90::S_00038B90()
{
    for (int i = 0; i < 10; i++)
        f[i] = 0;
}

struct S_000582C0Obj { char pad[0xb8]; float v; };
struct S_000582C0Node { S_000582C0Obj* obj; int pad; S_000582C0Node* next; };
struct S_000582C0
{
    int pad;
    S_000582C0Node* head;
    void fn_000582C0();
};

// 0x000582C0
void S_000582C0::fn_000582C0()
{
    for (S_000582C0Node* n = head; n; n = n->next)
        n->obj->v = 0.0f;
}

struct S_00078C80Node { char on; char pad[0x13]; S_00078C80Node* next; };

// 0x00078C80
int __stdcall fn_00078C80(S_00078C80Node* n)
{
    int c = 0;
    for (; n; n = n->next)
        if (n->on)
            c++;
    return c;
}

struct S_0012A240
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10();
    virtual bool FUN_Check();
    virtual void v12();
    virtual bool FUN_Check2();
    bool fn_0012A240();
};

// 0x0012A240
bool S_0012A240::fn_0012A240()
{
    return FUN_Check() && FUN_Check2();
}

struct S_0012A310
{
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual int FUN_Call(int a, int b, int c, int d);
    char pad[0x80 - 4];
    int f80, f84, f88, f8c;
    int fn_0012A310();
};

// 0x0012A310
int S_0012A310::fn_0012A310()
{
    return FUN_Call(f80, f84, f88, f8c);
}

struct S_0010E3D0Obj { unsigned hdr; };
struct S_0010E3D0
{
    int top;
    S_0010E3D0Obj* items[1];
    int fn_0010E3D0();
};

// 0x0010E3D0
// parked: source shape
int S_0010E3D0::fn_0010E3D0()
{
    S_0010E3D0Obj* o = ((S_0010E3D0Obj**)this)[top];
    ((void (__cdecl**)(S_0010E3D0Obj*))0x0030A1D8)[o->hdr & 0x7fff](o);
    return --top;
}

struct S_0010E400Obj { unsigned hdr; };
struct S_0010E400
{
    int top;
    S_0010E400Obj* items[1];
    int fn_0010E400();
};

// 0x0010E400
// parked: source shape
int S_0010E400::fn_0010E400()
{
    S_0010E400Obj* o = ((S_0010E400Obj**)this)[top];
    ((void (__cdecl**)(S_0010E400Obj*))0x0030A1D8)[o->hdr & 0x7fff](o);
    return --top;
}

struct S_00114FB0Obj { unsigned hdr; };
struct S_00114FB0
{
    int top;
    S_00114FB0Obj* items[1];
    int fn_00114FB0();
};

// 0x00114FB0
// parked: source shape
int S_00114FB0::fn_00114FB0()
{
    S_00114FB0Obj* o = ((S_00114FB0Obj**)this)[top];
    ((void (__cdecl**)(S_00114FB0Obj*))0x0030A1D8)[o->hdr & 0x7fff](o);
    return --top;
}

struct S_00115640Obj { unsigned hdr; };
struct S_00115640
{
    int top;
    S_00115640Obj* items[1];
    int fn_00115640();
};

// 0x00115640
// parked: source shape
int S_00115640::fn_00115640()
{
    S_00115640Obj* o = ((S_00115640Obj**)this)[top];
    ((void (__cdecl**)(S_00115640Obj*))0x0030A1D8)[o->hdr & 0x7fff](o);
    return --top;
}

struct S_00179FA0
{
    int a;
    int b;
    char flag;
    int n;
    int n2;
    S_00179FA0(int v);
};

// 0x00179FA0
S_00179FA0::S_00179FA0(int v)
{
    n = v;
    b = 0;
    a = 0;
    flag = 1;
    n2 = v * 2;
}

// 0x00082C40
void fn_00082C40(int* dst, const int* src, int n)
{
    while (n--)
        *dst++ = *src++;
}

// 0x00143F40
void fn_00143F40(int* dst, const int* src, int n)
{
    while (n--)
        *dst++ = *src++;
}

// 0x00152AF0
void fn_00152AF0(int* dst, const int* src, int n)
{
    while (n--)
        *dst++ = *src++;
}

// 0x00153930
void fn_00153930(int* dst, const int* src, int n)
{
    while (n--)
        *dst++ = *src++;
}

// 0x0017D2F0
void fn_0017D2F0(int* dst, const int* src, int n)
{
    while (n--)
        *dst++ = *src++;
}

// 0x0017DE20
void fn_0017DE20(int* dst, const int* src, int n)
{
    while (n--)
        *dst++ = *src++;
}

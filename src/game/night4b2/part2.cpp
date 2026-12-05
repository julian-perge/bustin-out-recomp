// Batch 2 of night 4, part 2. All names are placeholders.

struct Item_001A5F40
{
    int unk0;
    int unk4;
    int unk8;
};

struct Lookup_001A5F40
{
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void v7();
    virtual void v8();
    virtual void v9();
    virtual void v10();
    virtual void v11();
    virtual void v12();
    virtual void v13();
    virtual void v14();
    virtual void v15();
    virtual void v16();
    virtual void v17();
    virtual void v18();
    virtual void v19();
    virtual Item_001A5F40* FUN_find(int key);
};

struct Src_001A5F40
{
    char pad[0x1c];
    int fallback;
    char pad2[0x98];
    int override_;
};

struct S_001A5F40
{
    char pad[0x18];
    Src_001A5F40* src;
    char pad2[0x14];
    Lookup_001A5F40* lookup;
    int FUN_001A5F40();
    int FUN_001A5F70();
};

// 0x001A5F40
int S_001A5F40::FUN_001A5F40()
{
    int key = src->override_;
    if (!key)
        key = src->fallback;
    Item_001A5F40* it = lookup->FUN_find(key);
    if (!it)
        return 0;
    return it->unk4;
}

// 0x001A5F70
int S_001A5F40::FUN_001A5F70()
{
    int key = src->override_;
    if (!key)
        key = src->fallback;
    Item_001A5F40* it = lookup->FUN_find(key);
    if (!it)
        return 0;
    return it->unk8;
}

struct E_001AB800
{
    virtual ~E_001AB800();
    char pad[32];
};

// 0x001AB800
void FUN_001ab800(E_001AB800* first, E_001AB800* last)
{
    for (; first != last; ++first)
        first->~E_001AB800();
}

struct E_001AB830
{
    virtual ~E_001AB830();
    char pad[96];
};

// 0x001AB830
void FUN_001ab830(E_001AB830* first, E_001AB830* last)
{
    for (; first != last; ++first)
        first->~E_001AB830();
}

struct E_001AC390
{
    virtual ~E_001AC390();
    char pad[32];
};

// 0x001AC390
void FUN_001ac390(E_001AC390* first, E_001AC390* last)
{
    for (; first != last; ++first)
        first->~E_001AC390();
}

struct E_001AC3C0
{
    virtual ~E_001AC3C0();
    char pad[96];
};

// 0x001AC3C0
void FUN_001ac3c0(E_001AC3C0* first, E_001AC3C0* last)
{
    for (; first != last; ++first)
        first->~E_001AC3C0();
}

struct E_001AD2A0
{
    virtual ~E_001AD2A0();
    char pad[32];
};

// 0x001AD2A0
void FUN_001ad2a0(E_001AD2A0* first, E_001AD2A0* last)
{
    for (; first != last; ++first)
        first->~E_001AD2A0();
}

struct E_001AD2D0
{
    virtual ~E_001AD2D0();
    char pad[96];
};

// 0x001AD2D0
void FUN_001ad2d0(E_001AD2D0* first, E_001AD2D0* last)
{
    for (; first != last; ++first)
        first->~E_001AD2D0();
}

struct P_001B0F10
{
    int a;
    int b;
};

struct Q_001B0F10
{
    P_001B0F10 first;
    P_001B0F10 second;
    Q_001B0F10(const P_001B0F10* x, const P_001B0F10* y);
};

// 0x001B0F10
Q_001B0F10::Q_001B0F10(const P_001B0F10* x, const P_001B0F10* y)
{
    first = *x;
    second = *y;
}

struct S_001FE2E0
{
    int unk0;
    int count;
    unsigned short* data;
    void FUN_001FE2E0();
};

// 0x001FE2E0
void S_001FE2E0::FUN_001FE2E0()
{
    for (int i = 0; i < count; i++)
        data[i] = 0;
}

struct S_001FE4F0
{
    int a;
    int b;
    S_001FE4F0();
};

// 0x001FE4F0
// parked: unclassified
// The unit 0x001FE4F0..0x001FE520 also holds a second constructor at 0x001FE500, which Ghidra has no function for:
// MOV EAX,ECX; MOV ECX,[ESP+4]; MOV [EAX],ECX; MOV [EAX+4],0; RET 4. The match compares 34 bytes and builds 16.
S_001FE4F0::S_001FE4F0()
{
    a = 0;
    b = 0;
}

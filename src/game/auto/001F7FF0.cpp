struct E_001F7FF0
{
    char data[20];
};

struct V_001F7FF0
{
    int pad0;
    E_001F7FF0* begin;
};

struct S_001F7FF0
{
    virtual int FUN_001f7ff0_slot(E_001F7FF0* item);
    int pad4;
    V_001F7FF0* items;
};

// 0x001F7FF0
int S_001F7FF0::FUN_001f7ff0_slot(E_001F7FF0* item)
{
    return item - items->begin;
}

struct S_0019F050Obj
{
    char m_pad[0x20];
    bool m_20;
};

struct S_0019F050Arg
{
    char m_pad[0x18];
    bool m_18;
    char m_pad2[0xde - 0x19];
    short m_de;
};

struct C_0019F050
{
    virtual void s000();
    virtual void s001();
    virtual void s002();
    virtual void s003();
    virtual void s004();
    virtual void s005();
    virtual void s006();
    virtual void s007();
    virtual void s008();
    virtual void s009();
    virtual void s010();
    virtual void s011();
    virtual void s012();
    virtual void s013();
    virtual void s014();
    virtual void s015();
    virtual void s016();
    virtual void s017();
    virtual void s018();
    virtual void s019();
    virtual void s020();
    virtual void s021();
    virtual void s022();
    virtual void s023();
    virtual void s024();
    virtual void s025();
    virtual void s026();
    virtual void s027();
    virtual void s028();
    virtual void s029();
    virtual void s030();
    virtual void s031();
    virtual void s032();
    virtual void s033();
    virtual void s034();
    virtual void s035();
    virtual void s036();
    virtual void s037();
    virtual void s038();
    virtual void s039();
    virtual void s040();
    virtual void s041();
    virtual void s042();
    virtual void s043();
    virtual void s044();
    virtual S_0019F050Obj* Get(int i);
    void FUN_0019f050(S_0019F050Arg* a);
};

// 0x0019F050
void C_0019F050::FUN_0019f050(S_0019F050Arg* a)
{
    a->m_18 = true;
    S_0019F050Obj* o = Get(a->m_de);
    if (o)
        o->m_20 = true;
}

struct S_000DEBE0Item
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
    virtual void FUN_000debe0_slot();
    virtual void FUN_000debf0_slot();
};

struct C_000DEBE0
{
    char m_pad[0x40];
    S_000DEBE0Item* m_items[6];
    char m_58;
    void FUN_000debe0(int i);
    void FUN_000debf0(int i);
    char FUN_000dec00();
};

// 0x000DEBE0
// parked: unclassified
void C_000DEBE0::FUN_000debe0(int i)
{
    m_items[i]->FUN_000debe0_slot();
}

void C_000DEBE0::FUN_000debf0(int i)
{
    m_items[i]->FUN_000debf0_slot();
}

char C_000DEBE0::FUN_000dec00()
{
    return m_58;
}

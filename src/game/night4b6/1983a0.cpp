struct T_001983A0
{
    unsigned char a;
    unsigned char b;
    unsigned char c;
};

extern T_001983A0 DAT_0030D1BC[];

struct C_001983A0
{
    unsigned char m_0;
    unsigned char m_1;
    unsigned char m_2;
    C_001983A0* FUN_001983a0(int i, unsigned char c);
};

// 0x001983A0
C_001983A0* C_001983A0::FUN_001983a0(int i, unsigned char c)
{
    m_0 = DAT_0030D1BC[i].a;
    m_1 = DAT_0030D1BC[i].b;
    m_2 = c;
    return this;
}

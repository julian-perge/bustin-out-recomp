struct S_00170060Cb
{
    int m_0;
    void(__cdecl* m_fn)(unsigned int, unsigned short, unsigned char);
};

struct C_00170060
{
    char m_pad[0x3b26c];
    unsigned int m_a;
    unsigned short m_b;
    unsigned char m_c;
    void FUN_00170060(S_00170060Cb* cb);
};

// 0x00170060
void C_00170060::FUN_00170060(S_00170060Cb* cb)
{
    cb->m_fn(m_a, m_b, m_c);
}

struct V_129640
{
    float x;
    float y;
    V_129640(float f)
    {
        y = f;
        x = f;
    }
};

struct C_00129640
{
    int m_0;
    V_129640 m_4;
    C_00129640& FUN_00129640();
};

// 0x00129640
C_00129640& C_00129640::FUN_00129640()
{
    m_4 = V_129640(0.0f);
    return *this;
}

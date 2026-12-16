struct T_00211810 { int d[11]; };

// 0x00211810
T_00211810* FUN_00211810(T_00211810* first, T_00211810* last, T_00211810* dest)
{
    for (; first != last; ++first, ++dest)
        if (dest)
            *dest = *first;
    return dest;
}


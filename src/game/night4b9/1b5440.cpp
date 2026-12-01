struct Obj_001B5440
{
    void FUN_001b5440(int v);
};

// 0x001B5440
// parked: source shape
void Obj_001B5440::FUN_001b5440(int v)
{
    char* t = (char*)this;
    char* a = t + 4 + (*(int**)(t + 4))[3];
    char* b = a + 4 + (*(int**)(a + 4))[2];
    char* y = *(char**)(b + 0x20);
    int off = *(int*)(y + 4);
    *(int*)(b + 0x30 + off) = v;
}

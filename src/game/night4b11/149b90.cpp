struct E_00149B90
{
    unsigned short next;
    char pad[70];
};

struct S_00149B90
{
    char pad[0x1006];
    unsigned short head;
    E_00149B90* arr;
    unsigned short FUN_00149b90();
};

// 0x00149B90
unsigned short S_00149B90::FUN_00149b90()
{
    unsigned short h = head;
    if (h == 0)
        return 0;
    head = arr[h].next;
    return h;
}

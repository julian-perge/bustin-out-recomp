struct E_001A57D0
{
    char data[36];
};

struct S_001A57D0
{
    char pad0[0xf0];
    E_001A57D0* begin;
    E_001A57D0* end;
    int FUN_001a57d0();
};

// 0x001A57D0
int S_001A57D0::FUN_001a57d0()
{
    return end - begin;
}

// fn_6e608_gamepad_righttrigger
// address 0x6e608  size 0xa5  instructions 40
// callers: fn_63810, fn_6e127
// calls:   fn_6efac, fn_6f318, fn_6f366
// str 0x73aaa "IsInputKeyDown"
// str 0x73ab9 "PlayerController"
// str 0x73aca "Gamepad_RightTrigger"
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e608_gamepad_righttrigger(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e608 */ push(rbp);
    /* 6e609 */ rbp = rdi;
    /* 6e60c */ push(rbx);
    /* 6e60d */ rsp -= 0x28;
    /* 6e611 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e616 */ rbx = rax;
    /* 6e619 */ /* cmp *(u64*)(rax + 0xAD60), 0x0 */
    /* 6e621 */ if ((*(u64*)(rax + 0xAD60) != 0x0)) goto L_6e63d;
    /* 6e623 */ rsi = (u64)&str_73aaa; /* "IsInputKeyDown" */
    /* 6e62a */ rdi = (u64)&str_73ab9; /* "PlayerController" */
    /* 6e631 */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* 6e636 */ *(u64*)(rbx + 0xAD60) = rax;

    L_6e63d:
    /* 6e63d */ eax = *(u32*)(rbx + 0xAD68);
    /* 6e643 */ /* test eax, eax */
    /* 6e645 */ if (((eax & eax) != 0)) goto L_6e667;
    /* 6e647 */ rdi = (u64)&str_73aca; /* "Gamepad_RightTrigger" */
    /* 6e64e */ rax = (u64)&g_3d810;
    /* 6e655 */ rax -= 0x36080;
    /* 6e65b */ call rax;
    /* 6e65d */ /* asm: rdx, rax */
    /* 6e65f */ *(u32*)(rbx + 0xAD68) = edx;
    /* 6e665 */ eax = edx;

    L_6e667:
    /* 6e667 */ rsi = *(u64*)(rbx + 0xAD60);
    /* 6e66e */ rdx = rsp;
    /* 6e671 */ rdi = rbp;
    /* 6e674 */ *(u32*)(rsp) = eax;
    /* 6e677 */ *(u32*)(rsp + 0x19) &= 0x0;
    /* 6e67c */ *(u32*)(rsp + 0x4) &= 0x0;
    /* 6e681 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* 6e687 */ *(u64*)(rsp + 0x10) &= 0x0;
    /* 6e68d */ *(u32*)(rsp + 0x1C) &= 0x0;
    /* 6e692 */ *(u8*)(rsp + 0x18) = 0x0;
    /* 6e697 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* 6e69c */ eax ^= eax;
    /* 6e69e */ /* cmp *(u8*)(rsp + 0x18), 0x0 */
    /* 6e6a3 */ al = ((*(u8*)(rsp + 0x18) != 0x0) ? 1 : 0); /* setne */
    /* 6e6a6 */ rsp += 0x28;
    /* 6e6aa */ pop(rbx);
    /* 6e6ab */ pop(rbp);
    /* 6e6ac */ return rax;
}

// fn_bbf0
// address 0xbbf0  size 0x81  instructions 35
// callers: fn_6600
// calls:   fn_15a90
// global g_409f0 (width 4)
// global g_41830 (width 8)
// global g_42ab8 (width 8)
// global g_4aad0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bbf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0bbf0 */ push(rbp);
    /* 0bbf1 */ rbp = rsp;
    /* 0bbf4 */ rsp -= 0x20;
    /* 0bbf8 */ al = sil;
    /* 0bbfb */ *(u64*)(rbp - 0x8) = rdi;
    /* 0bbff */ al &= 0x1;
    /* 0bc01 */ *(u8*)(rbp - 0x9) = al;
    /* 0bc04 */ rdi = (u64)(rbp - 0x20);
    /* 0bc08 */ esi ^= esi;
    /* 0bc0a */ edx = 0x10;
    /* 0bc0f */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0bc14 */ /* test *(u8*)(rbp - 0x9), 0x1 */
    /* 0bc18 */ if (((*(u8*)(rbp - 0x9) & 0x1) == 0)) goto L_bc3b;
    /* 0bc1a */ eax = *(u32*)(g_409f0);
    /* 0bc20 */ *(u32*)(rbp - 0x20) = eax;
    /* 0bc23 */ rax = *(u64*)(g_41830);
    /* 0bc2a */ rdi = *(u64*)(rbp - 0x8);
    /* 0bc2e */ rsi = *(u64*)(g_4aad0);
    /* 0bc35 */ rdx = (u64)(rbp - 0x20);
    /* 0bc39 */ call rax;

    L_bc3b:
    /* 0bc3b */ rdi = (u64)(rbp - 0x20);
    /* 0bc3f */ esi ^= esi;
    /* 0bc41 */ edx = 0x10;
    /* 0bc46 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0bc4b */ al = *(u8*)(rbp - 0x9);
    /* 0bc4e */ al &= 0x1;
    /* 0bc50 */ *(u8*)(rbp - 0x20) = al;
    /* 0bc53 */ rax = *(u64*)(g_41830);
    /* 0bc5a */ rdi = *(u64*)(rbp - 0x8);
    /* 0bc5e */ rsi = *(u64*)(g_42ab8);
    /* 0bc65 */ rdx = (u64)(rbp - 0x20);
    /* 0bc69 */ call rax;
    /* 0bc6b */ rsp += 0x20;
    /* 0bc6f */ pop(rbp);
    /* 0bc70 */ return rax;
}

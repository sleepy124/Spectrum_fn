// fn_87990
// address 0x87990  size 0x54  instructions 28
// callers: fn_b8a50
// calls:   fn_84600
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87990(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87990 */ push(rbp);
    /* 87991 */ ebp = esi;
    /* 87993 */ push(rbx);
    /* 87994 */ push(rcx);
    /* 87995 */ rbx = *(u64*)(g_143850);
    /* 8799c */ rax = *(u64*)(rbx + 0x1390);
    /* 879a3 */ rsi = (u64)(rax + 0x258);
    /* 879aa */ fn_84600(a0, a1, a2, a3, a4, a5);
    /* 879af */ /* test al, al */
    /* 879b1 */ if (((al & al) != 0)) goto L_879e2;
    /* 879b3 */ /* test ebp, ebp */
    /* 879b5 */ if (((ebp & ebp) == 0)) goto L_879d7;
    /* 879b7 */ /* cmp *(u32*)(rbx + 0x1404), ebp */
    /* 879bd */ if ((*(u32*)(rbx + 0x1404) == ebp)) goto L_ext_879e4; /* outside */
    /* 879bf */ /* cmp *(u32*)(rbx + 0x1434), ebp */
    /* 879c5 */ if ((*(u32*)(rbx + 0x1434) == ebp)) goto L_ext_879e4; /* outside */
    /* 879c7 */ /* cmp *(u32*)(rbx + 0x1EE4), ebp */
    /* 879cd */ if ((*(u32*)(rbx + 0x1EE4) == ebp)) goto L_ext_879e4; /* outside */
    /* 879cf */ /* cmp *(u32*)(rbx + 0x1EF8), ebp */
    /* 879d5 */ if ((*(u32*)(rbx + 0x1EF8) == ebp)) goto L_ext_879e4; /* outside */

    L_879d7:
    /* 879d7 */ al = *(u8*)(rbx + 0x1402);
    /* 879dd */ eax ^= 0x1;
    /* 879e0 */ goto L_ext_879e4;

    L_879e2:
    /* 879e2 */ eax ^= eax;
    /* 879e4 */ pop(rdx);
    /* 879e5 */ pop(rbx);
    /* 879e6 */ pop(rbp);
    /* 879e7 */ return rax;
}

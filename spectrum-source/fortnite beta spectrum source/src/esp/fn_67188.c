// fn_67188
// address 0x67188  size 0xd13  instructions 19
// callers: fn_63810, fn_6b6e8, fn_d9f50_fortplayerpawnathena
// calls:   fn_6f23e
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_67188(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 67188 */ push(r15);
    /* 6718a */ r15d ^= r15d;
    /* 6718d */ push(r14);
    /* 6718f */ push(r13);
    /* 67191 */ push(r12);
    /* 67193 */ push(rbp);
    /* 67194 */ push(rbx);
    /* 67195 */ rbx = (u64)&g_3d810;
    /* 6719c */ rsp -= 0x138;
    /* 671a3 */ /* cmp *(u8*)(rbx + 0xB408), 0x0 */
    /* 671aa */ if ((*(u8*)(rbx + 0xB408) == 0x0)) goto L_67e87;
    /* 671b0 */ *(u64*)(rsp + 0x80) = rsi;
    /* 671b8 */ rbp = rdi;
    /* 671bb */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 671c0 */ /* asm: r15d, eax */
    /* 671c2 */ /* test r15d, r15d */
    /* 671c5 */ if (((r15d & r15d) == 0)) goto L_67e87;
    /* 671cb */ r13 = *(u64*)(rbx + 0xAF10);
    /* 671d2 */ goto L_ext_3e010;
}

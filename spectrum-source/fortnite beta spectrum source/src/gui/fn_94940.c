// fn_94940
// address 0x94940  size 0xa0  instructions 9
// callers: fn_99e40_navupdatewindowing
// calls:   fn_948e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94940(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94940 */ push(rbx);
    /* 94941 */ rbx = *(u64*)(g_143850);
    /* 94948 */ /* cmp *(u64*)(rbx + 0x1EE8), 0x0 */
    /* 94950 */ if ((*(u64*)(rbx + 0x1EE8) == 0x0)) goto L_949de;
    /* 94956 */ edi = *(u32*)(rbx + 0x1F48);
    /* 9495c */ edx = *(u32*)(rbx + 0x1F4C);
    /* 94962 */ /* cmp *(u32*)(rbx + 0x1EE4), edi */
    /* 94968 */ if ((*(u32*)(rbx + 0x1EE4) == edi)) goto L_949a2;
    /* 9496a */ eax = *(u32*)(rbx + 0x1EF0);
}

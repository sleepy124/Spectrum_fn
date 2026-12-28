// fn_9f7e0
// address 0x9f7e0  size 0x3a  instructions 18
// callers: fn_a41b0
// global g_143860 (width 8)
// global g_143880 (width 8)
// global g_143890 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f7e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f7e0 */ rcx = *(u64*)(g_143860);
    /* 9f7e7 */ esi = esi;
    /* 9f7e9 */ r8 = *(u64*)(g_143890);
    /* 9f7f0 */ rdx = (u64)(rcx rsi);
    /* 9f7f4 */ /* cmp r8, rdx */
    /* 9f7f7 */ if (((u64)r8 < (u64)rdx)) goto L_ext_9f81a; /* outside */
    /* 9f7f9 */ eax ^= eax;
    /* 9f7fb */ /* cmp rdi, *(u64*)(g_143880) */
    /* 9f802 */ if (((u64)rdi >= (u64)*(u64*)(g_143880))) goto L_9f80a;
    /* 9f804 */ rdx = (u64)(r8 + 0x1);
    /* 9f808 */ goto L_ext_9f81a;

    L_9f80a:
    /* 9f80a */ r8b = *(u8*)(rdi rax);
    /* 9f80e */ *(u8*)(rcx rax) = r8b;
    /* 9f812 */ rax++;
    /* 9f815 */ /* cmp rsi, rax */
    /* 9f818 */ if ((rsi != rax)) goto L_9f80a;
    /* 9f81a */ *(u64*)(g_143860) = rdx;
    /* 9f821 */ return rax;
}

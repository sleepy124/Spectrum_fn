// fn_895d0
// address 0x895d0  size 0x17  instructions 6
// callers: fn_c3dc0
// calls:   fn_89590
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_895d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 895d0 */ fn_89590(a0, a1, a2, a3, a4, a5);
    /* 895d5 */ /* test al, al */
    /* 895d7 */ if (((al & al) == 0)) goto L_895e6;
    /* 895d9 */ rax = *(u64*)(g_143850);
    /* 895e0 */ al = *(u8*)(rax + 0x1440);

    L_895e6:
    /* 895e6 */ return rax;
}

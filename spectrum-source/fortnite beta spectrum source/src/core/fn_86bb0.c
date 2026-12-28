// fn_86bb0
// address 0x86bb0  size 0x1d  instructions 9
// callers: (none)
// global g_838e0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86bb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86bb0 */ rsi = (s32)*(u32*)(rdi);
    /* 86bb3 */ /* cmp rsi, 0x1 */
    /* 86bb7 */ if (((u64)rsi <= (u64)0x1)) goto L_86bcc;
    /* 86bb9 */ rdi = *(u64*)(rdi + 0x8);
    /* 86bbd */ push(0x10);
    /* 86bbf */ rcx = (u64)&g_838e0;
    /* 86bc6 */ pop(rdx);
    /* 86bc7 */ return fn_d5f60(a0, a1, a2, a3, a4, a5); /* tail */

    L_86bcc:
    /* 86bcc */ return rax;
}

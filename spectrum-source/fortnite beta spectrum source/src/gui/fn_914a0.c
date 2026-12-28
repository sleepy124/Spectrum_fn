// fn_914a0
// address 0x914a0  size 0x83  instructions 37
// callers: fn_9d410_missing_text
// calls:   fn_91450, fn_914a0, fn_d5f60
// global g_83910 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_914a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 914a0 */ push(r12);
    /* 914a2 */ r12 = rdi;
    /* 914a5 */ push(rbp);
    /* 914a6 */ push(rbx);
    /* 914a7 */ rsp -= 0x10;
    /* 914ab */ *(u64*)(rsp + 0x8) = rsi;
    /* 914b0 */ rsi = (u64)(rsp + 0x8);
    /* 914b5 */ fn_91450(a0, a1, a2, a3, a4, a5);
    /* 914ba */ rax = *(u64*)(rsp + 0x8);
    /* 914bf */ /* cmp *(u8*)(rax + 0xCC), 0x0 */
    /* 914c6 */ if ((*(u8*)(rax + 0xCC) == 0x0)) goto L_9151a;
    /* 914c8 */ rsi = (s32)*(u32*)(rax + 0x1A8);
    /* 914cf */ rbp = rsi;
    /* 914d2 */ /* cmp rsi, 0x1 */
    /* 914d6 */ if (((u64)rsi <= (u64)0x1)) goto L_914ee;
    /* 914d8 */ rdi = *(u64*)(rax + 0x1B0);
    /* 914df */ push(0x8);
    /* 914e1 */ rcx = (u64)&g_83910;
    /* 914e8 */ pop(rdx);
    /* 914e9 */ fn_d5f60(a0, a1, a2, a3, a4, a5);

    L_914ee:
    /* 914ee */ ebx ^= ebx;

    L_914f0:
    /* 914f0 */ /* cmp ebp, ebx */
    /* 914f2 */ if (((s32)ebp <= (s32)ebx)) goto L_9151a;
    /* 914f4 */ rax = *(u64*)(rsp + 0x8);
    /* 914f9 */ rax = *(u64*)(rax + 0x1B0);
    /* 91500 */ rsi = *(u64*)(rax rbx * 8);
    /* 91504 */ /* cmp *(u8*)(rsi + 0xCC), 0x0 */
    /* 9150b */ if ((*(u8*)(rsi + 0xCC) == 0x0)) goto L_91515;
    /* 9150d */ rdi = r12;
    /* 91510 */ fn_914a0(a0, a1, a2, a3, a4, a5);

    L_91515:
    /* 91515 */ rbx++;
    /* 91518 */ goto L_914f0;

    L_9151a:
    /* 9151a */ rsp += 0x10;
    /* 9151e */ pop(rbx);
    /* 9151f */ pop(rbp);
    /* 91520 */ pop(r12);
    /* 91522 */ return rax;
}

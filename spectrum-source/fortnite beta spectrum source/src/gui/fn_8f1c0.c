// fn_8f1c0
// address 0x8f1c0  size 0xa9  instructions 31
// callers: fn_8f270_s_s, fn_8f920
// calls:   fn_8f180
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f1c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f1c0 */ rsp -= 0xD8;
    /* 8f1c7 */ *(u64*)(rsp + 0x28) = rsi;
    /* 8f1cc */ *(u64*)(rsp + 0x30) = rdx;
    /* 8f1d1 */ *(u64*)(rsp + 0x38) = rcx;
    /* 8f1d6 */ *(u64*)(rsp + 0x40) = r8;
    /* 8f1db */ *(u64*)(rsp + 0x48) = r9;
    /* 8f1e0 */ /* test al, al */
    /* 8f1e2 */ if (((al & al) == 0)) goto L_8f21b;
    /* 8f1e4 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* 8f1e9 */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* 8f1ee */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* 8f1f3 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* 8f1fb */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* 8f203 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* 8f20b */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* 8f213 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_8f21b:
    /* 8f21b */ rax = *(u64*)(g_143850);
    /* 8f222 */ /* cmp *(u8*)(rax + 0x2660), 0x0 */
    /* 8f229 */ if ((*(u8*)(rax + 0x2660) == 0x0)) goto L_8f261;
    /* 8f22b */ rcx = (u64)(rsp + 0xE0);
    /* 8f233 */ rsi = rdi;
    /* 8f236 */ rdx = (u64)(rsp + 0x8);
    /* 8f23b */ /* asm: rdi, rax */
    /* 8f23d */ *(u64*)(rsp + 0x10) = rcx;
    /* 8f242 */ rcx = (u64)(rsp + 0x20);
    /* 8f247 */ *(u32*)(rsp + 0x8) = 0x8;
    /* 8f24f */ *(u32*)(rsp + 0xC) = 0x30;
    /* 8f257 */ *(u64*)(rsp + 0x18) = rcx;
    /* 8f25c */ fn_8f180(a0, a1, a2, a3, a4, a5);

    L_8f261:
    /* 8f261 */ rsp += 0xD8;
    /* 8f268 */ return rax;
}

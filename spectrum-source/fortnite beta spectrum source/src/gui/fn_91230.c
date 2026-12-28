// fn_91230
// address 0x91230  size 0x10f  instructions 53
// callers: fn_bfc10, fn_c0920_menubar, fn_c3dc0, fn_c6b20, fn_c6e60, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d3b40
// calls:   fn_911b0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91230(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91230 */ push(rbp);
    /* 91231 */ push(rbx);
    /* 91232 */ push(rdx);
    /* 91233 */ rbp = *(u64*)(g_143850);
    /* 9123a */ eax = *(u32*)(rbp + 0x1E90);
    /* 91240 */ rdi = (u64)(rbp + 0x1E90);
    /* 91247 */ rbx = *(u64*)(rbp + 0x1390);
    /* 9124e */ esi = (u64)(rax + 0x1);
    /* 91251 */ fn_911b0(a0, a1, a2, a3, a4, a5);
    /* 91256 */ rax = (s32)*(u32*)(rbp + 0x1E90);
    /* 9125d */ edx = *(u32*)(rbx + 0x10);
    /* 91260 */ xmm0 = *(f32*)(rbx + 0x15C);
    /* 91268 */ rax--;
    /* 9126b */ /* asm: rax, rax, 0x38 */
    /* 9126f */ rax += *(u64*)(rbp + 0x1E98);
    /* 91276 */ *(u32*)(rax) = edx;
    /* 91278 */ rdx = *(u64*)(rbx + 0x118);
    /* 9127f */ *(u64*)(rax + 0x4) = rdx;
    /* 91283 */ rdx = *(u64*)(rbx + 0x120);
    /* 9128a */ *(u64*)(rax + 0x14) = rdx;
    /* 9128e */ rdx = *(u64*)(rbx + 0x130);
    /* 91295 */ *(f32*)(rax + 0x1C) = xmm0;
    /* 9129a */ xmm0 = *(f32*)(rbx + 0x164);
    /* 912a2 */ *(u64*)(rax + 0xC) = rdx;
    /* 912a6 */ rdx = *(u64*)(rbx + 0x140);
    /* 912ad */ *(f32*)(rax + 0x20) = xmm0;
    /* 912b2 */ xmm0 = *(f32*)(rbx + 0x150);
    /* 912ba */ *(u64*)(rax + 0x24) = rdx;
    /* 912be */ edx = *(u32*)(rbp + 0x1408);
    /* 912c4 */ *(f32*)(rax + 0x2C) = xmm0;
    /* 912c9 */ xmm0 = *(f32*)(rbx + 0x118);
    /* 912d1 */ /* asm: xmm0, dword ptr [rbx + 0x28] */
    /* 912d6 */ *(u32*)(rax + 0x30) = edx;
    /* 912d9 */ dl = *(u8*)(rbx + 0x158);
    /* 912df */ /* cmp *(u32*)(rbp + 0x13EC), 0x0 */
    /* 912e6 */ /* asm: xmm0, dword ptr [rbx + 0x160] */
    /* 912ee */ *(u8*)(rax + 0x35) = (/* ne */ flags ? 1 : 0); /* setne */
    /* 912f2 */ *(u8*)(rax + 0x36) = dl;
    /* 912f5 */ dl = *(u8*)(rbp + 0x1441);
    /* 912fb */ *(u8*)(rax + 0x37) = 0x1;
    /* 912ff */ *(u8*)(rax + 0x34) = dl;
    /* 91302 */ *(f32*)(rbx + 0x164) = xmm0;
    /* 9130a */ *(f32*)(rbx + 0x15C) = xmm0;
    /* 91312 */ rax = *(u64*)(rbx + 0x118);
    /* 91319 */ *(u64*)(rbx + 0x140) &= 0x0;
    /* 91321 */ *(u64*)(rbx + 0x130) = rax;
    /* 91328 */ /* cmp *(u8*)(rbp + 0x2660), 0x0 */
    /* 9132f */ if ((*(u8*)(rbp + 0x2660) == 0x0)) goto L_9133b;
    /* 91331 */ *(u32*)(rbp + 0x2698) = 0xFF7FFFFF;

    L_9133b:
    /* 9133b */ pop(rax);
    /* 9133c */ pop(rbx);
    /* 9133d */ pop(rbp);
    /* 9133e */ return rax;
}

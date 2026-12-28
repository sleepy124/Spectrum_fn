// fn_a4440_proggyclean_ttf_dpx
// address 0xa4440  size 0x37  instructions 54
// callers: fn_a4520
// calls:   fn_a36a0, fn_a41b0, fn_d65d0
// str 0xe9338 "ProggyClean.ttf, %dpx"
// global g_e93e4 (width 4)
// global g_e9430 (width 8)
// global g_ee5a0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4440_proggyclean_ttf_dpx(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4440 */ push(rbp);
    /* a4441 */ rbp = rdi;
    /* a4444 */ push(rbx);
    /* a4445 */ rsp -= 0x88;
    /* a444c */ /* test rsi, rsi */
    /* a444f */ if (((rsi & rsi) == 0)) goto L_a445b;
    /* a4451 */ push(0x20);
    /* a4453 */ pop(rcx);
    /* a4454 */ rdi = rsp;
    /* a4457 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* a4459 */ goto L_ext_a4477;

    L_a445b:
    /* a445b */ rdi = rsp;
    /* a445e */ fn_a36a0(a0, a1, a2, a3, a4, a5);
    /* a4463 */ *(u8*)(rsp + 0xE) = 0x1;
    /* a4468 */ rax = 0x100000001;
    /* a4472 */ *(u64*)(rsp + 0x14) = rax;
    /* a4477 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* a447d */ xmm0 = 0;
    /* a4480 */ /* asm: xmm0, xmm1 */
    /* a4483 */ xmm0 = *(f32*)(g_e93e4);
    /* a448b */ if (/* b */ flags) goto L_ext_a4496; /* outside */
    /* a448d */ *(f32*)(rsp + 0x1C) = xmm0;
    /* a4493 */ xmm1 = xmm0;
    /* a4496 */ /* cmp *(u8*)(rsp + 0x4A), 0x0 */
    /* a449b */ if ((*(u8*)(rsp + 0x4A) != 0x0)) goto L_ext_a44bf; /* outside */
    /* a449d */ /* asm: ecx, xmm1 */
    /* a44a1 */ rdi = (u64)(rsp + 0x4A);
    /* a44a6 */ push(0x28);
    /* a44a8 */ eax ^= eax;
    /* a44aa */ rdx = (u64)&str_e9338; /* "ProggyClean.ttf, %dpx" */
    /* a44b1 */ pop(rsi);
    /* a44b2 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* a44b7 */ xmm0 = *(f32*)(g_e93e4);
    /* a44bf */ xmm1 = *(f32*)(rsp + 0x1C);
    /* a44c5 */ r8 = (u64)&g_ee5a0;
    /* a44cc */ rcx = rsp;
    /* a44cf */ rdi = rbp;
    /* a44d2 */ edx = 0x256F;
    /* a44d7 */ rsi = (u64)&g_e9430;
    /* a44de */ *(u16*)(rsp + 0x48) = 0x85;
    /* a44e5 */ xmm2 = xmm1;
    /* a44e8 */ /* asm: xmm2, xmm0 */
    /* a44ec */ /* asm: eax, xmm2 */
    /* a44f0 */ /* asm: xmm0, eax */
    /* a44f4 */ rax = *(u64*)(rsp + 0x28);
    /* a44f9 */ /* test rax, rax */
    /* a44fc */ if (((rax & rax) != 0)) r8 = rax;
    /* a4500 */ *(f32*)(rsp + 0x24) = xmm0;
    /* a4506 */ xmm0 = xmm1;
    /* a4509 */ fn_a41b0(a0, a1, a2, a3, a4, a5);
    /* a450e */ rsp += 0x88;
    /* a4515 */ pop(rbx);
    /* a4516 */ pop(rbp);
    /* a4517 */ return rax;
}

// fn_67e9b
// address 0x67e9b  size 0x8b5  instructions 125
// callers: fn_63810
// calls:   fn_6bbea, fn_6ca98, fn_6e068, fn_6e2a0, fn_6e40c, fn_6e7f2, fn_6eaca, fn_6eba0, fn_6ed7e, fn_6eeb9, fn_6efe6, fn_6f0eb, fn_6f1a7, fn_6f23e, fn_6f366, imp_1c9b0
// global g_3d810 (width 8)
// global g_741d8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_67e9b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 67e9b */ r11 = (u64)&g_3d810;
    /* 67ea2 */ /* cmp *(u64*)(r11 + 0x1BDB0), 0x0 */
    /* 67eaa */ if ((*(u64*)(r11 + 0x1BDB0) == 0x0)) goto L_6874f;
    /* 67eb0 */ push(r15);
    /* 67eb2 */ /* asm: rdi, rax */
    /* 67eb4 */ rdi = r8;
    /* 67eb7 */ push(r14);
    /* 67eb9 */ push(r13);
    /* 67ebb */ push(r12);
    /* 67ebd */ push(rbp);
    /* 67ebe */ rbp = rdx;
    /* 67ec1 */ push(rbx);
    /* 67ec2 */ rbx = rsi;
    /* 67ec5 */ rsp -= 0x1A8;
    /* 67ecc */ *(u32*)(rsp + 0x10) = r9d;
    /* 67ed1 */ rdx = (u64)(rsp + 0x90);
    /* 67ed9 */ *(u64*)(rsp + 0x8) = rcx;
    /* 67ede */ *(u64*)(rsp + 0x20) = rax;
    /* 67ee3 */ *(f64*)(rsp + 0x38) = xmm2;
    /* 67ee9 */ *(f64*)(rsp + 0x30) = xmm1;
    /* 67eef */ *(f64*)(rsp + 0x28) = xmm0;
    /* 67ef5 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 67efa */ rsi = *(u64*)(rax + 0x60);
    /* 67efe */ fn_6e7f2(a0, a1, a2, a3, a4, a5);
    /* 67f03 */ /* test eax, eax */
    /* 67f05 */ if (((eax & eax) != 0)) goto L_67f3b;
    /* 67f07 */ rdi = *(u64*)(rsp + 0x8);
    /* 67f0c */ rsi = (u64)(rsp + 0x90);
    /* 67f14 */ fn_6eba0(a0, a1, a2, a3, a4, a5);
    /* 67f19 */ /* test eax, eax */
    /* 67f1b */ if (((eax & eax) == 0)) goto L_6873d;
    /* 67f21 */ xmm0 = *(f64*)(g_741d8);
    /* 67f29 */ /* asm: xmm0, qword ptr [rsp + 0xa0] */
    /* 67f32 */ *(f64*)(rsp + 0xA0) = xmm0;

    L_67f3b:
    /* 67f3b */ rdx = (u64)(rsp + 0x60);
    /* 67f40 */ rsi = (u64)(rsp + 0x90);
    /* 67f48 */ rdi = rbx;
    /* 67f4b */ fn_6eaca(a0, a1, a2, a3, a4, a5);
    /* 67f50 */ /* test eax, eax */
    /* 67f52 */ if (((eax & eax) == 0)) goto L_6873d;
    /* 67f58 */ xmm0 = *(f64*)(rsp + 0x60);
    /* 67f5e */ xmm1 = 0;
    /* 67f61 */ /* asm: xmm1, xmm0 */
    /* 67f65 */ if (/* a */ flags) goto L_6873d;
    /* 67f6b */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 67f70 */ /* asm: xmm2, dword ptr [rax + 0x6384] */
    /* 67f78 */ /* asm: xmm0, xmm2 */
    /* 67f7c */ if (/* a */ flags) goto L_6873d;
    /* 67f82 */ xmm0 = *(f64*)(rsp + 0x68);
    /* 67f88 */ /* asm: xmm1, xmm0 */
    /* 67f8c */ if (/* a */ flags) goto L_6873d;
    /* 67f92 */ /* asm: xmm1, dword ptr [rax + 0x6388] */
    /* 67f9a */ /* asm: xmm0, xmm1 */
    /* 67f9e */ if (/* a */ flags) goto L_6873d;
    /* 67fa4 */ rdi = (u64)(rsp + 0xE0);
    /* 67fac */ eax ^= eax;
    /* 67fae */ push(0xC);
    /* 67fb0 */ pop(rcx);
    /* 67fb1 */ /* asm: dword ptr [rdi], eax */
    /* 67fb3 */ rax = (u64)&g_3d810;
    /* 67fba */ /* test *(u8*)(rsp + 0x10), 0x1 */
    /* 67fbf */ if (((*(u8*)(rsp + 0x10) & 0x1) == 0)) goto L_68241;
    /* 67fc5 */ rax = *(u64*)(rax + 0xAF10);
    /* 67fcc */ rbx = rbp;
    /* 67fcf */ rbx >>= 0x5;
    /* 67fd3 */ *(u64*)(rsp + 0x40) = rax;
    /* 67fd8 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 67fdd */ /* asm: r14, rax */
    /* 67fdf */ eax = *(u32*)(rbp + 0xC);
    /* 67fe2 */ *(u32*)(rsp + 0x1C) = eax;
    /* 67fe6 */ rax = rbp;
    /* 67fe9 */ rax >>= 0xD;
    /* 67fed */ ebx ^= eax;
    /* 67fef */ /* asm: eax, dword ptr [rsp + 0x1c], 0x9e3779b1 */
    /* 67ff7 */ ebx ^= eax;
    /* 67ff9 */ esi = ebx;
    /* 67ffb */ esi &= 0x3F;
    /* 67ffe */ /* asm: rax, rsi, 0xa0 */
    /* 68005 */ rax += r14;
    /* 68008 */ /* cmp rbp, *(u64*)(rax + 0xADA8) */
    /* 6800f */ if ((rbp != *(u64*)(rax + 0xADA8))) goto L_6805d;
    /* 68011 */ edx = *(u32*)(rsp + 0x1C);
    /* 68015 */ /* cmp edx, *(u32*)(rax + 0xADB0) */
    /* 6801b */ if ((edx != *(u32*)(rax + 0xADB0))) goto L_6805d;
    /* 6801d */ r15d = *(u32*)(rax + 0xADB4);
    /* 68024 */ /* cmp r15d, 0x1 */
    /* 68028 */ if (((s32)r15d <= (s32)0x1)) goto L_6805d;
    /* 6802a */ rdi = *(u64*)(r14 + 0xAD88);
    /* 68031 */ rax = *(u64*)(rax + 0xADB8);
    /* 68038 */ /* cmp rax, rdi */
    /* 6803b */ if (((u64)rax >= (u64)rdi)) goto L_6805d;
    /* 6803d */ rdi -= rax;
    /* 68040 */ /* cmp rdi, 0x1E847F */
    /* 68047 */ if (((u64)rdi > (u64)0x1E847F)) goto L_6805d;
    /* 68049 */ /* asm: rsi, rsi, 0xa0 */
    /* 68050 */ rax = (u64)(r14 rsi + 0xADC0);
    /* 68058 */ goto L_681e8;

    L_6805d:
    /* 6805d */ rax = (u64)&g_3d810;
    /* 68064 */ rax = *(u64*)(rax + 0xAF10);
    /* 6806b */ rdi = (u64)(rsp + 0x118);
    /* 68073 */ rsi = rbp;
    /* 68076 */ *(u64*)(rsp + 0x118) &= 0x0;
    /* 6807f */ *(u64*)(rsp + 0x120) &= 0x0;
    /* 68088 */ rax += 0x8CADEC2;
    /* 6808e */ call rax;
    /* 68090 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 68095 */ r8 = *(u64*)(rsp + 0x118);
    /* 6809d */ /* asm: r15d, eax */
    /* 6809f */ /* test r15d, r15d */
    /* 680a2 */ if (((r15d & r15d) != 0)) goto L_68104;
    /* 680a4 */ rsi = *(u64*)(rsp + 0x120);
    /* 680ac */ rdi = r8;
    /* 680af */ fn_6f0eb(a0, a1, a2, a3, a4, a5);
    /* 680b4 */ /* test eax, eax */
    /* 680b6 */ if (((eax & eax) == 0)) goto L_680c4;
    /* 680b8 */ esi = *(u32*)(rsp + 0x120);
    /* 680bf */ rax = r8;
    /* 680c2 */ goto L_680e8;

    L_680c4:
    /* 680c4 */ rdi = *(u64*)(rbp + 0x2F8);
    /* 680cb */ rsi = *(u64*)(rbp + 0x300);
    /* 680d2 */ fn_6f0eb(a0, a1, a2, a3, a4, a5);
    /* 680d7 */ /* test eax, eax */
    /* 680d9 */ eax = 0x0;
    /* 680de */ if (/* e */ flags) goto L_68109;
    /* 680e0 */ esi = *(u32*)(rbp + 0x300);
}

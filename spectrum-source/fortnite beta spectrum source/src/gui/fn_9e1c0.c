// fn_9e1c0
// address 0x9e1c0  size 0x12f  instructions 103
// callers: fn_9e320
// calls:   fn_84af0, fn_8dbe0, fn_9e170, fn_a6540, fn_a6610, fn_a8680, fn_ad2f0, fn_d59e0, fn_d5a20
// global g_e8648 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e1c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e1c0 */ push(r12);
    /* 9e1c2 */ r12d = esi;
    /* 9e1c5 */ push(rbp);
    /* 9e1c6 */ push(rbx);
    /* 9e1c7 */ rbx = rdi;
    /* 9e1ca */ rsp -= 0x60;
    /* 9e1ce */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 9e1d3 */ /* asm: rdi, rax */
    /* 9e1d5 */ fn_84af0(a0, a1, a2, a3, a4, a5);
    /* 9e1da */ rbx = *(u64*)(rbx + 0x2C0);
    /* 9e1e1 */ *(f64*)(rsp + 0x10) = xmm0;
    /* 9e1e7 */ *(f64*)(rsp + 0x18) = xmm1;
    /* 9e1ed */ /* cmp *(u32*)(rbx), 0x0 */
    /* 9e1f0 */ if ((*(u32*)(rbx) != 0x0)) goto L_9e1fa;
    /* 9e1f2 */ rdi = rbx;
    /* 9e1f5 */ fn_a6540(a0, a1, a2, a3, a4, a5);

    L_9e1fa:
    /* 9e1fa */ xmm1 = *(f32*)(rsp + 0x1C);
    /* 9e200 */ rbp = (u64)(rsp + 0x20);
    /* 9e205 */ ecx ^= ecx;
    /* 9e207 */ rdi = rbx;
    /* 9e20a */ xmm0 = *(f32*)(g_e8648);
    /* 9e212 */ xmm2 = *(f32*)(rsp + 0x18);
    /* 9e218 */ rdx = (u64)(rsp + 0x8);
    /* 9e21d */ rsi = rbp;
    /* 9e220 */ /* asm: xmm1, xmm0 */
    /* 9e224 */ /* asm: xmm2, xmm0 */
    /* 9e228 */ *(f32*)(rsp + 0xC) = xmm1;
    /* 9e22e */ xmm1 = *(f32*)(rsp + 0x14);
    /* 9e234 */ *(f32*)(rsp + 0x8) = xmm2;
    /* 9e23a */ xmm2 = *(f32*)(rsp + 0x10);
    /* 9e240 */ /* asm: xmm1, xmm0 */
    /* 9e244 */ /* asm: xmm2, xmm0 */
    /* 9e248 */ *(f32*)(rsp + 0x24) = xmm1;
    /* 9e24e */ *(f32*)(rsp + 0x20) = xmm2;
    /* 9e254 */ fn_ad2f0(a0, a1, a2, a3, a4, a5);
    /* 9e259 */ rsi = (u64)(rsp + 0x10);
    /* 9e25e */ r8d ^= r8d;
    /* 9e261 */ ecx = r12d;
    /* 9e264 */ rdx = (u64)(rsp + 0x18);
    /* 9e269 */ rdi = rbx;
    /* 9e26c */ xmm0 = 0;
    /* 9e26f */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* 9e274 */ rsi = (s32)*(u32*)(rbx);
    /* 9e277 */ rdi = rbp;
    /* 9e27a */ r8 = rsi;
    /* 9e27d */ rsi--;
    /* 9e280 */ rsi <<= 0x6;
    /* 9e284 */ rsi += *(u64*)(rbx + 0x8);
    /* 9e288 */ push(0x10);
    /* 9e28a */ pop(rcx);
    /* 9e28b */ eax = *(u32*)(rbx + 0x4);
    /* 9e28e */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* 9e290 */ ecx = r8d;
    /* 9e293 */ ecx--;
    /* 9e295 */ *(u32*)(rbx) = ecx;
    /* 9e297 */ if (/* ne */ flags) goto L_9e2b5;
    /* 9e299 */ /* test eax, eax */
    /* 9e29b */ if (((eax & eax) != 0)) goto L_9e2a8;
    /* 9e29d */ push(0x8);
    /* 9e29f */ rdi = rbx;
    /* 9e2a2 */ pop(rsi);
    /* 9e2a3 */ fn_9e170(a0, a1, a2, a3, a4, a5);

    L_9e2a8:
    /* 9e2a8 */ rdi = (s32)*(u32*)(rbx);
    /* 9e2ab */ rdi <<= 0x6;
    /* 9e2af */ rdi += *(u64*)(rbx + 0x8);
    /* 9e2b3 */ goto L_ext_9e2ef;

    L_9e2b5:
    /* 9e2b5 */ /* cmp ecx, eax */
    /* 9e2b7 */ if ((ecx != eax)) goto L_9e2d4;
    /* 9e2b9 */ eax = ecx;
    /* 9e2bb */ push(0x2);
    /* 9e2bd */ pop(rsi);
    /* 9e2be */ rdi = rbx;
    /* 9e2c1 */ /* sign extend for idiv */
    /* 9e2c2 */ /* rax = rdx:rax s/ esi */
    /* 9e2c4 */ esi = r8d;
    /* 9e2c7 */ eax += ecx;
    /* 9e2c9 */ /* cmp eax, r8d */
    /* 9e2cc */ if (((s32)eax >= (s32)r8d)) esi = eax;
    /* 9e2cf */ fn_9e170(a0, a1, a2, a3, a4, a5);

    L_9e2d4:
    /* 9e2d4 */ edx = *(u32*)(rbx);
    /* 9e2d6 */ /* test edx, edx */
    /* 9e2d8 */ if (((edx & edx) /* le */)) goto L_9e2eb;
    /* 9e2da */ rsi = *(u64*)(rbx + 0x8);
    /* 9e2de */ rdx <<= 0x6;
    /* 9e2e2 */ rdi = (u64)(rsi + 0x40);
    /* 9e2e6 */ fn_d5a20(a0, a1, a2, a3, a4, a5);

    L_9e2eb:
    /* 9e2eb */ rdi = *(u64*)(rbx + 0x8);
    /* 9e2ef */ push(0x40);
    /* 9e2f1 */ rsi = rbp;
    /* 9e2f4 */ pop(rdx);
    /* 9e2f5 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9e2fa */ eax = *(u32*)(rbx);
    /* 9e2fc */ rdi = rbx;
    /* 9e2ff */ eax++;
    /* 9e301 */ *(u32*)(rbx) = eax;
    /* 9e303 */ fn_a6540(a0, a1, a2, a3, a4, a5);
    /* 9e308 */ rdi = rbx;
    /* 9e30b */ fn_a6610(a0, a1, a2, a3, a4, a5);
    /* 9e310 */ rsp += 0x60;
    /* 9e314 */ pop(rbx);
    /* 9e315 */ pop(rbp);
    /* 9e316 */ pop(r12);
    /* 9e318 */ return rax;
}

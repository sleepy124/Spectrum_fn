// fn_b91c0
// address 0xb91c0  size 0x125  instructions 130
// callers: (none)
// calls:   fn_84fb0, fn_86220_null, fn_89140, fn_8b9d0, fn_8f400, fn_8f570, fn_95620_333, fn_b80c0, fn_b89f0
// global g_ef650 (width 8)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b91c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b91c0 */ push(r15);
    /* b91c2 */ r15 = rdx;
    /* b91c5 */ push(r14);
    /* b91c7 */ r14 = rsi;
    /* b91ca */ push(r13);
    /* b91cc */ push(r12);
    /* b91ce */ push(rbp);
    /* b91cf */ push(rbx);
    /* b91d0 */ rbx = rdi;
    /* b91d3 */ rsp -= 0x58;
    /* b91d7 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b91dc */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* b91e3 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_b93d3; /* outside */
    /* b91e9 */ /* asm: r12, rax */
    /* b91eb */ rax = *(u64*)(g_ef650);
    /* b91f2 */ rbp = *(u64*)(rax);
    /* b91f5 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* b91fa */ rsi = (u64)(rsp + 0x10);
    /* b91ff */ rcx = r15;
    /* b9202 */ rdx = r14;
    /* b9205 */ rdi = (u64)(rsp + 0x8);
    /* b920a */ r13d = xmm0;
    /* b920f */ fn_86220_null(a0, a1, a2, a3, a4, a5);
    /* b9214 */ rsi = *(u64*)(rsp + 0x10);
    /* b9219 */ rdi = *(u64*)(rsp + 0x8);
    /* b921e */ edx ^= edx;
    /* b9220 */ xmm0 = *(f32*)(g_efbd0);
    /* b9228 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b922d */ esi ^= esi;
    /* b922f */ rdi = rbx;
    /* b9232 */ *(f64*)(rsp + 0x18) = xmm0;
    /* b9238 */ xmm0 = *(f32*)(g_efbd0);
    /* b9240 */ push(0x1);
    /* b9242 */ pop(rdx);
    /* b9243 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* b9248 */ xmm4 = *(f32*)(rbp + 0xC54);
    /* b9250 */ xmm3 = *(f32*)(r12 + 0x118);
    /* b925a */ xmm2 = *(f32*)(r12 + 0x11C);
    /* b9264 */ rcx = xmm0;
    /* b9269 */ r12d = xmm0;
    /* b926e */ xmm0 = r13d;
    /* b9273 */ /* asm: xmm0, xmm3 */
    /* b9277 */ xmm5 = xmm4;
    /* b927a */ rcx >>= 0x20;
    /* b927e */ xmm7 = r12d;
    /* b9283 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* b9289 */ /* asm: xmm5, xmm4 */
    /* b928d */ xmm6 = rcx;
    /* b9292 */ *(f32*)(rsp + 0x30) = xmm3;
    /* b9298 */ *(f32*)(rsp + 0x34) = xmm2;
    /* b929e */ *(f32*)(rsp + 0x38) = xmm0;
    /* b92a4 */ xmm0 = xmm1;
    /* b92a7 */ /* asm: xmm0, xmm5 */
    /* b92ab */ /* asm: xmm0, xmm2 */
    /* b92af */ *(f32*)(rsp + 0x3C) = xmm0;
    /* b92b5 */ xmm0 = ecx;
    /* b92b9 */ /* asm: xmm0, xmm1 */
    /* b92be */ /* asm: xmm1, xmm0 */
    /* b92c1 */ /* asm: xmm0, xmm6 */
    /* b92c4 */ /* asm: xmm0, xmm1 */
    /* b92c7 */ xmm1 = 0;
    /* b92ca */ /* asm: xmm7, xmm1 */
    /* b92cd */ /* asm: xmm0, xmm5 */
    /* b92d1 */ if (/* be */ flags) goto L_b92e2;
    /* b92d3 */ xmm1 = r12d;
    /* b92d8 */ /* asm: xmm1, dword ptr [rbp + 0xc68] */
    /* b92e0 */ goto L_ext_b92e5;

    L_b92e2:
    /* b92e2 */ xmm1 = 0;
    /* b92e5 */ xmm7 = r13d;
    /* b92ea */ /* asm: xmm0, xmm2 */
    /* b92ee */ rdi = (u64)(rsp + 0x40);
    /* b92f3 */ *(f32*)(rsp + 0x40) = xmm3;
    /* b92f9 */ /* asm: xmm1, xmm7 */
    /* b92fd */ *(f32*)(rsp + 0x44) = xmm2;
    /* b9303 */ *(f32*)(rsp + 0x4C) = xmm0;
    /* b9309 */ xmm0 = xmm4;
    /* b930c */ /* asm: xmm1, xmm3 */
    /* b9310 */ *(f32*)(rsp + 0x48) = xmm1;
    /* b9316 */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* b931b */ ecx ^= ecx;
    /* b931d */ edx ^= edx;
    /* b931f */ esi ^= esi;
    /* b9321 */ rdi = (u64)(rsp + 0x40);
    /* b9326 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* b932b */ /* test al, al */
    /* b932d */ if (((al & al) == 0)) goto L_ext_b93d3; /* outside */
    /* b9333 */ xmm1 = *(f32*)(rsp + 0x34);
    /* b9339 */ xmm0 = *(f32*)(rsp + 0x30);
    /* b933f */ *(u64*)(rsp + 0x28) &= 0x0;
    /* b9345 */ rsi = (u64)(rsp + 0x38);
    /* b934a */ xmm3 = *(f32*)(rbp + 0xC54);
    /* b9352 */ xmm2 = *(f32*)(rbp + 0xC50);
    /* b935a */ rdi = (u64)(rsp + 0x20);
    /* b935f */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* b9364 */ *(f64*)(rsp + 0x20) = xmm0;
    /* b936a */ push(rax);
    /* b936b */ push(0x0);
    /* b936d */ rcx = *(u64*)(rsp + 0x20);
    /* b9372 */ rdx = *(u64*)(rsp + 0x18);
    /* b9377 */ r9 = (u64)(rsp + 0x38);
    /* b937c */ r8 = (u64)(rsp + 0x28);
    /* b9381 */ fn_8f570(a0, a1, a2, a3, a4, a5);
    /* b9386 */ xmm0 = 0;
    /* b9389 */ xmm6 = r12d;
    /* b938e */ pop(rdx);
    /* b938f */ /* asm: xmm6, xmm0 */
    /* b9392 */ pop(rcx);
    /* b9393 */ if (/* be */ flags) goto L_ext_b93d3; /* outside */
    /* b9395 */ xmm1 = *(f32*)(rsp + 0x34);
    /* b939b */ /* asm: xmm1, dword ptr [rbp + 0xc54] */
    /* b93a3 */ esi ^= esi;
    /* b93a5 */ rdi = rbx;
    /* b93a8 */ xmm0 = *(f32*)(rsp + 0x38);
    /* b93ae */ /* asm: xmm0, dword ptr [rbp + 0xc68] */
    /* b93b6 */ push(0x1);
    /* b93b8 */ rdx = xmm1;
    /* b93bd */ rdx <<= 0x20;
    /* b93c1 */ eax = xmm0;
    /* b93c5 */ rax |= rdx;
    /* b93c8 */ pop(rdx);
    /* b93c9 */ xmm0 = rax;
    /* b93ce */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* b93d3 */ rsp += 0x58;
    /* b93d7 */ pop(rbx);
    /* b93d8 */ pop(rbp);
    /* b93d9 */ pop(r12);
    /* b93db */ pop(r13);
    /* b93dd */ pop(r14);
    /* b93df */ pop(r15);
    /* b93e1 */ return rax;
}

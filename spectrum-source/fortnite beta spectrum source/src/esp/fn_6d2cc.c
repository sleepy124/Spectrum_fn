// fn_6d2cc
// address 0x6d2cc  size 0x121  instructions 78
// callers: fn_6a5ca, fn_6c421
// calls:   fn_6e751_playercontroller, fn_6f23e
// global g_3d810 (width 8)
// global g_73fe8 (width 8)
// global g_74028 (width 8)
// global g_74038 (width 8)
// global g_74040 (width 4)
// global g_74210 (width 4)
// global g_74218 (width 8)
// global g_74220 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6d2cc(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6d2cc */ push(r14);
    /* 6d2ce */ r14 = rdx;
    /* 6d2d1 */ push(r13);
    /* 6d2d3 */ r13 = rdi;
    /* 6d2d6 */ push(r12);
    /* 6d2d8 */ r12 = rsi;
    /* 6d2db */ push(rbp);
    /* 6d2dc */ push(rbx);
    /* 6d2dd */ rsp -= 0x10;
    /* 6d2e1 */ rbx = *(u64*)(rdi + 0x320);
    /* 6d2e8 */ rdi = rbx;
    /* 6d2eb */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6d2f0 */ /* test eax, eax */
    /* 6d2f2 */ if (((eax & eax) != 0)) goto L_6d2fc;

    L_6d2f4:
    /* 6d2f4 */ xmm0 = 0;
    /* 6d2f7 */ goto L_ext_6d3ed;

    L_6d2fc:
    /* 6d2fc */ rax = *(u64*)(rbx);
    /* 6d2ff */ /* test rax, rax */
    /* 6d302 */ if (((rax & rax) == 0)) goto L_6d2f4;
    /* 6d304 */ rax = *(u64*)(rax + 0x7B0);
    /* 6d30b */ /* test rax, rax */
    /* 6d30e */ if (((rax & rax) == 0)) goto L_6d2f4;
    /* 6d310 */ rdi = rbx;
    /* 6d313 */ call rax;
    /* 6d315 */ rax = (u64)&g_3d810;
    /* 6d31c */ /* asm: xmm0, dword ptr [rip + 0x6d1d] */
    /* 6d323 */ if (/* be */ flags) goto L_6d2f4;
    /* 6d325 */ xmm1 = *(f32*)(g_74210);
    /* 6d32d */ /* asm: xmm1, xmm0 */
    /* 6d330 */ if (/* be */ flags) goto L_6d2f4;
    /* 6d332 */ xmm1 = *(f64*)(rax + 0xA0C0);
    /* 6d33a */ xmm2 = 0;
    /* 6d33d */ /* asm: xmm1, xmm2 */
    /* 6d341 */ if (/* be */ flags) goto L_6d2f4;
    /* 6d343 */ xmm4 = *(f64*)(g_74028);
    /* 6d34b */ /* asm: xmm4, xmm1 */
    /* 6d34f */ if (/* be */ flags) goto L_6d2f4;
    /* 6d351 */ /* asm: xmm5, xmm0 */
    /* 6d355 */ rdx = r14;
    /* 6d358 */ rsi = r12;
    /* 6d35b */ rdi = r13;
    /* 6d35e */ xmm0 = *(f64*)(g_74218);
    /* 6d366 */ rbx = xmm5;
    /* 6d36b */ /* asm: xmm0, xmm1 */
    /* 6d36f */ rbp = xmm0;
    /* 6d374 */ fn_6e751_playercontroller(a0, a1, a2, a3, a4, a5);
    /* 6d379 */ xmm1 = rbp;
    /* 6d37e */ xmm3 = rbx;
    /* 6d383 */ xmm2 = 0;
    /* 6d386 */ /* asm: xmm1, qword ptr [rip + 0x6caa] */
    /* 6d38e */ /* asm: xmm0, dword ptr [r12] */
    /* 6d394 */ /* asm: xmm0, qword ptr [rip + 0x6c4c] */
    /* 6d39c */ /* asm: xmm3, qword ptr [rip + 0x6e7c] */
    /* 6d3a4 */ *(f64*)(rsp) = xmm1;
    /* 6d3a9 */ /* asm: qword ptr [rsp] */
    /* 6d3ac */ /* asm:  */
    /* 6d3ae */ /* asm: st(0) */
    /* 6d3b0 */ /* asm: qword ptr [rsp + 8] */
    /* 6d3b4 */ xmm1 = *(f64*)(rsp + 0x8);
    /* 6d3ba */ *(f64*)(rsp) = xmm3;
    /* 6d3bf */ /* asm: qword ptr [rsp] */
    /* 6d3c2 */ /* asm:  */
    /* 6d3c4 */ /* asm: st(0) */
    /* 6d3c6 */ /* asm: qword ptr [rsp + 8] */
    /* 6d3ca */ /* asm: xmm0, xmm1 */
    /* 6d3ce */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* 6d3d4 */ /* asm: xmm0, xmm2 */
    /* 6d3d8 */ if (/* be */ flags) goto L_6d2f4;
    /* 6d3de */ xmm1 = xmm0;
    /* 6d3e1 */ /* asm: xmm1, qword ptr [rip + 0x6c3e] */
    /* 6d3ea */ /* asm: xmm0, xmm1 */
    /* 6d3ed */ rsp += 0x10;
    /* 6d3f1 */ pop(rbx);
    /* 6d3f2 */ pop(rbp);
    /* 6d3f3 */ pop(r12);
    /* 6d3f5 */ pop(r13);
    /* 6d3f7 */ pop(r14);
    /* 6d3f9 */ return rax;
}

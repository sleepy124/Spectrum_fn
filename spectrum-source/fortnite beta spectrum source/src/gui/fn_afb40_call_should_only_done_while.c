// fn_afb40_call_should_only_done_while
// address 0xafb40  size 0x1c5  instructions 88
// callers: (none)
// calls:   fn_86ef0, fn_87310, fn_87570, fn_89140, fn_8a5c0, fn_8aa80, fn_8b080_calling_popstylecolor_too_many_times, fn_8b470, fn_8f400, fn_8f5f0, fn_90020, fn_91540, fn_916f0_invalid_flags_isitemhovered, fn_95620_333, fn_9da30, fn_a8290, fn_ae200, fn_ae310, fn_af5a0, fn_af610, fn_afae0_contextmenu, fn_b96f0_333, fn_d65d0
// str 0xef413 "Call should only be done while in BeginTable() scope!"
// global g_ef449 (width 8)
// global g_ef482 (width 8)
// global g_ef5e8 (width 4)
// global g_ef600 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_afb40_call_should_only_done_while(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* afb40 */ push(r15);
    /* afb42 */ push(r14);
    /* afb44 */ push(r13);
    /* afb46 */ push(r12);
    /* afb48 */ push(rbp);
    /* afb49 */ push(rbx);
    /* afb4a */ rsp -= 0x68;
    /* afb4e */ rax = *(u64*)(g_ef650);
    /* afb55 */ rbx = *(u64*)(rax);
    /* afb58 */ r14 = *(u64*)(rbx + 0x1390);
    /* afb5f */ bpl = *(u8*)(r14 + 0xD1);
    /* afb66 */ /* test bpl, bpl */
    /* afb69 */ if (((bpl & bpl) != 0)) goto L_ext_b0208; /* outside */
    /* afb6f */ r15 = *(u64*)(rbx + 0x21C8);
    /* afb76 */ /* test r15, r15 */
    /* afb79 */ if (((r15 & r15) != 0)) goto L_afb95;
    /* afb7b */ rsp += 0x68;
    /* afb7f */ rdi = (u64)&str_ef413; /* "Call should only be done while in BeginT" */
    /* afb86 */ pop(rbx);
    /* afb87 */ pop(rbp);
    /* afb88 */ pop(r12);
    /* afb8a */ pop(r13);
    /* afb8c */ pop(r14);
    /* afb8e */ pop(r15);
    /* afb90 */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_afb95:
    /* afb95 */ r10 = (s32)*(u32*)(r15 + 0x74);
    /* afb99 */ rax = (u64)&g_ef449;
    /* afba0 */ *(u32*)(rsp + 0x4) = r10d;
    /* afba5 */ /* asm: r10, r10, 0x74 */
    /* afba9 */ r10 += *(u64*)(r15 + 0x18);
    /* afbad */ /* test rdi, rdi */
    /* afbb0 */ if (((rdi & rdi) != 0)) rax = rdi;
    /* afbb4 */ esi ^= esi;
    /* afbb6 */ r12 = r10;
    /* afbb9 */ *(u64*)(rsp + 0x8) = rax;
    /* afbbe */ /* asm: rdi, rax */
    /* afbc0 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* afbc5 */ xmm0 = *(f32*)(g_ef5e8);
    /* afbcd */ *(u64*)(rsp + 0x20) = rax;
    /* afbd2 */ /* asm: rsi, rax */
    /* afbd4 */ push(0x1);
    /* afbd6 */ pop(rdx);
    /* afbd7 */ rdi = *(u64*)(rsp + 0x8);
    /* afbdc */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* afbe1 */ rax = *(u64*)(r14 + 0x118);
    /* afbe8 */ esi = *(u32*)(rsp + 0x4);
    /* afbec */ rdi = r15;
    /* afbef */ *(f64*)(rsp + 0x38) = xmm0;
    /* afbf5 */ *(u64*)(rsp + 0x40) = rax;
    /* afbfa */ fn_ae200(a0, a1, a2, a3, a4, a5);
    /* afbff */ *(f32*)(rsp + 0x1C) = xmm0;
    /* afc05 */ /* asm: xmm0, xmm0, 0x55 */
    /* afc09 */ r13 = xmm1;
    /* afc0e */ *(f32*)(rsp + 0x2C) = xmm0;
    /* afc14 */ xmm0 = *(f32*)(r15 + 0x88);
    /* afc1d */ *(f32*)(rsp + 0x14) = xmm1;
    /* afc23 */ xmm1 = *(f32*)(r15 + 0x84);
    /* afc2c */ /* asm: xmm0, xmm0 */
    /* afc30 */ /* asm: xmm1, xmm0 */
    /* afc34 */ xmm0 = *(f32*)(rsp + 0x3C);
    /* afc3a */ /* asm: xmm0, xmm1 */
    /* afc3d */ *(f32*)(rsp + 0x18) = xmm1;
    /* afc43 */ if (/* b */ flags) goto L_afc4b;
    /* afc45 */ *(f32*)(rsp + 0x18) = xmm0;

    L_afc4b:
    /* afc4b */ *(u32*)(rsp + 0x34) &= 0x0;
    /* afc50 */ /* test *(u8*)(r15 + 0x4), 0x8 */
    /* afc55 */ if (((*(u8*)(r15 + 0x4) & 0x8) != 0)) goto L_afc6c;

    L_afc57:
    /* afc57 */ *(u32*)(rsp + 0x10) = 0x0;
    /* afc5f */ *(u32*)(rsp + 0x28) = 0x0;
    /* afc67 */ goto L_ext_afd05;

    L_afc6c:
    /* afc6c */ /* dword ptr [r12], 9 */
    /* afc72 */ if (/* b */ flags) goto L_afc57;
    /* afc74 */ xmm0 = *(f32*)(g_ef600);
    /* afc7c */ /* asm: xmm0, dword ptr [rbx + 0x10a8] */
    /* afc84 */ *(u32*)(rsp + 0x10) = 0x0;
    /* afc8c */ /* asm: xmm0, dword ptr [rbx + 0xc50] */
    /* afc94 */ ecx = (s16)*(u16*)(r12 + 0x5E);
    /* afc9a */ /* asm: eax, xmm0 */
    /* afc9e */ /* asm: xmm7, eax */
    /* afca2 */ *(f32*)(rsp + 0x28) = xmm7;
    /* afca8 */ /* cmp cx, -0x1 */
    /* afcac */ if ((cx == -0x1)) goto L_ext_afd05; /* outside */
    /* afcae */ /* test cx, cx */
    /* afcb1 */ if (((cx & cx) /* le */)) goto L_afcfa;
    /* afcb3 */ push(0x4);
    /* afcb5 */ pop(rsi);
    /* afcb6 */ ecx++;
    /* afcb8 */ rdx = (u64)&g_ef482;
}

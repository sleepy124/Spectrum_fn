// fn_dec59
// address 0xdec59  size 0x106  instructions 137
// callers: (none)
// global g_107f48 (width 8)
// global g_107f50 (width 8)
// global g_107f58 (width 8)
// global g_107f60 (width 8)
// global g_107f68 (width 8)
// global g_107f70 (width 8)
// global g_107f78 (width 8)
// global g_107f80 (width 8)
// global g_107f88 (width 8)
// global g_107f90 (width 8)
// global g_107fa0 (width 16)
// global g_141860 (width 8)
// global g_d70320 (width 8)
// global g_d70328 (width 4)
// global g_d7032c (width 4)
// global g_d70330 (width 8)
// global g_dfd090 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_dec59(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* dec59 */ rsp -= 0x38;
    /* dec5d */ fn_dc070(a0, a1, a2, a3, a4, a5);
    /* dec62 */ /* cmp *(u32*)(g_dfd090), 0x0 */
    /* dec69 */ if ((*(u32*)(g_dfd090) != 0x0)) goto L_dec7d;
    /* dec6b */ rsp += 0x38;
    /* dec6f */ rdi = rbx;
    /* dec72 */ pop(rbx);
    /* dec73 */ pop(rbp);
    /* dec74 */ pop(r12);
    /* dec76 */ pop(r13);
    /* dec78 */ goto L_ext_3e120;

    L_dec7d:
    /* dec7d */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* dec82 */ /* test eax, eax */
    /* dec84 */ if (((eax & eax) != 0)) goto L_ext_dee9d; /* outside */
    /* dec8a */ rdi = rbx;
    /* dec8d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* dec92 */ /* test eax, eax */
    /* dec94 */ if (((eax & eax) == 0)) goto L_ext_dee9d; /* outside */
    /* dec9a */ rdi = rbx;
    /* dec9d */ fn_6c25c(a0, a1, a2, a3, a4, a5);
    /* deca2 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* deca7 */ /* asm: rbp, rax */
    /* deca9 */ /* test rbp, rbp */
    /* decac */ if (((rbp & rbp) == 0)) goto L_decb4;
    /* decae */ /* cmp *(u32*)(rbp + 0x28), 0x0 */
    /* decb2 */ if ((*(u32*)(rbp + 0x28) == 0x0)) goto L_decc7;

    L_decb4:
    /* decb4 */ push(0x6);
    /* decb6 */ rdi = (u64)&g_d70320;
    /* decbd */ pop(rcx);
    /* decbe */ eax ^= eax;
    /* decc0 */ /* asm: dword ptr [rdi], eax */
    /* decc2 */ goto L_ext_dee9d;

    L_decc7:
    /* decc7 */ rsi = (u64)(rsp + 0x18);
    /* deccc */ rdi = rbx;
    /* deccf */ fn_67188(a0, a1, a2, a3, a4, a5);
    /* decd4 */ /* test eax, eax */
    /* decd6 */ if (((eax & eax) == 0)) goto L_decb4;
    /* decd8 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* decdd */ /* test eax, eax */
    /* decdf */ if (((eax & eax) != 0)) goto L_ext_dee9d; /* outside */
    /* dece5 */ rdi = rbx;
    /* dece8 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* deced */ /* test eax, eax */
    /* decef */ if (((eax & eax) == 0)) goto L_ext_dee9d; /* outside */
    /* decf5 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* decfa */ /* cmp rax, rbx */
    /* decfd */ if ((rax != rbx)) goto L_ext_dee9d; /* outside */
    /* ded03 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* ded08 */ rdx = *(u64*)(g_d70330);
    /* ded0f */ /* asm: r13, rax */
    /* ded11 */ /* cmp rdx, r13 */
    /* ded14 */ if (((u64)rdx >= (u64)r13)) goto L_ded57;
    /* ded16 */ /* test rdx, rdx */
    /* ded19 */ if (((rdx & rdx) == 0)) goto L_ded57;
    /* ded1b */ rax = r13;
    /* ded1e */ rax -= rdx;
    /* ded21 */ if (/* s */ flags) goto L_ded2a;
    /* ded23 */ /* asm: xmm0, rax */
    /* ded28 */ goto L_ded3f;

    L_ded2a:
    /* ded2a */ rdx = rax;
    /* ded2d */ eax &= 0x1;
    /* ded30 */ rdx >>= 0x1;
    /* ded33 */ rdx |= rax;
    /* ded36 */ /* asm: xmm0, rdx */
    /* ded3b */ /* asm: xmm0, xmm0 */

    L_ded3f:
    /* ded3f */ /* asm: xmm0, qword ptr [rip + 0x29219] */
    /* ded47 */ xmm1 = *(f64*)(g_107f50);
    /* ded4f */ /* asm: xmm1, xmm0 */
    /* ded53 */ if (/* a */ flags) goto L_ext_ded6b; /* outside */
    /* ded55 */ goto L_ext_ded5f;

    L_ded57:
    /* ded57 */ xmm0 = *(f64*)(g_107f48);
    /* ded5f */ xmm1 = *(f64*)(g_107f68);
    /* ded67 */ /* asm: xmm1, xmm0 */
    /* ded6b */ rax = *(u64*)(g_141860);
    /* ded72 */ xmm2 = *(f64*)(g_107f58);
    /* ded7a */ xmm0 = *(f64*)(rax);
    /* ded7e */ /* asm: xmm0, xmm2 */
    /* ded82 */ if (/* b */ flags) goto L_ext_ded92; /* outside */
    /* ded84 */ xmm3 = *(f64*)(g_107f70);
    /* ded8c */ /* asm: xmm3, xmm0 */
    /* ded90 */ if (/* ae */ flags) goto L_ext_ded95; /* outside */
    /* ded92 */ xmm0 = xmm2;
    /* ded95 */ xmm3 = *(f64*)(g_107f78);
    /* ded9d */ xmm5 = xmm1;
    /* deda0 */ /* asm: xmm3, xmm0 */
    /* deda4 */ /* asm: xmm0, xmm2 */
    /* deda8 */ /* asm: xmm3, qword ptr [rip + 0x291d0] */
    /* dedb0 */ /* asm: xmm0, qword ptr [rip + 0x291d8] */
    /* dedb8 */ /* asm: xmm3, xmm1 */
    /* dedbc */ /* asm: xmm1, qword ptr [rip + 0x291c4] */
    /* dedc4 */ /* asm: xmm0, xmm2 */
    /* dedc8 */ /* asm: xmm5, xmm3 */
    /* dedcc */ /* asm: xmm1, xmm0 */
    /* dedd0 */ xmm0 = *(f64*)(rsp + 0x18);
    /* dedd6 */ /* asm: xmm0, qword ptr [rbx + 0x2e0] */
    /* dedde */ r12 = xmm5;
    /* dede3 */ *(f64*)(rsp + 0x8) = xmm1;
    /* dede9 */ imp_1a560(a0, a1, a2, a3, a4, a5);
    /* dedee */ xmm2 = r12;
    /* dedf3 */ /* asm: xmm2, xmm0 */
    /* dedf7 */ xmm0 = *(f64*)(rsp + 0x20);
    /* dedfd */ /* asm: xmm0, qword ptr [rbx + 0x2e8] */
    /* dee05 */ *(f64*)(rsp) = xmm2;
    /* dee0a */ imp_1a560(a0, a1, a2, a3, a4, a5);
    /* dee0f */ xmm7 = r12;
    /* dee14 */ xmm1 = *(f64*)(rsp + 0x8);
    /* dee1a */ /* asm: xmm0, xmm7 */
    /* dee1e */ xmm3 = xmm1;
    /* dee21 */ /* asm: xmm3, qword ptr [rsp] */
    /* dee26 */ xmm2 = xmm1;
    /* dee29 */ /* asm: xmm2, xmmword ptr [rip + 0x29170] */
    /* dee30 */ xmm4 = xmm1;
    /* dee33 */ xmm6 = xmm2;
    /* dee36 */ /* asm: xmm2, xmm3 */
    /* dee3a */ /* asm: xmm4, xmm0 */
    /* dee3e */ xmm0 = *(f64*)(rbx + 0x2E0);
    /* dee46 */ /* asm: xmm0, xmm2 */
    /* dee4a */ /* asm: xmm6, xmm4 */
    /* dee4e */ r12 = xmm6;
    /* dee53 */ imp_1a5b0(a0, a1, a2, a3, a4, a5);
    /* dee58 */ *(f64*)(rbx + 0x2E0) = xmm0;
    /* dee60 */ xmm0 = r12;
    /* dee65 */ /* asm: xmm0, qword ptr [rbx + 0x2e8] */
    /* dee6d */ imp_1a5b0(a0, a1, a2, a3, a4, a5);
    /* dee72 */ edx = *(u32*)(rbx + 0xC);
    /* dee75 */ eax = *(u32*)(rbp + 0x6328);
    /* dee7b */ *(u64*)(g_d70320) = rbx;
    /* dee82 */ *(u64*)(g_d70330) = r13;
    /* dee89 */ *(u32*)(g_d70328) = edx;
    /* dee8f */ *(u32*)(g_d7032c) = eax;
    /* dee95 */ *(f64*)(rbx + 0x2E8) = xmm0;
    /* dee9d */ rsp += 0x38;
    /* deea1 */ pop(rbx);
    /* deea2 */ pop(rbp);
    /* deea3 */ pop(r12);
    /* deea5 */ pop(r13);
    /* deea7 */ return rax;
}

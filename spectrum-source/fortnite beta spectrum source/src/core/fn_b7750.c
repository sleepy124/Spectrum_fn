// fn_b7750
// address 0xb7750  size 0x58  instructions 184
// callers: fn_d2550
// calls:   fn_d6420
// global g_efb48 (width 4)
// global g_efb70 (width 16)
// global g_efb80 (width 16)
// global g_efb90 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7750(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7750 */ push(r13);
    /* b7752 */ xmm2 = 0;
    /* b7755 */ push(r12);
    /* b7757 */ push(rbp);
    /* b7758 */ push(rbx);
    /* b7759 */ rsp -= 0x28;
    /* b775d */ /* cmp rsi, rdx */
    /* b7760 */ if ((rsi == rdx)) goto L_ext_b7a2f; /* outside */
    /* b7766 */ rbp = rdx;
    /* b7769 */ if (/* ge */ flags) goto L_b778c;
    /* b776b */ /* cmp rdx, rdi */
    /* b776e */ rax = rdi;
    /* b7771 */ if (/* le */ flags) rax = rdx;
    /* b7775 */ /* cmp rsi, rdi */
    /* b7778 */ if (((s64)rsi > (s64)rdi)) rax = rsi;
    /* b777c */ /* test cl, cl */
    /* b777e */ if (((cl & cl) == 0)) goto L_ext_b7a17; /* outside */
    /* b7784 */ rcx = rdx;
    /* b7787 */ rdx = rsi;
    /* b778a */ goto L_ext_b77a8;

    L_b778c:
    /* b778c */ /* cmp rsi, rdi */
    /* b778f */ rax = rdi;
    /* b7792 */ if (/* le */ flags) rax = rsi;
    /* b7796 */ /* cmp rdx, rdi */
    /* b7799 */ if (((s64)rdx > (s64)rdi)) rax = rdx;
    /* b779d */ /* test cl, cl */
    /* b779f */ if (((cl & cl) == 0)) goto L_ext_b7a17; /* outside */
    /* b77a5 */ rcx = rsi;
    /* b77a8 */ /* asm: xmm3, rdx */
    /* b77ad */ /* asm: xmm6, xmm0 */
    /* b77b1 */ /* asm: xmm7, rdx */
    /* b77b6 */ xmm2 = xmm3;
    /* b77b9 */ /* asm: xmm2, xmmword ptr [rip + 0x383b0] */
    /* b77c0 */ /* asm: xmm6, xmm2 */
    /* b77c4 */ if (/* be */ flags) goto L_ext_b77dc; /* outside */
    /* b77c6 */ xmm2 = 0;
    /* b77c9 */ xmm3 = xmm0;
    /* b77cc */ /* asm: xmm2, xmm7 */
    /* b77cf */ if (/* be */ flags) goto L_ext_b77d8; /* outside */
    /* b77d1 */ /* asm: xmm3, xmmword ptr [rip + 0x383a8] */
    /* b77d8 */ /* asm: xmm3, xmm3 */
    /* b77dc */ /* asm: xmm4, rcx */
    /* b77e1 */ /* asm: xmm5, rcx */
    /* b77e6 */ xmm2 = xmm4;
    /* b77e9 */ /* asm: xmm2, xmmword ptr [rip + 0x38380] */
    /* b77f0 */ /* asm: xmm6, xmm2 */
    /* b77f4 */ if (/* be */ flags) goto L_ext_b780c; /* outside */
    /* b77f6 */ xmm2 = 0;
    /* b77f9 */ xmm4 = xmm0;
    /* b77fc */ /* asm: xmm2, xmm5 */
    /* b77ff */ if (/* be */ flags) goto L_ext_b7808; /* outside */
    /* b7801 */ /* asm: xmm4, xmmword ptr [rip + 0x38378] */
    /* b7808 */ /* asm: xmm4, xmm4 */
    /* b780c */ xmm2 = 0;
    /* b780f */ /* asm: xmm7, xmm2 */
    /* b7812 */ if (/* p */ flags) goto L_ext_b7828; /* outside */
    /* b7814 */ if (/* ne */ flags) goto L_ext_b7828; /* outside */
    /* b7816 */ /* asm: xmm2, xmm5 */
    /* b7819 */ if (/* be */ flags) goto L_ext_b7842; /* outside */
    /* b781b */ /* asm: xmm0, xmmword ptr [rip + 0x3835e] */
    /* b7822 */ /* asm: xmm3, xmm0 */
    /* b7826 */ goto L_ext_b7842;
    /* b7828 */ xmm2 = 0;
    /* b782b */ /* asm: xmm5, xmm2 */
    /* b782e */ if (/* p */ flags) goto L_ext_b7842; /* outside */
    /* b7830 */ if (/* ne */ flags) goto L_ext_b7842; /* outside */
    /* b7832 */ /* asm: xmm2, xmm7 */
    /* b7835 */ if (/* be */ flags) goto L_ext_b7842; /* outside */
    /* b7837 */ /* asm: xmm0, xmmword ptr [rip + 0x38342] */
    /* b783e */ /* asm: xmm4, xmm0 */
    /* b7842 */ /* asm: xmm0, rax */
    /* b7847 */ r12 = rsi;
    /* b784a */ xmm2 = 0;
    /* b784d */ /* asm: xmm3, xmm0 */
    /* b7851 */ if (/* ae */ flags) goto L_ext_b7a01; /* outside */
    /* b7857 */ /* asm: xmm0, xmm4 */
    /* b785b */ if (/* ae */ flags) goto L_ext_b79f9; /* outside */
    /* b7861 */ rdx *= rcx;
    /* b7865 */ /* asm: xmm8, rdx */
    /* b786a */ /* asm: xmm2, xmm8 */
    /* b786e */ if (/* be */ flags) goto L_ext_b7969; /* outside */
    /* b7874 */ /* asm: xmm5, xmm7 */
    /* b7878 */ xmm2 = xmm7;
    /* b787b */ /* asm: xmm2, xmmword ptr [rip + 0x382fe] */
    /* b7882 */ /* asm: xmm7, rdi */
    /* b7887 */ /* asm: xmm2, xmm5 */
    /* b788b */ xmm5 = 0;
    /* b788e */ /* asm: xmm7, xmm5 */
    /* b7891 */ if (/* p */ flags) goto L_ext_b7905; /* outside */
    /* b7893 */ if (/* e */ flags) goto L_ext_b7a01; /* outside */
    /* b7899 */ if (/* a */ flags) goto L_ext_b7905; /* outside */
    /* b789b */ /* asm: xmm0, xmmword ptr [rip + 0x382ee] */
    /* b78a2 */ /* asm: xmm2, xmm1 */
    /* b78a6 */ *(f64*)(rsp + 0x8) = xmm6;
    /* b78ac */ *(f64*)(rsp + 0x10) = xmm3;
    /* b78b2 */ ebx = xmm2;
    /* b78b6 */ /* asm: xmm0, xmm6 */
    /* b78ba */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b78bf */ xmm3 = *(f64*)(rsp + 0x10);
    /* b78c5 */ /* asm: xmm3, xmmword ptr [rip + 0x382c4] */
    /* b78cc */ r13 = xmm0;
    /* b78d1 */ xmm0 = xmm3;
    /* b78d4 */ /* asm: xmm0, qword ptr [rsp + 8] */
    /* b78da */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b78df */ xmm1 = r13;
    /* b78e4 */ xmm2 = ebx;
    /* b78e8 */ /* asm: xmm1, xmm0 */
    /* b78ec */ /* asm: xmm0, xmm1 */
    /* b78f0 */ xmm1 = *(f32*)(g_efb48);
    /* b78f8 */ /* asm: xmm1, xmm0 */
    /* b78fc */ /* asm: xmm2, xmm1 */
    /* b7900 */ goto L_ext_b7a01;
    /* b7905 */ /* asm: xmm0, xmm6 */
    /* b7909 */ /* asm: xmm2, xmm1 */
    /* b790d */ *(f64*)(rsp + 0x18) = xmm4;
    /* b7913 */ *(f64*)(rsp + 0x8) = xmm6;
    /* b7919 */ *(f32*)(rsp + 0x10) = xmm2;
    /* b791f */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b7924 */ xmm4 = *(f64*)(rsp + 0x18);
    /* b792a */ /* asm: xmm4, qword ptr [rsp + 8] */
    /* b7930 */ rbx = xmm0;
    /* b7935 */ xmm0 = xmm4;
    /* b7938 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b793d */ xmm1 = rbx;
    /* b7942 */ xmm2 = *(f32*)(rsp + 0x10);
    /* b7948 */ /* asm: xmm1, xmm0 */
    /* b794c */ /* asm: xmm0, xmm1 */
    /* b7950 */ xmm1 = *(f32*)(g_efb48);
    /* b7958 */ /* asm: xmm1, xmm2 */
    /* b795c */ /* asm: xmm0, xmm1 */
    /* b7960 */ /* asm: xmm2, xmm0 */
    /* b7964 */ goto L_ext_b7a01;
    /* b7969 */ /* asm: xmm2, xmm7 */
    /* b796c */ if (/* a */ flags) goto L_ext_b7973; /* outside */
    /* b796e */ /* asm: xmm2, xmm5 */
    /* b7971 */ if (/* be */ flags) goto L_ext_b79bc; /* outside */
    /* b7973 */ /* asm: xmm0, xmm4 */
    /* b7977 */ *(f64*)(rsp + 0x10) = xmm3;
    /* b797d */ *(f64*)(rsp + 0x8) = xmm4;
    /* b7983 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b7988 */ xmm3 = *(f64*)(rsp + 0x10);
    /* b798e */ /* asm: xmm3, qword ptr [rsp + 8] */
    /* b7994 */ rbx = xmm0;
    /* b7999 */ xmm0 = xmm3;
    /* b799c */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b79a1 */ xmm1 = rbx;
    /* b79a6 */ xmm2 = *(f32*)(g_efb48);
    /* b79ae */ /* asm: xmm1, xmm0 */
    /* b79b2 */ /* asm: xmm0, xmm1 */
    /* b79b6 */ /* asm: xmm2, xmm0 */
    /* b79ba */ goto L_ext_b7a01;
    /* b79bc */ /* asm: xmm0, xmm3 */
    /* b79c0 */ *(f64*)(rsp + 0x10) = xmm4;
    /* b79c6 */ *(f64*)(rsp + 0x8) = xmm3;
    /* b79cc */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b79d1 */ xmm4 = *(f64*)(rsp + 0x10);
    /* b79d7 */ /* asm: xmm4, qword ptr [rsp + 8] */
    /* b79dd */ rbx = xmm0;
    /* b79e2 */ xmm0 = xmm4;
    /* b79e5 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b79ea */ xmm2 = rbx;
    /* b79ef */ /* asm: xmm2, xmm0 */
    /* b79f3 */ /* asm: xmm2, xmm2 */
    /* b79f7 */ goto L_ext_b7a01;
    /* b79f9 */ xmm2 = *(f32*)(g_efb48);
    /* b7a01 */ /* cmp r12, rbp */
    /* b7a04 */ if (((s64)r12 <= (s64)rbp)) goto L_ext_b7a2f; /* outside */
    /* b7a06 */ xmm0 = *(f32*)(g_efb48);
    /* b7a0e */ /* asm: xmm0, xmm2 */
    /* b7a12 */ xmm2 = xmm0;
    /* b7a15 */ goto L_ext_b7a2f;
    /* b7a17 */ rax -= rsi;
    /* b7a1a */ rbp -= rsi;
    /* b7a1d */ /* asm: xmm2, rax */
    /* b7a22 */ /* asm: xmm0, rbp */
    /* b7a27 */ /* asm: xmm2, xmm0 */
    /* b7a2b */ /* asm: xmm2, xmm2 */
    /* b7a2f */ rsp += 0x28;
    /* b7a33 */ xmm0 = xmm2;
    /* b7a36 */ pop(rbx);
    /* b7a37 */ pop(rbp);
    /* b7a38 */ pop(r12);
    /* b7a3a */ pop(r13);
    /* b7a3c */ return rax;
}

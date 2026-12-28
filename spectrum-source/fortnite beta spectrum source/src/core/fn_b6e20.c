// fn_b6e20
// address 0xb6e20  size 0x320  instructions 197
// callers: fn_d2165
// calls:   fn_d6420
// global g_efb48 (width 4)
// global g_efb70 (width 16)
// global g_efb80 (width 16)
// global g_efb90 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6e20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6e20 */ /* asm: xmm1, xmm2 */
    /* b6e24 */ xmm8 = xmm0;
    /* b6e28 */ if (/* p */ flags) goto L_b6e50;
    /* b6e2a */ xmm0 = 0;
    /* b6e2d */ if (/* e */ flags) goto L_b713f;
    /* b6e33 */ if (/* a */ flags) goto L_b6e50;
    /* b6e35 */ /* asm: xmm1, xmm8 */
    /* b6e3a */ xmm5 = xmm1;
    /* b6e3d */ if (/* a */ flags) goto L_b7115;
    /* b6e43 */ xmm5 = xmm2;
    /* b6e46 */ /* asm: xmm5, xmm8 */
    /* b6e4b */ goto L_b7115;

    L_b6e50:
    /* b6e50 */ /* asm: xmm2, xmm8 */
    /* b6e55 */ xmm5 = xmm2;
    /* b6e58 */ if (/* a */ flags) goto L_b6e62;
    /* b6e5a */ xmm5 = xmm1;
    /* b6e5d */ /* asm: xmm5, xmm8 */

    L_b6e62:
    /* b6e62 */ /* test dil, dil */
    /* b6e65 */ if (((dil & dil) == 0)) goto L_b711e;
    /* b6e6b */ /* asm: xmm1, xmm2 */
    /* b6e6f */ xmm6 = xmm1;
    /* b6e72 */ xmm7 = xmm2;
    /* b6e75 */ if (/* a */ flags) goto L_b6e7d;

    L_b6e77:
    /* b6e77 */ xmm6 = xmm2;
    /* b6e7a */ xmm7 = xmm1;

    L_b6e7d:
    /* b6e7d */ push(r14);
    /* b6e7f */ xmm0 = xmm7;
    /* b6e82 */ /* asm: xmm9, xmm3 */
    /* b6e87 */ push(r13);
    /* b6e89 */ r13 = xmm7;
    /* b6e8e */ push(r12);
    /* b6e90 */ push(rbp);
    /* b6e91 */ push(rbx);
    /* b6e92 */ rsp -= 0x10;
    /* b6e96 */ /* asm: xmm0, xmmword ptr [rip + 0x38cd3] */
    /* b6e9d */ /* asm: xmm9, xmm0 */
    /* b6ea2 */ if (/* be */ flags) goto L_b6ec0;
    /* b6ea4 */ xmm0 = 0;
    /* b6ea7 */ /* asm: xmm0, xmm7 */
    /* b6eab */ xmm0 = xmm3;
    /* b6eae */ if (/* be */ flags) goto L_b6eb7;
    /* b6eb0 */ /* asm: xmm0, xmmword ptr [rip + 0x38cc9] */

    L_b6eb7:
    /* b6eb7 */ /* asm: xmm0, xmm0 */
    /* b6ebb */ r13 = xmm0;

    L_b6ec0:
    /* b6ec0 */ xmm0 = xmm6;
    /* b6ec3 */ /* asm: xmm0, xmmword ptr [rip + 0x38ca6] */
    /* b6eca */ r14 = xmm6;
    /* b6ecf */ /* asm: xmm9, xmm0 */
    /* b6ed4 */ if (/* be */ flags) goto L_b6ef2;
    /* b6ed6 */ xmm0 = 0;
    /* b6ed9 */ /* asm: xmm0, xmm6 */
    /* b6edd */ xmm0 = xmm3;
    /* b6ee0 */ if (/* be */ flags) goto L_b6ee9;
    /* b6ee2 */ /* asm: xmm0, xmmword ptr [rip + 0x38c97] */

    L_b6ee9:
    /* b6ee9 */ /* asm: xmm0, xmm0 */
    /* b6eed */ r14 = xmm0;

    L_b6ef2:
    /* b6ef2 */ xmm0 = 0;
    /* b6ef5 */ /* asm: xmm7, xmm0 */
    /* b6ef9 */ if (/* p */ flags) goto L_b6f15;
    /* b6efb */ if (/* ne */ flags) goto L_b6f15;
    /* b6efd */ /* asm: xmm0, xmm6 */
    /* b6f01 */ if (/* be */ flags) goto L_b6f36;
    /* b6f03 */ /* asm: xmm3, xmmword ptr [rip + 0x38c76] */
    /* b6f0a */ /* asm: xmm3, xmm3 */
    /* b6f0e */ r13 = xmm3;
    /* b6f13 */ goto L_b6f36;

    L_b6f15:
    /* b6f15 */ xmm0 = 0;
    /* b6f18 */ /* asm: xmm6, xmm0 */
    /* b6f1c */ if (/* p */ flags) goto L_b6f36;
    /* b6f1e */ if (/* ne */ flags) goto L_b6f36;
    /* b6f20 */ /* asm: xmm0, xmm7 */
    /* b6f24 */ if (/* be */ flags) goto L_b6f36;
    /* b6f26 */ /* asm: xmm3, xmmword ptr [rip + 0x38c53] */
    /* b6f2d */ /* asm: xmm3, xmm3 */
    /* b6f31 */ r14 = xmm3;

    L_b6f36:
    /* b6f36 */ rbp = xmm2;
    /* b6f3b */ xmm2 = r13;
    /* b6f40 */ r12 = xmm1;
    /* b6f45 */ /* asm: xmm2, xmm5 */
    /* b6f49 */ xmm0 = 0;
    /* b6f4c */ if (/* ae */ flags) goto L_b70f4;
    /* b6f52 */ xmm2 = r14;
    /* b6f57 */ /* asm: xmm5, xmm2 */
    /* b6f5b */ if (/* ae */ flags) goto L_b70ec;
    /* b6f61 */ xmm0 = xmm7;
    /* b6f64 */ xmm1 = 0;
    /* b6f67 */ /* asm: xmm0, xmm6 */
    /* b6f6b */ /* asm: xmm1, xmm0 */
    /* b6f6f */ if (/* be */ flags) goto L_b7061;
    /* b6f75 */ /* asm: xmm7, xmm7 */
    /* b6f79 */ /* asm: xmm6, xmm6 */
    /* b6f7d */ /* asm: xmm8, xmm1 */
    /* b6f82 */ /* asm: xmm6, xmm7 */
    /* b6f86 */ xmm0 = xmm7;
    /* b6f89 */ /* asm: xmm0, xmmword ptr [rip + 0x38bf0] */
    /* b6f90 */ /* asm: xmm0, xmm6 */
    /* b6f94 */ if (/* p */ flags) goto L_b7001;
    /* b6f96 */ if (/* e */ flags) goto L_b70f4;
    /* b6f9c */ if (/* a */ flags) goto L_b7001;
    /* b6f9e */ /* asm: xmm0, xmm4 */
    /* b6fa2 */ /* asm: xmm5, xmmword ptr [rip + 0x38be7] */
    /* b6fa9 */ *(f64*)(rsp) = xmm9;
    /* b6faf */ ebx = xmm0;
    /* b6fb3 */ xmm0 = xmm5;
    /* b6fb6 */ /* asm: xmm0, xmm9 */
    /* b6fbb */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b6fc0 */ r14 = xmm0;
    /* b6fc5 */ xmm0 = r13;
    /* b6fca */ /* asm: xmm0, xmmword ptr [rip + 0x38bbf] */
    /* b6fd1 */ /* asm: xmm0, qword ptr [rsp] */
    /* b6fd6 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b6fdb */ xmm1 = r14;
    /* b6fe0 */ /* asm: xmm1, xmm0 */
    /* b6fe4 */ /* asm: xmm0, xmm1 */
    /* b6fe8 */ xmm1 = *(f32*)(g_efb48);
    /* b6ff0 */ /* asm: xmm1, xmm0 */
    /* b6ff4 */ xmm0 = ebx;
    /* b6ff8 */ /* asm: xmm0, xmm1 */
    /* b6ffc */ goto L_b70f4;

    L_b7001:
    /* b7001 */ /* asm: xmm5, xmm9 */
    /* b7006 */ /* asm: xmm4, xmm0 */
    /* b700a */ *(f64*)(rsp) = xmm9;
    /* b7010 */ *(f32*)(rsp + 0xC) = xmm4;
    /* b7016 */ xmm0 = xmm5;
    /* b7019 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b701e */ rbx = xmm0;
    /* b7023 */ xmm0 = r14;
    /* b7028 */ /* asm: xmm0, qword ptr [rsp] */
    /* b702d */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b7032 */ xmm4 = *(f32*)(rsp + 0xC);
    /* b7038 */ xmm1 = xmm0;
    /* b703b */ xmm0 = rbx;
    /* b7040 */ /* asm: xmm0, xmm1 */
    /* b7044 */ xmm1 = *(f32*)(g_efb48);
    /* b704c */ /* asm: xmm1, xmm4 */
    /* b7050 */ /* asm: xmm0, xmm0 */
    /* b7054 */ /* asm: xmm0, xmm1 */
    /* b7058 */ /* asm: xmm0, xmm4 */
    /* b705c */ goto L_b70f4;

    L_b7061:
    /* b7061 */ /* asm: xmm1, xmm7 */
    /* b7065 */ if (/* a */ flags) goto L_b706d;
    /* b7067 */ /* asm: xmm1, xmm6 */
    /* b706b */ if (/* be */ flags) goto L_b70b1;

    L_b706d:
    /* b706d */ xmm4 = r14;
    /* b7072 */ /* asm: xmm5, xmm4 */
    /* b7076 */ xmm0 = xmm5;
    /* b7079 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b707e */ xmm4 = r14;
    /* b7083 */ rbx = xmm0;
    /* b7088 */ xmm0 = r13;
    /* b708d */ /* asm: xmm0, xmm4 */
    /* b7091 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b7096 */ xmm1 = rbx;
    /* b709b */ /* asm: xmm1, xmm0 */
    /* b709f */ xmm0 = *(f32*)(g_efb48);
    /* b70a7 */ /* asm: xmm1, xmm1 */
    /* b70ab */ /* asm: xmm0, xmm1 */
    /* b70af */ goto L_b70f4;

    L_b70b1:
    /* b70b1 */ xmm7 = r13;
    /* b70b6 */ /* asm: xmm5, xmm7 */
    /* b70ba */ xmm0 = xmm5;
    /* b70bd */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b70c2 */ xmm4 = r13;
    /* b70c7 */ rbx = xmm0;
    /* b70cc */ xmm0 = r14;
    /* b70d1 */ /* asm: xmm0, xmm4 */
    /* b70d5 */ fn_d6420(a0, a1, a2, a3, a4, a5);
    /* b70da */ xmm1 = xmm0;
    /* b70dd */ xmm0 = rbx;
    /* b70e2 */ /* asm: xmm0, xmm1 */
    /* b70e6 */ /* asm: xmm0, xmm0 */
    /* b70ea */ goto L_b70f4;

    L_b70ec:
    /* b70ec */ xmm0 = *(f32*)(g_efb48);

    L_b70f4:
    /* b70f4 */ xmm6 = r12;
    /* b70f9 */ xmm7 = rbp;
    /* b70fe */ /* asm: xmm6, xmm7 */
    /* b7102 */ if (/* be */ flags) goto L_b7132;
    /* b7104 */ xmm1 = *(f32*)(g_efb48);
    /* b710c */ /* asm: xmm1, xmm0 */
    /* b7110 */ xmm0 = xmm1;
    /* b7113 */ goto L_b7132;

    L_b7115:
    /* b7115 */ /* test dil, dil */
    /* b7118 */ if (((dil & dil) != 0)) goto L_b6e77;

    L_b711e:
    /* b711e */ /* asm: xmm5, xmm1 */
    /* b7122 */ /* asm: xmm2, xmm1 */
    /* b7126 */ xmm0 = xmm5;
    /* b7129 */ /* asm: xmm0, xmm2 */
    /* b712d */ /* asm: xmm0, xmm0 */
    /* b7131 */ return rax;

    L_b7132:
    /* b7132 */ rsp += 0x10;
    /* b7136 */ pop(rbx);
    /* b7137 */ pop(rbp);
    /* b7138 */ pop(r12);
    /* b713a */ pop(r13);
    /* b713c */ pop(r14);
    /* b713e */ return rax;

    L_b713f:
    /* b713f */ return rax;
}

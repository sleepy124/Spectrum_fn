// fn_6b994_fortweaponranged
// address 0x6b994  size 0x247  instructions 132
// callers: (none)
// str 0x73c94 "FortWeaponRanged"
// global g_3d810 (width 8)
// global g_74108 (width 8)
// global g_74280 (width 16)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6b994_fortweaponranged(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6b994 */ rsp -= 0x48;
    /* 6b998 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6b99d */ /* asm: r12, rax */
    /* 6b99f */ /* test rdx, rdx */
    /* 6b9a2 */ if (((rdx & rdx) == 0)) goto L_6bbbd;
    /* 6b9a8 */ xmm2 = *(f64*)(rdx);
    /* 6b9ac */ xmm3 = *(f64*)(rdx + 0x10);
    /* 6b9b1 */ rbp = *(u64*)(rdx + 0x8);
    /* 6b9b5 */ *(f64*)(rsp + 0x8) = xmm2;
    /* 6b9bb */ *(f64*)(rsp + 0x10) = xmm3;
    /* 6b9c1 */ /* test r12, r12 */
    /* 6b9c4 */ if (((r12 & r12) == 0)) goto L_6b9d3;

    L_6b9c6:
    /* 6b9c6 */ rax = *(u64*)(r12 + 0xFA40);
    /* 6b9ce */ /* test rax, rax */
    /* 6b9d1 */ if (((rax & rax) != 0)) goto L_6ba03;

    L_6b9d3:
    /* 6b9d3 */ /* test rbx, rbx */
    /* 6b9d6 */ if (((rbx & rbx) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6b9dc */ /* test r13, r13 */
    /* 6b9df */ if (((r13 & r13) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6b9e5 */ xmm4 = *(f64*)(rsp + 0x8);
    /* 6b9eb */ xmm5 = *(f64*)(rsp + 0x10);
    /* 6b9f1 */ *(u64*)(rbx + 0x8) = rbp;
    /* 6b9f5 */ *(f64*)(rbx) = xmm4;
    /* 6b9f9 */ *(f64*)(rbx + 0x10) = xmm5;
    /* 6b9fe */ goto L_ext_6bbdb;

    L_6ba03:
    /* 6ba03 */ rdx = r13;
    /* 6ba06 */ rsi = r14;
    /* 6ba09 */ rdi = rbx;
    /* 6ba0c */ call rax;
    /* 6ba0e */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6ba13 */ /* test eax, eax */
    /* 6ba15 */ if (((eax & eax) != 0)) goto L_ext_6bbdb; /* outside */
    /* 6ba1b */ /* cmp *(u32*)(r12 + 0xF9F0), 0x0 */
    /* 6ba24 */ if ((*(u32*)(r12 + 0xF9F0) == 0x0)) goto L_ext_6bbdb; /* outside */
    /* 6ba2a */ /* test rbx, rbx */
    /* 6ba2d */ if (((rbx & rbx) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6ba33 */ /* test r13, r13 */
    /* 6ba36 */ if (((r13 & r13) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6ba3c */ xmm6 = *(f64*)(rsp + 0x8);
    /* 6ba42 */ xmm7 = *(f64*)(rsp + 0x10);
    /* 6ba48 */ *(u64*)(rsp + 0x30) = rbp;
    /* 6ba4d */ rsp -= 0x20;
    /* 6ba51 */ *(f64*)(rsp + 0x48) = xmm6;
    /* 6ba57 */ *(f64*)(rsp + 0x58) = xmm7;
    /* 6ba5d */ rax = *(u64*)(rsp + 0x58);
    /* 6ba62 */ xmm0 = *(v4f32*)(rsp + 0x48);
    /* 6ba67 */ *(u64*)(rsp + 0x10) = rax;
    /* 6ba6c */ *(v4f32*)(rsp) = xmm0;
    /* 6ba70 */ fn_6ee23(a0, a1, a2, a3, a4, a5);
    /* 6ba75 */ rsp += 0x20;
    /* 6ba79 */ /* test eax, eax */
    /* 6ba7b */ if (((eax & eax) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6ba81 */ xmm0 = *(f64*)(rsp + 0x8);
    /* 6ba87 */ xmm1 = rbp;
    /* 6ba8c */ /* asm: xmm1, xmm1 */
    /* 6ba90 */ /* asm: xmm0, xmm0 */
    /* 6ba94 */ /* asm: xmm0, xmm1 */
    /* 6ba98 */ xmm1 = *(f64*)(rsp + 0x10);
    /* 6ba9e */ /* asm: xmm1, xmm1 */
    /* 6baa2 */ /* asm: xmm0, xmm1 */
    /* 6baa6 */ /* asm: xmm0, xmmword ptr [rip + 0x87d2] */
    /* 6baae */ if (/* be */ flags) goto L_ext_6bbdb; /* outside */
    /* 6bab4 */ xmm1 = *(f64*)(g_74108);
    /* 6babc */ /* asm: xmm1, xmm0 */
    /* 6bac0 */ if (/* be */ flags) goto L_ext_6bbdb; /* outside */
    /* 6bac6 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6bacb */ /* asm: r13, rax */
    /* 6bacd */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 6bad2 */ /* asm: r15, rax */
    /* 6bad4 */ rdi = r15;
    /* 6bad7 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6badc */ /* test eax, eax */
    /* 6bade */ if (((eax & eax) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6bae4 */ rdi = r14;
    /* 6bae7 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6baec */ /* test eax, eax */
    /* 6baee */ if (((eax & eax) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6baf4 */ rdx = *(u64*)(r15 + 0x310);
    /* 6bafb */ rdi = rdx;
    /* 6bafe */ *(u64*)(rsp + 0x18) = rdx;
    /* 6bb03 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6bb08 */ /* test eax, eax */
    /* 6bb0a */ if (((eax & eax) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6bb10 */ rdx = *(u64*)(rsp + 0x18);
    /* 6bb15 */ /* cmp rdx, *(u64*)(r15 + 0xAF0) */
    /* 6bb1c */ if ((rdx != *(u64*)(r15 + 0xAF0))) goto L_ext_6bbdb; /* outside */
    /* 6bb22 */ /* cmp r14, *(u64*)(rdx + 0x9F0) */
    /* 6bb29 */ if ((r14 != *(u64*)(rdx + 0x9F0))) goto L_ext_6bbdb; /* outside */
    /* 6bb2f */ rdi = *(u64*)(r13 + 0xFA48);
    /* 6bb36 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6bb3b */ /* test eax, eax */
    /* 6bb3d */ if (((eax & eax) != 0)) goto L_6bb7b;
    /* 6bb3f */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6bb44 */ /* cmp rax, *(u64*)(r13 + 0xFA50) */
    /* 6bb4b */ if (((u64)rax < (u64)*(u64*)(r13 + 0xFA50))) goto L_ext_6bbdb; /* outside */
    /* 6bb51 */ rax += 0xF4240;
    /* 6bb57 */ rdi = (u64)&str_73c94; /* "FortWeaponRanged" */
    /* 6bb5e */ *(u64*)(r13 + 0xFA50) = rax;
    /* 6bb65 */ rax = (u64)&g_3d810;
    /* 6bb6c */ rax -= 0x2A930;
    /* 6bb72 */ call rax;
    /* 6bb74 */ *(u64*)(r13 + 0xFA48) = rax;

    L_6bb7b:
    /* 6bb7b */ rsi = *(u64*)(r13 + 0xFA48);
    /* 6bb82 */ rdi = r14;
    /* 6bb85 */ fn_6ec08(a0, a1, a2, a3, a4, a5);
    /* 6bb8a */ /* test eax, eax */
    /* 6bb8c */ if (((eax & eax) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6bb8e */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 6bb93 */ /* test eax, eax */
    /* 6bb95 */ if (((eax & eax) != 0)) goto L_ext_6bbdb; /* outside */
    /* 6bb97 */ /* cmp *(u32*)(r12 + 0xF9F0), 0x0 */
    /* 6bba0 */ if ((*(u32*)(r12 + 0xF9F0) == 0x0)) goto L_ext_6bbdb; /* outside */
    /* 6bba2 */ xmm5 = *(f64*)(rsp + 0x8);
    /* 6bba8 */ xmm6 = *(f64*)(rsp + 0x10);
    /* 6bbae */ *(u64*)(rbx + 0x8) = rbp;
    /* 6bbb2 */ *(f64*)(rbx) = xmm5;
    /* 6bbb6 */ *(f64*)(rbx + 0x10) = xmm6;
    /* 6bbbb */ goto L_ext_6bbdb;

    L_6bbbd:
    /* 6bbbd */ /* test r12, r12 */
    /* 6bbc0 */ if (((r12 & r12) == 0)) goto L_ext_6bbdb; /* outside */
    /* 6bbc2 */ *(u64*)(rsp + 0x8) = 0x0;
    /* 6bbcb */ ebp ^= ebp;
    /* 6bbcd */ *(u64*)(rsp + 0x10) = 0x0;
    /* 6bbd6 */ goto L_6b9c6;
    /* 6bbdb */ rsp += 0x48;
    /* 6bbdf */ pop(rbx);
    /* 6bbe0 */ pop(rbp);
    /* 6bbe1 */ pop(r12);
    /* 6bbe3 */ pop(r13);
    /* 6bbe5 */ pop(r14);
    /* 6bbe7 */ pop(r15);
    /* 6bbe9 */ return rax;
}

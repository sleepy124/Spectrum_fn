// fn_95c90
// address 0x95c90  size 0x25a  instructions 130
// callers: fn_95f00_missing_endmultiselect, fn_c0ab0, fn_c3dc0, fn_c6b20, fn_c6e60, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d3b40
// calls:   fn_842b0, fn_8aeb0, fn_8b470, fn_95620_333, fn_a7890
// global g_e8648 (width 4)
// global g_e866c (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_95c90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 95c90 */ push(r12);
    /* 95c92 */ push(rbp);
    /* 95c93 */ push(rbx);
    /* 95c94 */ rsp -= 0x20;
    /* 95c98 */ rbx = *(u64*)(g_143850);
    /* 95c9f */ rbp = (s32)*(u32*)(rbx + 0x1E90);
    /* 95ca6 */ r12 = *(u64*)(rbx + 0x1390);
    /* 95cad */ rcx = rbp;
    /* 95cb0 */ rbp--;
    /* 95cb3 */ /* asm: rbp, rbp, 0x38 */
    /* 95cb7 */ rbp += *(u64*)(rbx + 0x1E98);
    /* 95cbe */ /* cmp *(u8*)(r12 + 0x159), 0x0 */
    /* 95cc7 */ if ((*(u8*)(r12 + 0x159) == 0x0)) goto L_95cce;
    /* 95cc9 */ fn_8aeb0(a0, a1, a2, a3, a4, a5);

    L_95cce:
    /* 95cce */ xmm3 = *(f32*)(rbx + 0x1D88);
    /* 95cd6 */ xmm2 = *(f32*)(rbx + 0x1D84);
    /* 95cde */ xmm1 = *(f32*)(r12 + 0x134);
    /* 95ce8 */ xmm0 = *(f32*)(r12 + 0x130);
    /* 95cf2 */ fn_842b0(a0, a1, a2, a3, a4, a5);
    /* 95cf7 */ xmm6 = *(f32*)(rbp + 0x4);
    /* 95cfc */ xmm5 = *(f32*)(rbp + 0x8);
    /* 95d01 */ xmm4 = xmm0;
    /* 95d04 */ /* asm: xmm4, xmm4, 0x55 */
    /* 95d08 */ xmm3 = xmm5;
    /* 95d0b */ xmm1 = xmm4;
    /* 95d0e */ xmm2 = xmm6;
    /* 95d11 */ fn_842b0(a0, a1, a2, a3, a4, a5);
    /* 95d16 */ rax = *(u64*)(rbp + 0x4);
    /* 95d1a */ *(f64*)(rsp + 0x18) = xmm0;
    /* 95d20 */ xmm2 = *(f32*)(rsp + 0x18);
    /* 95d26 */ xmm3 = *(f32*)(rsp + 0x1C);
    /* 95d2c */ *(u64*)(r12 + 0x118) = rax;
    /* 95d34 */ *(u64*)(rsp + 0x10) = rax;
    /* 95d39 */ rax = *(u64*)(rbp + 0x14);
    /* 95d3d */ *(u64*)(r12 + 0x120) = rax;
    /* 95d45 */ xmm0 = *(f32*)(rbp + 0xC);
    /* 95d4a */ xmm1 = *(f32*)(rbp + 0x10);
    /* 95d4f */ fn_842b0(a0, a1, a2, a3, a4, a5);
    /* 95d54 */ rax = *(u64*)(rbp + 0x24);
    /* 95d58 */ *(f64*)(r12 + 0x130) = xmm0;
    /* 95d62 */ xmm0 = *(f32*)(rbp + 0x1C);
    /* 95d67 */ *(f32*)(r12 + 0x15C) = xmm0;
    /* 95d71 */ xmm0 = *(f32*)(rbp + 0x20);
    /* 95d76 */ *(u64*)(r12 + 0x140) = rax;
    /* 95d7e */ al = *(u8*)(rbp + 0x36);
    /* 95d81 */ *(f32*)(r12 + 0x164) = xmm0;
    /* 95d8b */ xmm0 = *(f32*)(rbp + 0x2C);
    /* 95d90 */ *(u8*)(r12 + 0x158) = al;
    /* 95d98 */ *(f32*)(r12 + 0x150) = xmm0;
    /* 95da2 */ /* cmp *(u8*)(rbx + 0x2660), 0x0 */
    /* 95da9 */ if ((*(u8*)(rbx + 0x2660) == 0x0)) goto L_95db5;
    /* 95dab */ *(u32*)(rbx + 0x2698) = 0xFF7FFFFF;

    L_95db5:
    /* 95db5 */ /* cmp *(u8*)(rbp + 0x37), 0x0 */
    /* 95db9 */ if ((*(u8*)(rbp + 0x37) != 0x0)) goto L_95dc8;
    /* 95dbb */ ecx--;
    /* 95dbd */ *(u32*)(rbx + 0x1E90) = ecx;
    /* 95dc3 */ goto L_ext_95eea;

    L_95dc8:
    /* 95dc8 */ xmm1 = *(f32*)(r12 + 0x154);
    /* 95dd2 */ xmm0 = *(f32*)(rbp + 0x2C);
    /* 95dd7 */ /* asm: xmm1, xmm0 */
    /* 95dda */ if (/* b */ flags) goto L_95ddf;
    /* 95ddc */ xmm0 = xmm1;

    L_95ddf:
    /* 95ddf */ /* asm: xmm2, xmm6 */
    /* 95de3 */ /* asm: xmm3, xmm5 */
    /* 95de7 */ esi ^= esi;
    /* 95de9 */ *(f32*)(r12 + 0x150) = xmm0;
    /* 95df3 */ xmm0 = *(f32*)(g_e866c);
    /* 95dfb */ rdi = (u64)(rsp + 0x8);
    /* 95e00 */ *(f32*)(rsp + 0x8) = xmm2;
    /* 95e06 */ *(f32*)(rsp + 0xC) = xmm3;
    /* 95e0c */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* 95e11 */ push(0x1);
    /* 95e13 */ pop(rcx);
    /* 95e14 */ edx ^= edx;
    /* 95e16 */ rdi = (u64)(rsp + 0x10);
    /* 95e1b */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* 95e20 */ edx = *(u32*)(rbx + 0x1404);
    /* 95e26 */ eax ^= eax;
    /* 95e28 */ /* cmp *(u32*)(rbp + 0x30), edx */
    /* 95e2b */ if ((*(u32*)(rbp + 0x30) == edx)) goto L_95e3d;
    /* 95e2d */ /* cmp *(u32*)(rbx + 0x1408), edx */
    /* 95e33 */ al = ((*(u32*)(rbx + 0x1408) == edx) ? 1 : 0); /* sete */
    /* 95e36 */ /* test edx, edx */
    /* 95e38 */ cl = (((edx & edx) != 0) ? 1 : 0); /* setne */
    /* 95e3b */ eax &= ecx;

    L_95e3d:
    /* 95e3d */ ecx ^= ecx;
    /* 95e3f */ /* cmp *(u8*)(rbp + 0x34), 0x0 */
    /* 95e43 */ if ((*(u8*)(rbp + 0x34) != 0x0)) goto L_95e4b;
    /* 95e45 */ cl = *(u8*)(rbx + 0x1441);

    L_95e4b:
    /* 95e4b */ /* test al, al */
    /* 95e4d */ if (((al & al) != 0)) goto L_95e59;
    /* 95e4f */ /* test cl, cl */
    /* 95e51 */ if (((cl & cl) == 0)) goto L_95e5f;
    /* 95e53 */ edx = *(u32*)(rbx + 0x1438);

    L_95e59:
    /* 95e59 */ *(u32*)(rbx + 0x1D70) = edx;

    L_95e5f:
    /* 95e5f */ xmm0 = *(v4f32*)(rsp + 0x10);
    /* 95e64 */ *(v4f32*)(rbx + 0x1D7C) = xmm0;
    /* 95e6b */ /* cmp *(u8*)(rbp + 0x35), 0x0 */
    /* 95e6f */ if ((*(u8*)(rbp + 0x35) != 0x0)) goto L_95e84;
    /* 95e71 */ /* cmp *(u32*)(rbx + 0x13EC), 0x0 */
    /* 95e78 */ if ((*(u32*)(rbx + 0x13EC) == 0x0)) goto L_95e84;
    /* 95e7a */ *(u32*)(rbx + 0x1D78) |= 0x80;

    L_95e84:
    /* 95e84 */ /* test al, al */
    /* 95e86 */ if (((al & al) == 0)) goto L_95e98;
    /* 95e88 */ /* cmp *(u8*)(rbx + 0x1415), 0x0 */
    /* 95e8f */ if ((*(u8*)(rbx + 0x1415) == 0x0)) goto L_95e98;
    /* 95e91 */ *(u32*)(rbx + 0x1D78) |= 0x4;

    L_95e98:
    /* 95e98 */ eax = *(u32*)(rbx + 0x1D78);
    /* 95e9e */ edx = eax;
    /* 95ea0 */ eax |= 0x60;
    /* 95ea3 */ edx |= 0x20;
    /* 95ea6 */ /* test cl, cl */
    /* 95ea8 */ if (((cl & cl) == 0)) eax = edx;
    /* 95eab */ *(u32*)(rbx + 0x1E90)--;
    /* 95eb1 */ *(u32*)(rbx + 0x1D78) = eax;
    /* 95eb7 */ /* cmp *(u8*)(rbx + 0x1E38), 0x0 */
    /* 95ebe */ if ((*(u8*)(rbx + 0x1E38) == 0x0)) goto L_ext_95eea; /* outside */
    /* 95ec0 */ rdx = (u64)(rsp + 0x18);
    /* 95ec5 */ r8d ^= r8d;
    /* 95ec8 */ xmm0 = 0;
    /* 95ecb */ ecx = 0xFFFF00FF;
    /* 95ed0 */ rdi = *(u64*)(r12 + 0x2C0);
    /* 95ed8 */ xmm1 = *(f32*)(g_e8648);
    /* 95ee0 */ rsi = (u64)(rsp + 0x10);
    /* 95ee5 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 95eea */ rsp += 0x20;
    /* 95eee */ pop(rbx);
    /* 95eef */ pop(rbp);
    /* 95ef0 */ pop(r12);
    /* 95ef2 */ return rax;
}

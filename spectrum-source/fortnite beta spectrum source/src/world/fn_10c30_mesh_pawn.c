// fn_10c30_mesh_pawn
// address 0x10c30  size 0x76  instructions 168
// callers: fn_8430_255s_31s_15s
// calls:   fn_10f50_setoverlaymaterial, fn_15a90, fn_6200, fn_cc00, fn_cef0_p_live, imp_-14e0, imp_-1590
// str 0x32e21 "[mesh] no pawn"
// global g_3baf5 (width 8)
// global g_3ce8b (width 8)
// global g_3d218 (width 8)
// global g_3db8c (width 8)
// global g_3de72 (width 8)
// global g_40721 (width 8)
// global g_41820 (width 8)
// global g_41830 (width 8)
// global g_4b9c8 (width 8)
// global g_4b9d0 (width 8)
// global g_4b9e0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10c30_mesh_pawn(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10c30 */ push(rbp);
    /* 10c31 */ rbp = rsp;
    /* 10c34 */ rsp -= 0x130;
    /* 10c3b */ *(u64*)(rbp - 0x10) = rdi;
    /* 10c3f */ *(u32*)(rbp - 0x14) = esi;
    /* 10c42 */ *(u64*)(rbp - 0x20) = rdx;
    /* 10c46 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 10c4b */ *(u64*)(rbp - 0x28) = rax;
    /* 10c4f */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 10c54 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_10c9b;
    /* 10c56 */ rax = *(u64*)(rbp - 0x28);
    /* 10c5a */ rdi = *(u64*)(rax + 0x310);
    /* 10c61 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 10c66 */ /* test al, 0x1 */
    /* 10c68 */ if (((al & 0x1) != 0)) goto L_10c6c;
    /* 10c6a */ goto L_10c80;

    L_10c6c:
    /* 10c6c */ rax = *(u64*)(rbp - 0x28);
    /* 10c70 */ rax = *(u64*)(rax + 0x310);
    /* 10c77 */ *(u64*)(rbp - 0x110) = rax;
    /* 10c7e */ goto L_10c8b;

    L_10c80:
    /* 10c80 */ eax ^= eax;
    /* 10c82 */ *(u64*)(rbp - 0x110) = rax;
    /* 10c89 */ goto L_10c8b;

    L_10c8b:
    /* 10c8b */ rax = *(u64*)(rbp - 0x110);
    /* 10c92 */ *(u64*)(rbp - 0x118) = rax;
    /* 10c99 */ goto L_ext_10ca6;

    L_10c9b:
    /* 10c9b */ eax ^= eax;
    /* 10c9d */ *(u64*)(rbp - 0x118) = rax;
    /* 10ca4 */ goto L_ext_10ca6;
    /* 10ca6 */ rax = *(u64*)(rbp - 0x118);
    /* 10cad */ *(u64*)(rbp - 0x30) = rax;
    /* 10cb1 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 10cb6 */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_ext_10cd6; /* outside */
    /* 10cb8 */ rdi = *(u64*)(rbp - 0x10);
    /* 10cbc */ rsi = (u64)&str_32e21; /* "[mesh] no pawn" */
    /* 10cc3 */ al = 0x0;
    /* 10cc5 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10cca */ *(u32*)(rbp - 0x4) = 0x0;
    /* 10cd1 */ goto L_ext_10f3d;
    /* 10cd6 */ /* cmp *(u64*)(g_4b9c8), 0x0 */
    /* 10cde */ if ((*(u64*)(g_4b9c8) != 0x0)) goto L_ext_10cfa; /* outside */
    /* 10ce0 */ rdi = (u64)&g_3db8c;
    /* 10ce7 */ rsi = (u64)&g_3de72;
    /* 10cee */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 10cf3 */ *(u64*)(g_4b9c8) = rax;
    /* 10cfa */ /* cmp *(u64*)(g_4b9d0), 0x0 */
    /* 10d02 */ if ((*(u64*)(g_4b9d0) != 0x0)) goto L_ext_10d1e; /* outside */
    /* 10d04 */ rdi = (u64)&g_3d218;
    /* 10d0b */ rsi = (u64)&g_3baf5;
    /* 10d12 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 10d17 */ *(u64*)(g_4b9d0) = rax;
    /* 10d1e */ /* cmp *(u64*)(g_4b9c8), 0x0 */
    /* 10d26 */ if ((*(u64*)(g_4b9c8) == 0x0)) goto L_ext_10d32; /* outside */
    /* 10d28 */ /* cmp *(u64*)(g_4b9d0), 0x0 */
    /* 10d30 */ if ((*(u64*)(g_4b9d0) != 0x0)) goto L_ext_10d5e; /* outside */
    /* 10d32 */ rdi = *(u64*)(rbp - 0x10);
    /* 10d36 */ rdx = *(u64*)(g_4b9c8);
    /* 10d3d */ rcx = *(u64*)(g_4b9d0);
    /* 10d44 */ rsi = (u64)&g_3ce8b;
    /* 10d4b */ al = 0x0;
    /* 10d4d */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10d52 */ *(u32*)(rbp - 0x4) = 0x0;
    /* 10d59 */ goto L_ext_10f3d;
    /* 10d5e */ rdi = (u64)&g_4b9e0;
    /* 10d65 */ esi ^= esi;
    /* 10d67 */ edx = 0x20;
    /* 10d6c */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 10d71 */ eax = *(u32*)(rbp - 0x14);
    /* 10d74 */ *(u8*)(g_4b9e0) = al;
    /* 10d7a */ rax = *(u64*)(g_41830);
    /* 10d81 */ rdi = *(u64*)(rbp - 0x30);
    /* 10d85 */ rsi = *(u64*)(g_4b9c8);
    /* 10d8c */ rdx = (u64)&g_4b9e0;
    /* 10d93 */ call rax;
    /* 10d95 */ rax = (u64)&g_4b9e0;
    /* 10d9c */ rax += 0x8;
    /* 10da0 */ *(u64*)(rbp - 0x38) = rax;
    /* 10da4 */ *(u32*)(rbp - 0x3C) = 0x0;
    /* 10dab */ *(u32*)(rbp - 0xE4) = 0x0;
    /* 10db5 */ rcx = *(u64*)(rbp - 0x38);
    /* 10db9 */ eax ^= eax;
    /* 10dbb */ /* cmp *(u64*)(rcx), 0x0 */
    /* 10dbf */ *(u8*)(rbp - 0x119) = al;
    /* 10dc5 */ if (/* e */ flags) goto L_ext_10dee; /* outside */
    /* 10dc7 */ ecx = *(u32*)(rbp - 0xE4);
    /* 10dcd */ rdx = *(u64*)(rbp - 0x38);
    /* 10dd1 */ eax ^= eax;
    /* 10dd3 */ /* cmp ecx, *(u32*)(rdx + 0x8) */
    /* 10dd6 */ *(u8*)(rbp - 0x119) = al;
    /* 10ddc */ if (/* ge */ flags) goto L_ext_10dee; /* outside */
    /* 10dde */ /* cmp *(u32*)(rbp - 0xE4), 0x10 */
    /* 10de5 */ al = (((s32)*(u32*)(rbp - 0xE4) < (s32)0x10) ? 1 : 0); /* setl */
    /* 10de8 */ *(u8*)(rbp - 0x119) = al;
    /* 10dee */ al = *(u8*)(rbp - 0x119);
    /* 10df4 */ /* test al, 0x1 */
    /* 10df6 */ if (((al & 0x1) != 0)) goto L_ext_10dfd; /* outside */
    /* 10df8 */ goto L_ext_10f17;
    /* 10dfd */ rax = *(u64*)(rbp - 0x38);
    /* 10e01 */ rax = *(u64*)(rax);
    /* 10e04 */ rcx = (s32)*(u32*)(rbp - 0xE4);
    /* 10e0b */ rax = *(u64*)(rax rcx * 8);
    /* 10e0f */ *(u64*)(rbp - 0xF0) = rax;
    /* 10e16 */ /* cmp *(u64*)(rbp - 0xF0), 0x0 */
    /* 10e1e */ if ((*(u64*)(rbp - 0xF0) == 0x0)) goto L_ext_10e30; /* outside */
    /* 10e20 */ rdi = *(u64*)(rbp - 0xF0);
    /* 10e27 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 10e2c */ /* test al, 0x1 */
    /* 10e2e */ if (((al & 0x1) != 0)) goto L_ext_10e35; /* outside */
    /* 10e30 */ goto L_ext_10f03;
    /* 10e35 */ rdi = (u64)(rbp - 0x100);
    /* 10e3c */ esi ^= esi;
    /* 10e3e */ edx = 0x10;
    /* 10e43 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 10e48 */ rax = *(u64*)(rbp - 0x20);
    /* 10e4c */ *(u64*)(rbp - 0x100) = rax;
    /* 10e53 */ *(u8*)(rbp - 0xF8) = 0x1;
    /* 10e5a */ rax = *(u64*)(g_41830);
    /* 10e61 */ rdi = *(u64*)(rbp - 0xF0);
    /* 10e68 */ rsi = *(u64*)(g_4b9d0);
    /* 10e6f */ rdx = (u64)(rbp - 0x100);
    /* 10e76 */ call rax;
    /* 10e78 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 10e7d */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_ext_10e93; /* outside */
    /* 10e7f */ rdi = *(u64*)(rbp - 0xF0);
    /* 10e86 */ fn_10f50_setoverlaymaterial(a0, a1, a2, a3, a4, a5);
    /* 10e8b */ *(u32*)(rbp - 0x120) = eax;
    /* 10e91 */ goto L_ext_10e9d;
    /* 10e93 */ eax ^= eax;
    /* 10e95 */ *(u32*)(rbp - 0x120) = eax;
    /* 10e9b */ goto L_ext_10e9d;
    /* 10e9d */ eax = *(u32*)(rbp - 0x120);
    /* 10ea3 */ *(u32*)(rbp - 0x104) = eax;
    /* 10ea9 */ rax = *(u64*)(rbp - 0x10);
    /* 10ead */ *(u64*)(rbp - 0x130) = rax;
    /* 10eb4 */ eax = *(u32*)(rbp - 0x14);
    /* 10eb7 */ *(u32*)(rbp - 0x124) = eax;
    /* 10ebd */ rdi = *(u64*)(rbp - 0xF0);
    /* 10ec4 */ rsi = (u64)(rbp - 0xE0);
    /* 10ecb */ edx = 0xA0;
    /* 10ed0 */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 10ed5 */ rdi = *(u64*)(rbp - 0x130);
    /* 10edc */ edx = *(u32*)(rbp - 0x124);
    /* 10ee2 */ rcx = rax;
    /* 10ee5 */ r8d = *(u32*)(rbp - 0x104);
    /* 10eec */ rsi = (u64)&g_40721;
    /* 10ef3 */ al = 0x0;
    /* 10ef5 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 10efa */ eax = *(u32*)(rbp - 0x3C);
    /* 10efd */ eax += 0x1;
    /* 10f00 */ *(u32*)(rbp - 0x3C) = eax;
    /* 10f03 */ eax = *(u32*)(rbp - 0xE4);
    /* 10f09 */ eax += 0x1;
    /* 10f0c */ *(u32*)(rbp - 0xE4) = eax;
    /* 10f12 */ goto L_ext_10db5;
    /* 10f17 */ rax = *(u64*)(rbp - 0x38);
    /* 10f1b */ /* cmp *(u64*)(rax), 0x0 */
    /* 10f1f */ if ((*(u64*)(rax) == 0x0)) goto L_ext_10f37; /* outside */
    /* 10f21 */ rax = *(u64*)(g_41820);
    /* 10f28 */ rax += 0x7D5160;
    /* 10f2e */ rcx = *(u64*)(rbp - 0x38);
    /* 10f32 */ rdi = *(u64*)(rcx);
    /* 10f35 */ call rax;
    /* 10f37 */ eax = *(u32*)(rbp - 0x3C);
    /* 10f3a */ *(u32*)(rbp - 0x4) = eax;
    /* 10f3d */ eax = *(u32*)(rbp - 0x4);
    /* 10f40 */ rsp += 0x130;
    /* 10f47 */ pop(rbp);
    /* 10f48 */ return rax;
}

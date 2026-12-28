// fn_10f50_setoverlaymaterial
// address 0x10f50  size 0x1cd  instructions 107
// callers: fn_10c30_mesh_pawn
// calls:   fn_15a90, fn_cc00
// str 0x2d3c0 "SetOverlayMaterial"
// str 0x336c4 "MeshComponent"
// str 0x339c8 "GetNumMaterials"
// global g_3b70f (width 8)
// global g_3de96 (width 8)
// global g_3e146 (width 8)
// global g_41830 (width 8)
// global g_4ba00 (width 8)
// global g_4ba08 (width 8)
// global g_4ba10 (width 8)
// global g_4ba18 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_10f50_setoverlaymaterial(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 10f50 */ push(rbp);
    /* 10f51 */ rbp = rsp;
    /* 10f54 */ rsp -= 0x60;
    /* 10f58 */ *(u64*)(rbp - 0x10) = rdi;
    /* 10f5c */ /* cmp *(u64*)(g_4ba00), 0x0 */
    /* 10f64 */ if ((*(u64*)(g_4ba00) != 0x0)) goto L_10f80;
    /* 10f66 */ rdi = (u64)&g_3de96;
    /* 10f6d */ rsi = (u64)&str_339c8; /* "GetNumMaterials" */
    /* 10f74 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 10f79 */ *(u64*)(g_4ba00) = rax;

    L_10f80:
    /* 10f80 */ /* cmp *(u64*)(g_4ba08), 0x0 */
    /* 10f88 */ if ((*(u64*)(g_4ba08) != 0x0)) goto L_10fa4;
    /* 10f8a */ rdi = (u64)&g_3de96;
    /* 10f91 */ rsi = (u64)&g_3b70f;
    /* 10f98 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 10f9d */ *(u64*)(g_4ba08) = rax;

    L_10fa4:
    /* 10fa4 */ /* cmp *(u64*)(g_4ba10), 0x0 */
    /* 10fac */ if ((*(u64*)(g_4ba10) != 0x0)) goto L_10fc8;
    /* 10fae */ rdi = (u64)&g_3de96;
    /* 10fb5 */ rsi = (u64)&g_3e146;
    /* 10fbc */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 10fc1 */ *(u64*)(g_4ba10) = rax;

    L_10fc8:
    /* 10fc8 */ /* cmp *(u64*)(g_4ba18), 0x0 */
    /* 10fd0 */ if ((*(u64*)(g_4ba18) != 0x0)) goto L_10fec;
    /* 10fd2 */ rdi = (u64)&str_336c4; /* "MeshComponent" */
    /* 10fd9 */ rsi = (u64)&str_2d3c0; /* "SetOverlayMaterial" */
    /* 10fe0 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 10fe5 */ *(u64*)(g_4ba18) = rax;

    L_10fec:
    /* 10fec */ /* cmp *(u64*)(g_4ba00), 0x0 */
    /* 10ff4 */ if ((*(u64*)(g_4ba00) == 0x0)) goto L_1100a;
    /* 10ff6 */ /* cmp *(u64*)(g_4ba08), 0x0 */
    /* 10ffe */ if ((*(u64*)(g_4ba08) == 0x0)) goto L_1100a;
    /* 11000 */ /* cmp *(u64*)(g_4ba10), 0x0 */
    /* 11008 */ if ((*(u64*)(g_4ba10) != 0x0)) goto L_11016;

    L_1100a:
    /* 1100a */ *(u32*)(rbp - 0x4) = 0xFFFFFFFF;
    /* 11011 */ goto L_ext_11123;

    L_11016:
    /* 11016 */ rax = *(u64*)(rbp - 0x10);
    /* 1101a */ *(u32*)(rax + 0x568) = 0x0;
    /* 11024 */ /* cmp *(u64*)(g_4ba18), 0x0 */
    /* 1102c */ if ((*(u64*)(g_4ba18) == 0x0)) goto L_11056;
    /* 1102e */ rdi = (u64)(rbp - 0x20);
    /* 11032 */ esi ^= esi;
    /* 11034 */ edx = 0x10;
    /* 11039 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 1103e */ rax = *(u64*)(g_41830);
    /* 11045 */ rdi = *(u64*)(rbp - 0x10);
    /* 11049 */ rsi = *(u64*)(g_4ba18);
    /* 11050 */ rdx = (u64)(rbp - 0x20);
    /* 11054 */ call rax;

    L_11056:
    /* 11056 */ rdi = (u64)(rbp - 0x28);
    /* 1105a */ esi ^= esi;
    /* 1105c */ edx = 0x8;
    /* 11061 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 11066 */ rax = *(u64*)(g_41830);
    /* 1106d */ rdi = *(u64*)(rbp - 0x10);
    /* 11071 */ rsi = *(u64*)(g_4ba00);
    /* 11078 */ rdx = (u64)(rbp - 0x28);
    /* 1107c */ call rax;
    /* 1107e */ eax = *(u32*)(rbp - 0x28);
    /* 11081 */ *(u32*)(rbp - 0x2C) = eax;
    /* 11084 */ *(u32*)(rbp - 0x30) = 0x0;

    L_1108b:
    /* 1108b */ ecx = *(u32*)(rbp - 0x30);
    /* 1108e */ eax ^= eax;
    /* 11090 */ /* cmp ecx, *(u32*)(rbp - 0x2C) */
    /* 11093 */ *(u8*)(rbp - 0x51) = al;
    /* 11096 */ if (/* ge */ flags) goto L_110a2;
    /* 11098 */ /* cmp *(u32*)(rbp - 0x30), 0x40 */
    /* 1109c */ al = (((s32)*(u32*)(rbp - 0x30) < (s32)0x40) ? 1 : 0); /* setl */
    /* 1109f */ *(u8*)(rbp - 0x51) = al;

    L_110a2:
    /* 110a2 */ al = *(u8*)(rbp - 0x51);
    /* 110a5 */ /* test al, 0x1 */
    /* 110a7 */ if (((al & 0x1) != 0)) goto L_110ab;
    /* 110a9 */ goto L_ext_1111d;

    L_110ab:
    /* 110ab */ rdi = (u64)(rbp - 0x40);
    /* 110af */ esi ^= esi;
    /* 110b1 */ edx = 0x10;
    /* 110b6 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 110bb */ eax = *(u32*)(rbp - 0x30);
    /* 110be */ *(u32*)(rbp - 0x40) = eax;
    /* 110c1 */ rax = *(u64*)(g_41830);
    /* 110c8 */ rdi = *(u64*)(rbp - 0x10);
    /* 110cc */ rsi = *(u64*)(g_4ba08);
    /* 110d3 */ rdx = (u64)(rbp - 0x40);
    /* 110d7 */ call rax;
    /* 110d9 */ rdi = (u64)(rbp - 0x50);
    /* 110dd */ esi ^= esi;
    /* 110df */ edx = 0x10;
    /* 110e4 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 110e9 */ eax = *(u32*)(rbp - 0x30);
    /* 110ec */ *(u32*)(rbp - 0x50) = eax;
    /* 110ef */ rax = *(u64*)(rbp - 0x38);
    /* 110f3 */ *(u64*)(rbp - 0x48) = rax;
    /* 110f7 */ rax = *(u64*)(g_41830);
    /* 110fe */ rdi = *(u64*)(rbp - 0x10);
    /* 11102 */ rsi = *(u64*)(g_4ba10);
    /* 11109 */ rdx = (u64)(rbp - 0x50);
    /* 1110d */ call rax;
    /* 1110f */ eax = *(u32*)(rbp - 0x30);
    /* 11112 */ eax += 0x1;
    /* 11115 */ *(u32*)(rbp - 0x30) = eax;
    /* 11118 */ goto L_1108b;
    /* 1111d */ eax = *(u32*)(rbp - 0x2C);
    /* 11120 */ *(u32*)(rbp - 0x4) = eax;
    /* 11123 */ eax = *(u32*)(rbp - 0x4);
    /* 11126 */ rsp += 0x60;
    /* 1112a */ pop(rbp);
    /* 1112b */ return rax;
}

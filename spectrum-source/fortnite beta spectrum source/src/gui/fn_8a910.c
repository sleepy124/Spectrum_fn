// fn_8a910
// address 0x8a910  size 0x5c  instructions 81
// callers: fn_99e40_navupdatewindowing
// calls:   fn_8a200, fn_8a390, fn_8a3f0
// global g_e86e0 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a910(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a910 */ push(r13);
    /* 8a912 */ push(r12);
    /* 8a914 */ r12d = edx;
    /* 8a917 */ push(rbp);
    /* 8a918 */ ebp = edi;
    /* 8a91a */ push(rbx);
    /* 8a91b */ ebx = esi;
    /* 8a91d */ rsp -= 0x28;
    /* 8a921 */ fn_8a200(a0, a1, a2, a3, a4, a5);
    /* 8a926 */ r13b = *(u8*)(rax);
    /* 8a929 */ /* test r13b, r13b */
    /* 8a92c */ if (((r13b & r13b) == 0)) goto L_ext_8aa21; /* outside */
    /* 8a932 */ xmm2 = *(f32*)(rax + 0x4);
    /* 8a937 */ xmm0 = 0;
    /* 8a93a */ /* asm: xmm0, xmm2 */
    /* 8a93d */ if (/* a */ flags) goto L_ext_8aa21; /* outside */
    /* 8a943 */ /* test bl, 0xFE */
    /* 8a946 */ if (((bl & 0xFE) == 0)) goto L_8a958;
    /* 8a948 */ /* asm: xmm2, xmm0 */
    /* 8a94b */ if (/* p */ flags) goto L_8a953;
    /* 8a94d */ if (/* e */ flags) goto L_ext_8aa0d; /* outside */

    L_8a953:
    /* 8a953 */ ebx |= 0x1;
    /* 8a956 */ goto L_ext_8a96c;

    L_8a958:
    /* 8a958 */ /* asm: xmm2, xmm0 */
    /* 8a95b */ if (/* p */ flags) goto L_8a963;
    /* 8a95d */ if (/* e */ flags) goto L_ext_8aa0d; /* outside */

    L_8a963:
    /* 8a963 */ /* test bl, 0x1 */
    /* 8a966 */ if (((bl & 0x1) == 0)) goto L_ext_8aa21; /* outside */
    /* 8a96c */ rdx = (u64)(rsp + 0x1C);
    /* 8a971 */ rsi = (u64)(rsp + 0x18);
    /* 8a976 */ edi = ebx;
    /* 8a978 */ fn_8a390(a0, a1, a2, a3, a4, a5);
    /* 8a97d */ xmm0 = *(f32*)(rsp + 0x18);
    /* 8a983 */ /* asm: xmm2, xmm0 */
    /* 8a986 */ if (/* be */ flags) goto L_ext_8aa21; /* outside */
    /* 8a98c */ xmm1 = *(f32*)(rsp + 0x1C);
    /* 8a992 */ edi = ebp;
    /* 8a994 */ *(f32*)(rsp + 0xC) = xmm2;
    /* 8a99a */ fn_8a3f0(a0, a1, a2, a3, a4, a5);
    /* 8a99f */ /* test eax, eax */
    /* 8a9a1 */ if (((eax & eax) /* le */)) goto L_ext_8aa21; /* outside */
    /* 8a9a3 */ /* test bl, 0xF0 */
    /* 8a9a6 */ if (((bl & 0xF0) == 0)) goto L_ext_8aa0d; /* outside */
    /* 8a9a8 */ rax = *(u64*)(g_143850);
    /* 8a9af */ /* asm: xmm2, dword ptr [rsp + 0xc] */
    /* 8a9b5 */ xmm0 = *(f64*)(rax + 0x12D0);
    /* 8a9bd */ /* asm: xmm0, xmm2 */
    /* 8a9c1 */ /* asm: xmm0, qword ptr [rip + 0x5dd17] */
    /* 8a9c9 */ /* test bl, 0x20 */
    /* 8a9cc */ if (((bl & 0x20) == 0)) goto L_ext_8a9de; /* outside */
    /* 8a9ce */ xmm1 = *(f64*)(rax + 0x1458);
    /* 8a9d6 */ /* asm: xmm1, xmm0 */
    /* 8a9da */ r13b = (/* be */ flags ? 1 : 0); /* setbe */
    /* 8a9de */ /* test bl, 0x40 */
    /* 8a9e1 */ if (((bl & 0x40) == 0)) goto L_ext_8a9f5; /* outside */
    /* 8a9e3 */ xmm1 = *(f64*)(rax + 0x1460);
    /* 8a9eb */ /* asm: xmm1, xmm0 */
    /* 8a9ef */ dl = (/* be */ flags ? 1 : 0); /* setbe */
    /* 8a9f2 */ r13d &= edx;
    /* 8a9f5 */ bl &= 0x80;
    /* 8a9f8 */ if (/* e */ flags) goto L_ext_8aa08; /* outside */
    /* 8a9fa */ xmm1 = *(f64*)(rax + 0x1468);
    /* 8aa02 */ /* asm: xmm1, xmm0 */
    /* 8aa06 */ if (/* a */ flags) goto L_ext_8aa21; /* outside */
    /* 8aa08 */ /* test r13b, r13b */
    /* 8aa0b */ if (((r13b & r13b) == 0)) goto L_ext_8aa21; /* outside */
    /* 8aa0d */ rsp += 0x28;
    /* 8aa11 */ esi = r12d;
    /* 8aa14 */ edi = ebp;
    /* 8aa16 */ pop(rbx);
    /* 8aa17 */ pop(rbp);
    /* 8aa18 */ pop(r12);
    /* 8aa1a */ pop(r13);
    /* 8aa1c */ return fn_8a810(a0, a1, a2, a3, a4, a5); /* tail */
    /* 8aa21 */ rsp += 0x28;
    /* 8aa25 */ eax ^= eax;
    /* 8aa27 */ pop(rbx);
    /* 8aa28 */ pop(rbp);
    /* 8aa29 */ pop(r12);
    /* 8aa2b */ pop(r13);
    /* 8aa2d */ return rax;
}

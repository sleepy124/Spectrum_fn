// fn_9ddb3
// address 0x9ddb3  size 0xe5  instructions 64
// callers: (none)
// global g_e8668 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9ddb3(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9ddb3 */ rsp -= 0x18;
    /* 9ddb7 */ r12 = *(u64*)(g_143850);
    /* 9ddbe */ rdi = *(u64*)(r12 + 0x1390);
    /* 9ddc6 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 9ddcb */ esi ^= esi;
    /* 9ddcd */ /* asm: edi, eax */
    /* 9ddce */ fn_8c1f0(a0, a1, a2, a3, a4, a5);
    /* 9ddd3 */ /* test al, al */
    /* 9ddd5 */ if (((al & al) != 0)) goto L_9ddfd;
    /* 9ddd7 */ *(u32*)(r12 + 0x1DC0) &= 0x0;
    /* 9dde0 */ /* test rbp, rbp */
    /* 9dde3 */ if (((rbp & rbp) != 0)) goto L_9ddec;

    L_9dde5:
    /* 9dde5 */ ebx ^= ebx;
    /* 9dde7 */ goto L_ext_9de98;

    L_9ddec:
    /* 9ddec */ bl = *(u8*)(rbp);
    /* 9ddef */ /* test bl, bl */
    /* 9ddf1 */ if (((bl & bl) == 0)) goto L_ext_9de98; /* outside */
    /* 9ddf7 */ *(u8*)(rbp) = 0x0;
    /* 9ddfb */ goto L_9dde5;

    L_9ddfd:
    /* 9ddfd */ /* test *(u8*)(r12 + 0x1DC0), 0x1 */
    /* 9de06 */ if (((*(u8*)(r12 + 0x1DC0) & 0x1) != 0)) goto L_9de57;
    /* 9de08 */ fn_8dbe0(a0, a1, a2, a3, a4, a5);
    /* 9de0d */ xmm0 = *(f32*)(g_e8668);
    /* 9de15 */ rdx = (u64)(rsp + 0x8);
    /* 9de1a */ rdi = rsp;
    /* 9de1d */ rcx = 0x3F0000003F000000;
    /* 9de27 */ xmm1 = *(f32*)(rax + 0x14);
    /* 9de2c */ *(u64*)(rsp + 0x8) = rcx;
    /* 9de31 */ /* asm: xmm1, xmm0 */
    /* 9de35 */ /* asm: xmm0, dword ptr [rax + 0x10] */
    /* 9de3a */ /* asm: xmm1, dword ptr [rax + 0xc] */
    /* 9de3f */ /* asm: xmm0, dword ptr [rax + 8] */
    /* 9de44 */ *(f32*)(rsp + 0x4) = xmm1;
    /* 9de4a */ *(f32*)(rsp) = xmm0;
    /* 9de4f */ push(0x4);
    /* 9de51 */ pop(rsi);
    /* 9de52 */ fn_89e40(a0, a1, a2, a3, a4, a5);

    L_9de57:
    /* 9de57 */ edx = ebx;
    /* 9de59 */ rsi = rbp;
    /* 9de5c */ rdi = r13;
    /* 9de5f */ edx |= 0xC000020;
    /* 9de65 */ fn_965b0_collapse(a0, a1, a2, a3, a4, a5);
    /* 9de6a */ ebx = eax;
    /* 9de6c */ /* test al, al */
    /* 9de6e */ if (((al & al) != 0)) goto L_9de77;
    /* 9de70 */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* 9de75 */ goto L_ext_9de98;

    L_9de77:
    /* 9de77 */ /* test rbp, rbp */
    /* 9de7a */ if (((rbp & rbp) == 0)) goto L_ext_9de98; /* outside */
    /* 9de7c */ bl = *(u8*)(rbp);
    /* 9de7f */ /* test bl, bl */
    /* 9de81 */ if (((bl & bl) != 0)) goto L_ext_9de98; /* outside */
    /* 9de83 */ fn_96270(a0, a1, a2, a3, a4, a5);
    /* 9de88 */ edi = *(u32*)(r12 + 0x1EB0);
    /* 9de90 */ push(0x1);
    /* 9de92 */ pop(rsi);
    /* 9de93 */ fn_94380(a0, a1, a2, a3, a4, a5);
    /* 9de98 */ rsp += 0x18;
    /* 9de9c */ eax = ebx;
    /* 9de9e */ pop(rbx);
    /* 9de9f */ pop(rbp);
    /* 9dea0 */ pop(r12);
    /* 9dea2 */ pop(r13);
    /* 9dea4 */ return rax;
}

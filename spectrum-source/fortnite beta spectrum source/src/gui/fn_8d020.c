// fn_8d020
// address 0x8d020  size 0x69  instructions 63
// callers: fn_c1f40, fn_c2960, fn_cba60, fn_cbf40, fn_d2550
// calls:   fn_8a390, fn_8a3f0, fn_8a8b0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d020(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d020 */ push(r13);
    /* 8d022 */ ecx = edi;
    /* 8d024 */ push(r12);
    /* 8d026 */ push(rbp);
    /* 8d027 */ push(rbx);
    /* 8d028 */ rsp -= 0x18;
    /* 8d02c */ r8 = *(u64*)(g_143850);
    /* 8d033 */ rdx = (u64)(rsp + 0xC);
    /* 8d038 */ rsi = (u64)(rsp + 0x8);
    /* 8d03d */ push(0x8);
    /* 8d03f */ pop(rdi);
    /* 8d040 */ fn_8a390(a0, a1, a2, a3, a4, a5);
    /* 8d045 */ /* cmp *(u32*)(r8 + 0x1F28), 0x3 */
    /* 8d04d */ if ((*(u32*)(r8 + 0x1F28) != 0x3)) goto L_8d060;
    /* 8d04f */ /* test ecx, ecx */
    /* 8d051 */ if (((ecx & ecx) != 0)) goto L_8d071;
    /* 8d053 */ ebp = 0x27F;
    /* 8d058 */ r12d = 0x27E;
    /* 8d05e */ goto L_ext_8d089;

    L_8d060:
    /* 8d060 */ /* test ecx, ecx */
    /* 8d062 */ if (((ecx & ecx) != 0)) goto L_8d07e;
    /* 8d064 */ ebp = 0x202;
    /* 8d069 */ r12d = 0x201;
    /* 8d06f */ goto L_ext_8d089;

    L_8d071:
    /* 8d071 */ ebp = 0x281;
    /* 8d076 */ r12d = 0x280;
    /* 8d07c */ goto L_ext_8d089;

    L_8d07e:
    /* 8d07e */ ebp = 0x204;
    /* 8d083 */ r12d = 0x203;
    /* 8d089 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 8d08f */ xmm0 = *(f32*)(rsp + 0x8);
    /* 8d095 */ edi = ebp;
    /* 8d097 */ fn_8a3f0(a0, a1, a2, a3, a4, a5);
    /* 8d09c */ xmm0 = *(f32*)(rsp + 0x8);
    /* 8d0a2 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 8d0a8 */ edi = r12d;
    /* 8d0ab */ /* asm: xmm3, eax */
    /* 8d0af */ ebx = xmm3;
    /* 8d0b3 */ fn_8a3f0(a0, a1, a2, a3, a4, a5);
    /* 8d0b8 */ xmm2 = ebx;
    /* 8d0bc */ /* asm: xmm0, eax */
    /* 8d0c0 */ /* asm: xmm2, xmm0 */
    /* 8d0c4 */ xmm0 = 0;
    /* 8d0c7 */ /* asm: xmm2, xmm0 */
    /* 8d0ca */ ebx = xmm2;
    /* 8d0ce */ if (/* p */ flags) goto L_ext_8d0d2; /* outside */
    /* 8d0d0 */ if (/* e */ flags) goto L_ext_8d0eb; /* outside */
    /* 8d0d2 */ edi = r12d;
    /* 8d0d5 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 8d0da */ /* test al, al */
    /* 8d0dc */ if (((al & al) == 0)) goto L_ext_8d0eb; /* outside */
    /* 8d0de */ edi = ebp;
    /* 8d0e0 */ fn_8a8b0(a0, a1, a2, a3, a4, a5);
    /* 8d0e5 */ /* test al, al */
    /* 8d0e7 */ if (((al & al) == 0)) goto L_ext_8d0eb; /* outside */
    /* 8d0e9 */ ebx ^= ebx;
    /* 8d0eb */ rsp += 0x18;
    /* 8d0ef */ xmm0 = ebx;
    /* 8d0f3 */ pop(rbx);
    /* 8d0f4 */ pop(rbp);
    /* 8d0f5 */ pop(r12);
    /* 8d0f7 */ pop(r13);
    /* 8d0f9 */ return rax;
}

// fn_c7960_endmultiselect_focusscope_mismatch
// address 0xc7960  size 0x248  instructions 149
// callers: fn_95f00_missing_endmultiselect
// calls:   fn_84fb0, fn_87900, fn_8a590, fn_8aa80, fn_8af50, fn_8af80_invalid_flags_iswindowhovered, fn_8b2f0_calling_popfocusscope_too_many_times, fn_8cfe0, fn_94000, fn_948e0, fn_b8010, fn_b8080, fn_b8240, fn_b88b0, fn_b8a20, fn_bf580, fn_c7850, fn_c7910
// str 0xef87b "EndMultiSelect() FocusScope mismatch!"
// global g_ef650 (width 8)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7960_endmultiselect_focusscope_mismatch(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7960 */ push(r13);
    /* c7962 */ push(r12);
    /* c7964 */ push(rbp);
    /* c7965 */ push(rbx);
    /* c7966 */ rsp -= 0x28;
    /* c796a */ rax = *(u64*)(g_ef650);
    /* c7971 */ rbp = *(u64*)(rax);
    /* c7974 */ rbx = *(u64*)(rbp + 0x22E8);
    /* c797b */ r12 = *(u64*)(rbp + 0x1390);
    /* c7982 */ eax = *(u32*)(rbp + 0x1D2C);
    /* c7988 */ r13 = *(u64*)(rbx + 0x28);
    /* c798c */ /* cmp *(u32*)(rbx + 0x30), eax */
    /* c798f */ if ((*(u32*)(rbx + 0x30) == eax)) goto L_c799d;
    /* c7991 */ rdi = (u64)&str_ef87b; /* "EndMultiSelect() FocusScope mismatch!" */
    /* c7998 */ fn_8af50(a0, a1, a2, a3, a4, a5);

    L_c799d:
    /* c799d */ rsi = r12;
    /* c79a0 */ rdi = rbx;
    /* c79a3 */ fn_b88b0(a0, a1, a2, a3, a4, a5);
    /* c79a8 */ *(f64*)(rsp) = xmm0;
    /* c79ad */ *(f64*)(rsp + 0x8) = xmm1;
    /* c79b3 */ /* cmp *(u8*)(rbx + 0x5A), 0x0 */
    /* c79b7 */ if ((*(u8*)(rbx + 0x5A) == 0x0)) goto L_c7a0a;
    /* c79b9 */ /* cmp *(u8*)(rbx + 0x21), 0x0 */
    /* c79bd */ if ((*(u8*)(rbx + 0x21) != 0x0)) goto L_c79cc;
    /* c79bf */ /* cmp *(u8*)(rbx + 0x5D), 0x0 */
    /* c79c3 */ if ((*(u8*)(rbx + 0x5D) != 0x0)) goto L_c79d1;
    /* c79c5 */ /* cmp *(u64*)(rbx + 0x10), -0x1 */
    /* c79ca */ if ((*(u64*)(rbx + 0x10) == -0x1)) goto L_c79d1;

    L_c79cc:
    /* c79cc */ *(u64*)(r13 + 0x18) |= -0x1;

    L_c79d1:
    /* c79d1 */ /* cmp *(u8*)(rbx + 0x5C), 0x0 */
    /* c79d5 */ if ((*(u8*)(rbx + 0x5C) != 0x0)) goto L_c79e8;
    /* c79d7 */ /* cmp *(u64*)(r13 + 0x20), -0x1 */
    /* c79dc */ if ((*(u64*)(r13 + 0x20) == -0x1)) goto L_c79e8;
    /* c79de */ *(u8*)(r13 + 0x15) = 0xFF;
    /* c79e3 */ *(u64*)(r13 + 0x20) |= -0x1;

    L_c79e8:
    /* c79e8 */ r13d = *(u32*)(rbx + 0x34);
    /* c79ec */ /* test r13b, 0xC0 */
    /* c79f0 */ if (((r13b & 0xC0) == 0)) goto L_c7a0a;
    /* c79f2 */ edi = *(u32*)(rbx + 0x50);
    /* c79f5 */ fn_b8a20(a0, a1, a2, a3, a4, a5);
    /* c79fa */ /* test rax, rax */
    /* c79fd */ if (((rax & rax) == 0)) goto L_c7a0a;
    /* c79ff */ rdi = rsp;
    /* c7a02 */ esi = r13d;
    /* c7a05 */ fn_bf580(a0, a1, a2, a3, a4, a5);

    L_c7a0a:
    /* c7a0a */ /* cmp *(u8*)(rbx + 0x59), 0x0 */
    /* c7a0e */ if ((*(u8*)(rbx + 0x59) != 0x0)) goto L_c7a1a;
    /* c7a10 */ esi ^= esi;
    /* c7a12 */ rdi = rbx;
    /* c7a15 */ fn_c7850(a0, a1, a2, a3, a4, a5);

    L_c7a1a:
    /* c7a1a */ edi ^= edi;
    /* c7a1c */ fn_8af80_invalid_flags_iswindowhovered(a0, a1, a2, a3, a4, a5);
    /* c7a21 */ /* test al, al */
    /* c7a23 */ if (((al & al) == 0)) goto L_c7b25;
    /* c7a29 */ xmm3 = *(f32*)(rbp + 0xE8);
    /* c7a31 */ xmm1 = *(f32*)(rbp + 0xEC);
    /* c7a39 */ rdi = (u64)(r12 + 0x218);
    /* c7a41 */ xmm0 = xmm3;
    /* c7a44 */ fn_b8010(a0, a1, a2, a3, a4, a5);
    /* c7a49 */ /* test al, al */
    /* c7a4b */ if (((al & al) == 0)) goto L_c7b25;
    /* c7a51 */ edx = *(u32*)(rbx + 0x34);
    /* c7a54 */ /* edx, 0xc */
    /* c7a58 */ if (/* ae */ flags) goto L_c7a6d;
    /* c7a5a */ rdi = rsp;
    /* c7a5d */ xmm0 = xmm3;
    /* c7a60 */ fn_b8010(a0, a1, a2, a3, a4, a5);
    /* c7a65 */ /* test al, al */
    /* c7a67 */ if (((al & al) == 0)) goto L_c7b25;

    L_c7a6d:
    /* c7a6d */ /* cmp *(u32*)(rbp + 0x13EC), 0x0 */
    /* c7a74 */ if ((*(u32*)(rbp + 0x13EC) != 0x0)) goto L_c7b25;
    /* c7a7a */ /* cmp *(u32*)(rbp + 0x1404), 0x0 */
    /* c7a81 */ if ((*(u32*)(rbp + 0x1404) != 0x0)) goto L_c7b25;
    /* c7a87 */ dl &= 0xC0;
    /* c7a8a */ if (/* e */ flags) goto L_c7aee;
    /* c7a8c */ /* cmp *(u8*)(rbp + 0x2284), 0x0 */
    /* c7a93 */ if ((*(u8*)(rbp + 0x2284) != 0x0)) goto L_c7aee;
    /* c7a95 */ /* cmp *(u8*)(rbp + 0x2285), 0x0 */
    /* c7a9c */ if ((*(u8*)(rbp + 0x2285) != 0x0)) goto L_c7aee;
    /* c7a9e */ /* cmp *(u16*)(rbp + 0xB22), 0x1 */
    /* c7aa6 */ if ((*(u16*)(rbp + 0xB22) != 0x1)) goto L_c7aee;
    /* c7aa8 */ edi = *(u32*)(rbx + 0x50);
    /* c7aab */ push(-0x1);
    /* c7aad */ pop(rsi);
    /* c7aae */ fn_b8240(a0, a1, a2, a3, a4, a5);
    /* c7ab3 */ push(0x2);
    /* c7ab5 */ rdi = r12;
    /* c7ab8 */ pop(rsi);
    /* c7ab9 */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* c7abe */ edi = *(u32*)(rbx + 0x50);
    /* c7ac1 */ fn_87900(a0, a1, a2, a3, a4, a5);
    /* c7ac6 */ /* test *(u8*)(rbx + 0x35), 0x10 */
    /* c7aca */ if (((*(u8*)(rbx + 0x35) & 0x10) == 0)) goto L_c7aee;
    /* c7acc */ rax = *(u64*)(rbp + 0xE8);
    /* c7ad3 */ edx = *(u32*)(rbx + 0x30);
    /* c7ad6 */ esi ^= esi;
    /* c7ad8 */ edi ^= edi;
    /* c7ada */ rcx = (u64)(rsp + 0x10);
    /* c7adf */ *(u64*)(rsp + 0x10) = rax;
    /* c7ae4 */ *(u64*)(rsp + 0x18) = rax;
    /* c7ae9 */ fn_948e0(a0, a1, a2, a3, a4, a5);

    L_c7aee:
    /* c7aee */ /* test *(u8*)(rbx + 0x35), 0x4 */
    /* c7af2 */ if (((*(u8*)(rbx + 0x35) & 0x4) == 0)) goto L_c7b25;
    /* c7af4 */ edi ^= edi;
    /* c7af6 */ fn_8aa80(a0, a1, a2, a3, a4, a5);
    /* c7afb */ /* test al, al */
    /* c7afd */ if (((al & al) == 0)) goto L_c7b25;
    /* c7aff */ xmm0 = *(f32*)(g_efbd0);
    /* c7b07 */ edi ^= edi;
    /* c7b09 */ fn_8a590(a0, a1, a2, a3, a4, a5);
    /* c7b0e */ /* test al, al */
    /* c7b10 */ if (((al & al) != 0)) goto L_c7b25;
    /* c7b12 */ /* cmp *(u32*)(rbp + 0x108), 0x0 */
    /* c7b19 */ if ((*(u32*)(rbp + 0x108) != 0x0)) goto L_c7b25;
    /* c7b1b */ esi ^= esi;
    /* c7b1d */ rdi = rbx;
    /* c7b20 */ fn_c7910(a0, a1, a2, a3, a4, a5);

    L_c7b25:
    /* c7b25 */ /* test *(u8*)(rbx + 0x36), 0x1 */
    /* c7b29 */ if (((*(u8*)(rbx + 0x36) & 0x1) == 0)) goto L_c7b3a;
    /* c7b2b */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c7b30 */ push(0x4);
    /* c7b32 */ pop(rsi);
    /* c7b33 */ /* asm: rdi, rax */
    /* c7b35 */ fn_8cfe0(a0, a1, a2, a3, a4, a5);

    L_c7b3a:
    /* c7b3a */ xmm0 = *(f32*)(rbx + 0x40);
    /* c7b3f */ xmm1 = *(f32*)(rbx + 0x44);
    /* c7b44 */ xmm3 = *(f32*)(r12 + 0x134);
    /* c7b4e */ xmm2 = *(f32*)(r12 + 0x130);
    /* c7b58 */ fn_b8080(a0, a1, a2, a3, a4, a5);
    /* c7b5d */ *(f64*)(r12 + 0x130) = xmm0;
    /* c7b67 */ fn_8b2f0_calling_popfocusscope_too_many_times(a0, a1, a2, a3, a4, a5);
    /* c7b6c */ *(u64*)(rbx + 0x30) &= 0x0;
    /* c7b71 */ edx = *(u32*)(rbp + 0x22F0);
    /* c7b77 */ eax ^= eax;
    /* c7b79 */ ecx = (u64)(rdx - 0x1);
    /* c7b7c */ *(u32*)(rbp + 0x22F0) = ecx;
    /* c7b82 */ /* test ecx, ecx */
    /* c7b84 */ if (((ecx & ecx) /* le */)) goto L_c7b94;
    /* c7b86 */ eax = (u64)(rdx - 0x2);
    /* c7b89 */ /* asm: rax, rax, 0x60 */
    /* c7b8d */ rax += *(u64*)(rbp + 0x2300);

    L_c7b94:
    /* c7b94 */ *(u64*)(rbp + 0x22E8) = rax;
    /* c7b9b */ rsp += 0x28;
    /* c7b9f */ /* asm: rbx, rax */
    /* c7ba1 */ pop(rbx);
    /* c7ba2 */ pop(rbp);
    /* c7ba3 */ pop(r12);
    /* c7ba5 */ pop(r13);
    /* c7ba7 */ return rax;
}

// fn_c6970
// address 0xc6970  size 0x67  instructions 102
// callers: fn_ce840, fn_d36c0
// calls:   fn_861a0, fn_87950, fn_bd590, fn_bd9c0, fn_bda80, fn_bdcb0, fn_be000, fn_c68b0, fn_d59e0, fn_d5a50
// global g_ef650 (width 8)
// global g_efe70 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c6970(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c6970 */ push(r15);
    /* c6972 */ r15 = rdx;
    /* c6975 */ push(r14);
    /* c6977 */ push(r13);
    /* c6979 */ push(r12);
    /* c697b */ push(rbp);
    /* c697c */ ebp = ecx;
    /* c697e */ push(rbx);
    /* c697f */ rsp -= 0x78;
    /* c6983 */ rax = *(u64*)(g_ef650);
    /* c698a */ *(u64*)(rsp + 0x18) = rdi;
    /* c698f */ r12 = *(u64*)(rsp + 0xB0);
    /* c6997 */ rdi = r9;
    /* c699a */ rbx = *(u64*)(rsp + 0xB8);
    /* c69a2 */ r14 = *(u64*)(rax);
    /* c69a5 */ *(u32*)(rsp + 0x14) = esi;
    /* c69a9 */ rsi = (u64)(rsp + 0x30);
    /* c69ae */ *(u64*)(rsp + 0x8) = r8;
    /* c69b3 */ push(0x20);
    /* c69b5 */ pop(rdx);
    /* c69b6 */ fn_bdcb0(a0, a1, a2, a3, a4, a5);
    /* c69bb */ /* cmp *(u8*)(rax), 0x0 */
    /* c69be */ if ((*(u8*)(rax) != 0x0)) goto L_c69d5;
    /* c69c0 */ rax = (s32)ebp;
    /* c69c3 */ rdx = (u64)&g_efe70;
    /* c69ca */ rax <<= 0x5;
    /* c69ce */ r13 = *(u64*)(rdx rax + 0x10);
    /* c69d3 */ goto L_ext_c69d7;

    L_c69d5:
    /* c69d5 */ /* asm: r13, rax */
    /* c69d7 */ rcx = *(u64*)(rsp + 0x8);
    /* c69dc */ push(0x20);
    /* c69de */ r8 = r13;
    /* c69e1 */ edx = ebp;
    /* c69e3 */ pop(rsi);
    /* c69e4 */ rdi = (u64)(rsp + 0x50);
    /* c69e9 */ fn_bd590(a0, a1, a2, a3, a4, a5);
    /* c69ee */ rdi = (u64)(rsp + 0x50);
    /* c69f3 */ fn_861a0(a0, a1, a2, a3, a4, a5);
    /* c69f8 */ rdx = r15;
    /* c69fb */ r9d = 0x10001000;
    /* c6a01 */ *(u32*)(r14 + 0x1D74) |= 0x10000;
    /* c6a0c */ push(0x20);
    /* c6a0e */ pop(r8);
    /* c6a10 */ esi = *(u32*)(rsp + 0x14);
    /* c6a14 */ rdi = *(u64*)(rsp + 0x18);
    /* c6a19 */ rcx = (u64)(rsp + 0x50);
    /* c6a1e */ fn_c68b0(a0, a1, a2, a3, a4, a5);
    /* c6a23 */ r15d = eax;
    /* c6a26 */ /* test al, al */
    /* c6a28 */ if (((al & al) == 0)) goto L_ext_c6ad1; /* outside */
    /* c6a2e */ rax = (s32)ebp;
    /* c6a31 */ rsi = *(u64*)(rsp + 0x8);
    /* c6a36 */ rdi = (u64)(rsp + 0x28);
    /* c6a3b */ rdx = (u64)&g_efe70;
    /* c6a42 */ rax <<= 0x5;
    /* c6a46 */ r15 = *(u64*)(rdx rax);
    /* c6a4a */ rdx = r15;
    /* c6a4d */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c6a52 */ rdx = *(u64*)(rsp + 0x8);
    /* c6a57 */ r8d ^= r8d;
    /* c6a5a */ rcx = r13;
    /* c6a5d */ esi = ebp;
    /* c6a5f */ rdi = (u64)(rsp + 0x50);
    /* c6a64 */ fn_be000(a0, a1, a2, a3, a4, a5);
    /* c6a69 */ /* test r12, r12 */
    /* c6a6c */ if (((r12 & r12) != 0)) goto L_ext_c6a75; /* outside */
    /* c6a6e */ /* test rbx, rbx */
    /* c6a71 */ if (((rbx & rbx) != 0)) goto L_ext_c6a91; /* outside */
    /* c6a73 */ goto L_ext_c6aa3;
    /* c6a75 */ /* test rbx, rbx */
    /* c6a78 */ if (((rbx & rbx) == 0)) goto L_ext_c6a91; /* outside */
    /* c6a7a */ rsi = r12;
    /* c6a7d */ rdx = rbx;
    /* c6a80 */ edi = ebp;
    /* c6a82 */ fn_bd9c0(a0, a1, a2, a3, a4, a5);
    /* c6a87 */ eax--;
    /* c6a89 */ if (/* e */ flags) r12 = rbx;
    /* c6a8d */ if (/* e */ flags) rbx = rsi;
    /* c6a91 */ rsi = *(u64*)(rsp + 0x8);
    /* c6a96 */ rcx = rbx;
    /* c6a99 */ rdx = r12;
    /* c6a9c */ edi = ebp;
    /* c6a9e */ fn_bda80(a0, a1, a2, a3, a4, a5);
    /* c6aa3 */ rsi = *(u64*)(rsp + 0x8);
    /* c6aa8 */ rdx = r15;
    /* c6aab */ rdi = (u64)(rsp + 0x28);
    /* c6ab0 */ *(u32*)(r14 + 0x1D74) &= 0xFFFEFFFF;
    /* c6abb */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* c6ac0 */ /* test eax, eax */
    /* c6ac2 */ r15b = (((eax & eax) != 0) ? 1 : 0); /* setne */
    /* c6ac6 */ if (((eax & eax) == 0)) goto L_ext_c6ad1; /* outside */
    /* c6ac8 */ edi = *(u32*)(rsp + 0x14);
    /* c6acc */ fn_87950(a0, a1, a2, a3, a4, a5);
    /* c6ad1 */ rsp += 0x78;
    /* c6ad5 */ eax = r15d;
    /* c6ad8 */ pop(rbx);
    /* c6ad9 */ pop(rbp);
    /* c6ada */ pop(r12);
    /* c6adc */ pop(r13);
    /* c6ade */ pop(r14);
    /* c6ae0 */ pop(r15);
    /* c6ae2 */ return rax;
}

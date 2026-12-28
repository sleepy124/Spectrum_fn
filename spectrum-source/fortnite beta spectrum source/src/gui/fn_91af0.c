// fn_91af0
// address 0x91af0  size 0xb0  instructions 63
// callers: fn_be970_col3f
// calls:   fn_91a70, fn_d59e0, fn_d5a00, fn_d5ae0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91af0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91af0 */ push(r13);
    /* 91af2 */ push(r12);
    /* 91af4 */ push(rbp);
    /* 91af5 */ push(rbx);
    /* 91af6 */ push(r8);
    /* 91af8 */ rbx = *(u64*)(g_143850);
    /* 91aff */ /* cmp ecx, 0x1 */
    /* 91b02 */ if (((u32)ecx <= (u32)0x1)) goto L_91b11;
    /* 91b04 */ /* cmp *(u32*)(rbx + 0x2124), -0x1 */
    /* 91b0b */ if ((*(u32*)(rbx + 0x2124) != -0x1)) goto L_ext_91ba6; /* outside */

    L_91b11:
    /* 91b11 */ push(0x20);
    /* 91b13 */ rbp = rdx;
    /* 91b16 */ r12 = rsi;
    /* 91b19 */ pop(rdx);
    /* 91b1a */ rsi = rdi;
    /* 91b1d */ rdi = (u64)(rbx + 0x2128);
    /* 91b24 */ fn_d5ae0(a0, a1, a2, a3, a4, a5);
    /* 91b29 */ *(u8*)(rbx + 0x2148) = 0x0;
    /* 91b30 */ esi ^= esi;
    /* 91b32 */ rdi = (u64)(rbx + 0x2190);
    /* 91b39 */ fn_91a70(a0, a1, a2, a3, a4, a5);
    /* 91b3e */ esi = ebp;
    /* 91b40 */ /* cmp rbp, 0x10 */
    /* 91b44 */ if (((u64)rbp <= (u64)0x10)) goto L_91b68;
    /* 91b46 */ rdi = (u64)(rbx + 0x2190);
    /* 91b4d */ fn_91a70(a0, a1, a2, a3, a4, a5);
    /* 91b52 */ rdi = *(u64*)(rbx + 0x2198);
    /* 91b59 */ rdx = rbp;
    /* 91b5c */ rsi = r12;
    /* 91b5f */ *(u64*)(rbx + 0x2110) = rdi;
    /* 91b66 */ goto L_91b91;

    L_91b68:
    /* 91b68 */ /* test rbp, rbp */
    /* 91b6b */ if (((rbp & rbp) == 0)) goto L_91b98;
    /* 91b6d */ push(0x10);
    /* 91b6f */ r13 = (u64)(rbx + 0x21A0);
    /* 91b76 */ pop(rdx);
    /* 91b77 */ esi ^= esi;
    /* 91b79 */ rdi = r13;
    /* 91b7c */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 91b81 */ rdx = rbp;
    /* 91b84 */ rsi = r12;
    /* 91b87 */ rdi = r13;
    /* 91b8a */ *(u64*)(rbx + 0x2110) = r13;

    L_91b91:
    /* 91b91 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 91b96 */ goto L_ext_91ba0;

    L_91b98:
    /* 91b98 */ *(u64*)(rbx + 0x2110) &= 0x0;
    /* 91ba0 */ *(u32*)(rbx + 0x2118) = ebp;
    /* 91ba6 */ eax = *(u32*)(rbx + 0x12D8);
    /* 91bac */ ecx = *(u32*)(rbx + 0x2184);
    /* 91bb2 */ dl = 0x1;
    /* 91bb4 */ *(u32*)(rbx + 0x2124) = eax;
    /* 91bba */ /* cmp eax, ecx */
    /* 91bbc */ if ((eax == ecx)) goto L_ext_91bc5; /* outside */
    /* 91bbe */ eax--;
    /* 91bc0 */ /* cmp eax, ecx */
    /* 91bc2 */ dl = ((eax == ecx) ? 1 : 0); /* sete */
    /* 91bc5 */ eax = edx;
    /* 91bc7 */ pop(rdx);
    /* 91bc8 */ pop(rbx);
    /* 91bc9 */ pop(rbp);
    /* 91bca */ pop(r12);
    /* 91bcc */ pop(r13);
    /* 91bce */ return rax;
}

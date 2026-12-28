// fn_a3ab0
// address 0xa3ab0  size 0xd9  instructions 76
// callers: (none)
// calls:   fn_87a80, fn_9fa00, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3ab0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3ab0 */ push(r14);
    /* a3ab2 */ push(r13);
    /* a3ab4 */ push(r12);
    /* a3ab6 */ r12 = rdi;
    /* a3ab9 */ push(rbp);
    /* a3aba */ rbp = rsi;
    /* a3abd */ push(rbx);
    /* a3abe */ ebx = *(u32*)(rdi + 0x60);
    /* a3ac1 */ r14d = *(u32*)(rdi + 0x14);
    /* a3ac5 */ push(0x8);
    /* a3ac7 */ pop(rdi);
    /* a3ac8 */ /* cmp ebx, edi */
    /* a3aca */ if (((s32)ebx >= (s32)edi)) edi = ebx;
    /* a3acd */ /* asm: rdi, rdi, 0x18 */
    /* a3ad1 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a3ad6 */ /* asm: edx, ebx, 0x18 */
    /* a3ad9 */ esi ^= esi;
    /* a3adb */ r13 = rax;
    /* a3ade */ /* asm: rdi, rax */
    /* a3ae0 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a3ae5 */ edi = *(u32*)(r12 + 0x60);
    /* a3aea */ rdx = (u64)(r13 + 0x4);
    /* a3aee */ eax ^= eax;

    L_a3af0:
    /* a3af0 */ /* cmp edi, eax */
    /* a3af2 */ if (((s32)edi <= (s32)eax)) goto L_a3b1d;
    /* a3af4 */ rcx = rax;
    /* a3af7 */ rdx += 0x18;
    /* a3afb */ rax++;
    /* a3afe */ rcx <<= 0x5;
    /* a3b02 */ rcx += *(u64*)(r12 + 0x68);
    /* a3b07 */ esi = (u16)*(u16*)(rcx + 0x4);
    /* a3b0b */ ecx = (u16)*(u16*)(rcx + 0x6);
    /* a3b0f */ esi += r14d;
    /* a3b12 */ ecx += r14d;
    /* a3b15 */ *(u32*)(rdx - 0x18) = esi;
    /* a3b18 */ *(u32*)(rdx - 0x14) = ecx;
    /* a3b1b */ goto L_a3af0;

    L_a3b1d:
    /* a3b1d */ edx = ebx;
    /* a3b1f */ rsi = r13;
    /* a3b22 */ rdi = rbp;
    /* a3b25 */ fn_9fa00(a0, a1, a2, a3, a4, a5);
    /* a3b2a */ rdx = (u64)(r13 + 0x8);
    /* a3b2e */ ecx ^= ecx;

    L_a3b30:
    /* a3b30 */ /* cmp *(u32*)(rdx + 0xC), 0x0 */
    /* a3b34 */ if ((*(u32*)(rdx + 0xC) == 0x0)) goto L_a3b60;
    /* a3b36 */ eax = *(u32*)(rdx + 0x4);
    /* a3b39 */ rsi = rcx;
    /* a3b3c */ rsi <<= 0x5;
    /* a3b40 */ rsi += *(u64*)(r12 + 0x68);
    /* a3b45 */ *(u16*)(rsi) = ax;
    /* a3b48 */ eax = *(u32*)(rdx + 0x8);
    /* a3b4b */ *(u16*)(rsi + 0x2) = ax;
    /* a3b4f */ esi = *(u32*)(r12 + 0x3C);
    /* a3b54 */ eax += *(u32*)(rdx);
    /* a3b56 */ /* cmp eax, esi */
    /* a3b58 */ if (((s32)eax < (s32)esi)) eax = esi;
    /* a3b5b */ *(u32*)(r12 + 0x3C) = eax;

    L_a3b60:
    /* a3b60 */ rcx++;
    /* a3b63 */ rdx += 0x18;
    /* a3b67 */ /* cmp ebx, ecx */
    /* a3b69 */ if (((s32)ebx > (s32)ecx)) goto L_a3b30;
    /* a3b6b */ /* test r13, r13 */
    /* a3b6e */ if (((r13 & r13) == 0)) goto L_a3b80;
    /* a3b70 */ pop(rbx);
    /* a3b71 */ rdi = r13;
    /* a3b74 */ pop(rbp);
    /* a3b75 */ pop(r12);
    /* a3b77 */ pop(r13);
    /* a3b79 */ pop(r14);
    /* a3b7b */ return fn_87b90(a0, a1, a2, a3, a4, a5); /* tail */

    L_a3b80:
    /* a3b80 */ pop(rbx);
    /* a3b81 */ pop(rbp);
    /* a3b82 */ pop(r12);
    /* a3b84 */ pop(r13);
    /* a3b86 */ pop(r14);
    /* a3b88 */ return rax;
}

// fn_b4a86
// address 0xb4a86  size 0xaf  instructions 58
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b4a86(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b4a86 */ rsp -= 0x10;
    /* b4a8a */ rcx = (u64)(rsp + 0xC);
    /* b4a8f */ rdx = (u64)(rsp + 0x8);
    /* b4a94 */ *(u32*)(rsp + 0x8) &= 0x0;
    /* b4a99 */ *(u32*)(rsp + 0xC) &= 0x0;
    /* b4a9e */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* b4aa3 */ eax--;
    /* b4aa5 */ if (/* le */ flags) goto L_ext_b4b35; /* outside */
    /* b4aab */ ebp = *(u32*)(rsp + 0x8);
    /* b4aaf */ edi = ebp;
    /* b4ab1 */ fn_b4870(a0, a1, a2, a3, a4, a5);
    /* b4ab6 */ r12d = *(u32*)(rsp + 0xC);
    /* b4abb */ /* asm: rbx, rax */
    /* b4abd */ /* test rbx, rbx */
    /* b4ac0 */ if (((rbx & rbx) == 0)) goto L_b4b29;
    /* b4ac2 */ r14d = (s16)*(u16*)(rbx + 0xE);
    /* b4ac7 */ r13d = r14d;
    /* b4aca */ /* cmp r14d, r12d */
    /* b4acd */ if (((s32)r14d < (s32)r12d)) goto L_b4b26;
    /* b4acf */ push(0x14);
    /* b4ad1 */ esi ^= esi;
    /* b4ad3 */ pop(rdx);
    /* b4ad4 */ rdi = rbx;
    /* b4ad7 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b4adc */ rax = (u64)(rbx + 0x14);
    /* b4ae0 */ ecx ^= ecx;

    L_b4ae2:
    /* b4ae2 */ /* cmp r14d, ecx */
    /* b4ae5 */ if (((s32)r14d <= (s32)ecx)) goto L_b4b14;
    /* b4ae7 */ dl = *(u8*)(rax + 0xE);
    /* b4aea */ *(u32*)(rax) = 0x0;
    /* b4af0 */ ecx++;
    /* b4af2 */ rax += 0x10;
    /* b4af6 */ *(u32*)(rax - 0xC) &= 0x0;
    /* b4afa */ edx &= 0xFFFFFFE0;
    /* b4afd */ *(u16*)(rax - 0x8) |= 0xFFFF;
    /* b4b02 */ edx |= 0xC;
    /* b4b05 */ *(u16*)(rax - 0x4) |= 0xFFFF;
    /* b4b0a */ *(u16*)(rax - 0x6) |= 0xFFFF;
    /* b4b0f */ *(u8*)(rax - 0x2) = dl;
    /* b4b12 */ goto L_b4ae2;

    L_b4b14:
    /* b4b14 */ *(u32*)(rbx) = ebp;
    /* b4b16 */ *(u16*)(rbx + 0xC) = r12w;
    /* b4b1b */ *(u16*)(rbx + 0xE) = r13w;
    /* b4b20 */ *(u8*)(rbx + 0x10) = 0x1;
    /* b4b24 */ goto L_ext_b4b35;

    L_b4b26:
    /* b4b26 */ *(u32*)(rbx) &= 0x0;

    L_b4b29:
    /* b4b29 */ esi = r12d;
    /* b4b2c */ edi = ebp;
    /* b4b2e */ fn_b3e70(a0, a1, a2, a3, a4, a5);
    /* b4b33 */ /* asm: rbx, rax */
    /* b4b35 */ rsp += 0x10;
    /* b4b39 */ /* asm: rbx, rax */
    /* b4b3b */ pop(rbx);
    /* b4b3c */ pop(rbp);
    /* b4b3d */ pop(r12);
    /* b4b3f */ pop(r13);
    /* b4b41 */ pop(r14);
    /* b4b43 */ return rax;
}

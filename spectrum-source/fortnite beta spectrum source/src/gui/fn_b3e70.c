// fn_b3e70
// address 0xb3e70  size 0x88  instructions 43
// callers: fn_b3f00
// calls:   fn_b3e40, fn_d5a00
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b3e70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b3e70 */ rax = *(u64*)(g_ef650);
    /* b3e77 */ push(r12);
    /* b3e79 */ rsi = (s32)esi;
    /* b3e7c */ push(rbp);
    /* b3e7d */ ebp = edi;
    /* b3e7f */ r12 = rsi;
    /* b3e82 */ rsi <<= 0x4;
    /* b3e86 */ push(rbx);
    /* b3e87 */ rdi = *(u64*)(rax);
    /* b3e8a */ rsi += 0x14;
    /* b3e8e */ rdi += 0x25E8;
    /* b3e95 */ fn_b3e40(a0, a1, a2, a3, a4, a5);
    /* b3e9a */ push(0x14);
    /* b3e9c */ esi ^= esi;
    /* b3e9e */ pop(rdx);
    /* b3e9f */ rbx = rax;
    /* b3ea2 */ /* asm: rdi, rax */
    /* b3ea4 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b3ea9 */ rax = (u64)(rbx + 0x14);
    /* b3ead */ ecx ^= ecx;

    L_b3eaf:
    /* b3eaf */ /* cmp r12d, ecx */
    /* b3eb2 */ if (((s32)r12d <= (s32)ecx)) goto L_b3ee1;
    /* b3eb4 */ dl = *(u8*)(rax + 0xE);
    /* b3eb7 */ *(u32*)(rax) = 0x0;
    /* b3ebd */ ecx++;
    /* b3ebf */ rax += 0x10;
    /* b3ec3 */ *(u32*)(rax - 0xC) &= 0x0;
    /* b3ec7 */ edx &= 0xFFFFFFE0;
    /* b3eca */ *(u16*)(rax - 0x8) |= 0xFFFF;
    /* b3ecf */ edx |= 0xC;
    /* b3ed2 */ *(u16*)(rax - 0x4) |= 0xFFFF;
    /* b3ed7 */ *(u16*)(rax - 0x6) |= 0xFFFF;
    /* b3edc */ *(u8*)(rax - 0x2) = dl;
    /* b3edf */ goto L_b3eaf;

    L_b3ee1:
    /* b3ee1 */ *(u32*)(rbx) = ebp;
    /* b3ee3 */ *(u16*)(rbx + 0xC) = r12w;
    /* b3ee8 */ *(u16*)(rbx + 0xE) = r12w;
    /* b3eed */ *(u8*)(rbx + 0x10) = 0x1;
    /* b3ef1 */ /* asm: rbx, rax */
    /* b3ef3 */ pop(rbx);
    /* b3ef4 */ pop(rbp);
    /* b3ef5 */ pop(r12);
    /* b3ef7 */ return rax;
}

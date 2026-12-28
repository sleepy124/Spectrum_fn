// fn_a3bf0
// address 0xa3bf0  size 0x57  instructions 32
// callers: fn_aa690
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3bf0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3bf0 */ edx *= *(u32*)(rdi + 0x38);
    /* a3bf4 */ rsi = (s32)esi;
    /* a3bf7 */ rax = *(u64*)(rdi + 0x30);
    /* a3bfb */ push(rbp);
    /* a3bfc */ push(rbx);
    /* a3bfd */ rbx = (s32)ecx;
    /* a3c00 */ r11b = *(u8*)(rsp + 0x18);
    /* a3c05 */ r10 = rbx;
    /* a3c08 */ rdx = (s32)edx;
    /* a3c0b */ rdx += rsi;
    /* a3c0e */ esi ^= esi;
    /* a3c10 */ rcx = (u64)(rax rdx * 4);
    /* a3c14 */ edx ^= edx;

    L_a3c16:
    /* a3c16 */ /* cmp edx, r8d */
    /* a3c19 */ if (((s32)edx >= (s32)r8d)) goto L_a3c44;
    /* a3c1b */ eax ^= eax;

    L_a3c1d:
    /* a3c1d */ /* cmp r10d, eax */
    /* a3c20 */ if (((s32)r10d <= (s32)eax)) goto L_a3c35;
    /* a3c22 */ /* cmp *(u8*)(r9 rax), r11b */
    /* a3c26 */ ebp = esi;
    /* a3c28 */ if (/* e */ flags) ebp = *(u32*)(rsp + 0x20);
    /* a3c2d */ *(u32*)(rcx rax * 4) = ebp;
    /* a3c30 */ rax++;
    /* a3c33 */ goto L_a3c1d;

    L_a3c35:
    /* a3c35 */ rax = (s32)*(u32*)(rdi + 0x38);
    /* a3c39 */ edx++;
    /* a3c3b */ r9 += rbx;
    /* a3c3e */ rcx = (u64)(rcx rax * 4);
    /* a3c42 */ goto L_a3c16;

    L_a3c44:
    /* a3c44 */ pop(rbx);
    /* a3c45 */ pop(rbp);
    /* a3c46 */ return rax;
}

// fn_6ed29
// address 0x6ed29  size 0x53  instructions 24
// callers: fn_63810, fn_e3438_waiting_stable_playable_character
// calls:   fn_6f366
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ed29(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ed29 */ rcx = (u64)&g_3d810;
    /* 6ed30 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6ed35 */ /* test rax, rax */
    /* 6ed38 */ if (((rax & rax) != 0)) goto L_6ed3e;

    L_6ed3a:
    /* 6ed3a */ edx ^= edx;
    /* 6ed3c */ goto L_ext_6ed7c;

    L_6ed3e:
    /* 6ed3e */ edx = *(u32*)(rax + 0xC8);
    /* 6ed44 */ /* test edx, edx */
    /* 6ed46 */ if (((edx & edx) == 0)) goto L_ext_6ed7c; /* outside */
    /* 6ed48 */ eax = *(u32*)(rcx + 0xA0A8);
    /* 6ed4e */ /* cmp *(u8*)(rcx + 0xB604), 0x0 */
    /* 6ed55 */ if ((*(u8*)(rcx + 0xB604) == 0x0)) goto L_6ed3a;
    /* 6ed57 */ /* cmp eax, 0xA8 */
    /* 6ed5c */ if (((u32)eax > (u32)0xA8)) goto L_6ed3a;
    /* 6ed5e */ /* asm: rax, rax, 0x18 */
    /* 6ed62 */ push(0x1);
    /* 6ed64 */ pop(rdx);
    /* 6ed65 */ /* cmp *(u32*)(rcx rax + 0x2010), 0xB */
    /* 6ed6d */ if ((*(u32*)(rcx rax + 0x2010) == 0xB)) goto L_ext_6ed7c; /* outside */
    /* 6ed6f */ edx ^= edx;
    /* 6ed71 */ /* cmp *(u32*)(rax rcx + 0x2010), 0x79 */
    /* 6ed79 */ dl = ((*(u32*)(rax rcx + 0x2010) == 0x79) ? 1 : 0); /* sete */
    /* 6ed7c */ /* asm: edx, eax */
    /* 6ed7d */ return rax;
}

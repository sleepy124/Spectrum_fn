// fn_6e8f5
// address 0x6e8f5  size 0x7c  instructions 36
// callers: fn_63810, fn_e3438_waiting_stable_playable_character
// calls:   fn_6f23e
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e8f5(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e8f5 */ push(rbx);
    /* 6e8f6 */ rax = (u64)&g_3d810;
    /* 6e8fd */ rax -= 0x34870;
    /* 6e903 */ call rax;
    /* 6e905 */ rbx = rax;
    /* 6e908 */ /* asm: rdi, rax */
    /* 6e90a */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6e90f */ /* test eax, eax */
    /* 6e911 */ if (((eax & eax) != 0)) goto L_6e919;

    L_6e913:
    /* 6e913 */ eax ^= eax;
    /* 6e915 */ edx ^= edx;
    /* 6e917 */ goto L_ext_6e971;

    L_6e919:
    /* 6e919 */ rbx = *(u64*)(rbx + 0x70);
    /* 6e91d */ rdi = rbx;
    /* 6e920 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6e925 */ /* test eax, eax */
    /* 6e927 */ if (((eax & eax) == 0)) goto L_6e913;
    /* 6e929 */ rbx = *(u64*)(rbx + 0x1A8);
    /* 6e930 */ rdi = rbx;
    /* 6e933 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6e938 */ /* test eax, eax */
    /* 6e93a */ if (((eax & eax) == 0)) goto L_6e913;
    /* 6e93c */ /* cmp *(u64*)(rbx + 0x280), 0x0 */
    /* 6e944 */ eax = *(u32*)(rbx + 0x288);
    /* 6e94a */ dl = (/* e */ flags ? 1 : 0); /* sete */
    /* 6e94d */ /* cmp eax, *(u32*)(rbx + 0x28C) */
    /* 6e953 */ cl = (((s32)eax > (s32)*(u32*)(rbx + 0x28C)) ? 1 : 0); /* setg */
    /* 6e956 */ dl |= cl;
    /* 6e958 */ if (/* ne */ flags) goto L_6e913;
    /* 6e95a */ eax--;
    /* 6e95c */ /* cmp eax, 0xFF */
    /* 6e961 */ if (((u32)eax > (u32)0xFF)) goto L_6e913;
    /* 6e963 */ rax = *(u64*)(rbx + 0x280);
    /* 6e96a */ rdx = *(u64*)(rbx + 0x288);
    /* 6e971 */ pop(rbx);
    /* 6e972 */ return rax;
}

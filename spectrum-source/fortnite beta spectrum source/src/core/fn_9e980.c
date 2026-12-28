// fn_9e980
// address 0x9e980  size 0x33  instructions 26
// callers: fn_9ea80, fn_9f920, fn_9fec0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e980(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e980 */ eax = esi;
    /* 9e982 */ ecx = edx;
    /* 9e984 */ eax |= edx;
    /* 9e986 */ if (/* s */ flags) goto L_9e995;
    /* 9e988 */ eax = *(u32*)(rdi + 0xC);
    /* 9e98b */ /* cmp eax, esi */
    /* 9e98d */ if (((s32)eax < (s32)esi)) goto L_9e995;
    /* 9e98f */ eax -= esi;
    /* 9e991 */ /* cmp eax, edx */
    /* 9e993 */ if (((s32)eax >= (s32)edx)) goto L_9e9ac;

    L_9e995:
    /* 9e995 */ esi = 0xFFFFFFFF;
    /* 9e99a */ ecx ^= ecx;
    /* 9e99c */ eax ^= eax;
    /* 9e99e */ rsi <<= 0x20;
    /* 9e9a2 */ rcx &= rsi;
    /* 9e9a5 */ rdx = rcx;
    /* 9e9a8 */ ecx ^= ecx;
    /* 9e9aa */ goto L_ext_9e9b3;

    L_9e9ac:
    /* 9e9ac */ eax = esi;
    /* 9e9ae */ edx ^= edx;
    /* 9e9b0 */ rax += *(u64*)(rdi);
    /* 9e9b3 */ esi = edx;
    /* 9e9b5 */ rcx <<= 0x20;
    /* 9e9b9 */ rcx |= rsi;
    /* 9e9bc */ rdx = rcx;
    /* 9e9bf */ return rax;
}

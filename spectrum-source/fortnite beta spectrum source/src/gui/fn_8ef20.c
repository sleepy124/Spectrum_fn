// fn_8ef20
// address 0x8ef20  size 0x35  instructions 28
// callers: fn_8ef60, fn_8eff0, fn_8f180, fn_8fba0, fn_8fe70, fn_b3e40, fn_b5ff8, fn_c3000, fn_c3d50, fn_c3dc0, fn_d3eb0
// calls:   fn_8e7e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ef20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ef20 */ push(rbp);
    /* 8ef21 */ rbp = rdi;
    /* 8ef24 */ push(rbx);
    /* 8ef25 */ ebx = esi;
    /* 8ef27 */ push(rdx);
    /* 8ef28 */ ecx = *(u32*)(rdi + 0x4);
    /* 8ef2b */ /* cmp ecx, esi */
    /* 8ef2d */ if (((s32)ecx >= (s32)esi)) goto L_8ef4e;
    /* 8ef2f */ push(0x8);
    /* 8ef31 */ pop(rax);
    /* 8ef32 */ /* test ecx, ecx */
    /* 8ef34 */ if (((ecx & ecx) == 0)) goto L_8ef40;
    /* 8ef36 */ eax = ecx;
    /* 8ef38 */ push(0x2);
    /* 8ef3a */ pop(rsi);
    /* 8ef3b */ /* sign extend for idiv */
    /* 8ef3c */ /* rax = rdx:rax s/ esi */
    /* 8ef3e */ eax += ecx;

    L_8ef40:
    /* 8ef40 */ /* cmp ebx, eax */
    /* 8ef42 */ rdi = rbp;
    /* 8ef45 */ if (/* ge */ flags) eax = ebx;
    /* 8ef48 */ /* asm: esi, eax */
    /* 8ef49 */ fn_8e7e0(a0, a1, a2, a3, a4, a5);

    L_8ef4e:
    /* 8ef4e */ *(u32*)(rbp) = ebx;
    /* 8ef51 */ pop(rax);
    /* 8ef52 */ pop(rbx);
    /* 8ef53 */ pop(rbp);
    /* 8ef54 */ return rax;
}

// fn_9e170
// address 0x9e170  size 0x4a  instructions 27
// callers: fn_9e1c0, fn_a64b0, fn_a64f0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9e170(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9e170 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 9e173 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_9e1b9;
    /* 9e175 */ push(r12);
    /* 9e177 */ push(rbp);
    /* 9e178 */ ebp = esi;
    /* 9e17a */ push(rbx);
    /* 9e17b */ rbx = rdi;
    /* 9e17e */ rdi = (s32)esi;
    /* 9e181 */ rdi <<= 0x6;
    /* 9e185 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 9e18a */ rsi = *(u64*)(rbx + 0x8);
    /* 9e18e */ /* asm: r12, rax */
    /* 9e190 */ /* test rsi, rsi */
    /* 9e193 */ if (((rsi & rsi) == 0)) goto L_9e1ad;
    /* 9e195 */ rdx = (s32)*(u32*)(rbx);
    /* 9e198 */ rdi = r12;
    /* 9e19b */ rdx <<= 0x6;
    /* 9e19f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9e1a4 */ rdi = *(u64*)(rbx + 0x8);
    /* 9e1a8 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_9e1ad:
    /* 9e1ad */ *(u64*)(rbx + 0x8) = r12;
    /* 9e1b1 */ *(u32*)(rbx + 0x4) = ebp;
    /* 9e1b4 */ pop(rbx);
    /* 9e1b5 */ pop(rbp);
    /* 9e1b6 */ pop(r12);
    /* 9e1b8 */ return rax;

    L_9e1b9:
    /* 9e1b9 */ return rax;
}

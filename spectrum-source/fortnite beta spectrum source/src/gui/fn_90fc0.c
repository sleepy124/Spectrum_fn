// fn_90fc0
// address 0x90fc0  size 0x48  instructions 27
// callers: fn_91010, fn_910a0, fn_93120, fn_aa180, fn_aa280
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90fc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90fc0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 90fc3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_91007;
    /* 90fc5 */ push(r12);
    /* 90fc7 */ push(rbp);
    /* 90fc8 */ ebp = esi;
    /* 90fca */ push(rbx);
    /* 90fcb */ rbx = rdi;
    /* 90fce */ rdi = (s32)esi;
    /* 90fd1 */ rdi += rdi;
    /* 90fd4 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 90fd9 */ rsi = *(u64*)(rbx + 0x8);
    /* 90fdd */ /* asm: r12, rax */
    /* 90fdf */ /* test rsi, rsi */
    /* 90fe2 */ if (((rsi & rsi) == 0)) goto L_90ffb;
    /* 90fe4 */ rdx = (s32)*(u32*)(rbx);
    /* 90fe7 */ rdi = r12;
    /* 90fea */ rdx += rdx;
    /* 90fed */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 90ff2 */ rdi = *(u64*)(rbx + 0x8);
    /* 90ff6 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_90ffb:
    /* 90ffb */ *(u64*)(rbx + 0x8) = r12;
    /* 90fff */ *(u32*)(rbx + 0x4) = ebp;
    /* 91002 */ pop(rbx);
    /* 91003 */ pop(rbp);
    /* 91004 */ pop(r12);
    /* 91006 */ return rax;

    L_91007:
    /* 91007 */ return rax;
}

// fn_94f40
// address 0x94f40  size 0x4a  instructions 27
// callers: fn_94f90, fn_94fe0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94f40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94f40 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 94f43 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_94f89;
    /* 94f45 */ push(r12);
    /* 94f47 */ push(rbp);
    /* 94f48 */ ebp = esi;
    /* 94f4a */ push(rbx);
    /* 94f4b */ rbx = rdi;
    /* 94f4e */ rdi = (s32)esi;
    /* 94f51 */ rdi <<= 0x4;
    /* 94f55 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 94f5a */ rsi = *(u64*)(rbx + 0x8);
    /* 94f5e */ /* asm: r12, rax */
    /* 94f60 */ /* test rsi, rsi */
    /* 94f63 */ if (((rsi & rsi) == 0)) goto L_94f7d;
    /* 94f65 */ rdx = (s32)*(u32*)(rbx);
    /* 94f68 */ rdi = r12;
    /* 94f6b */ rdx <<= 0x4;
    /* 94f6f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 94f74 */ rdi = *(u64*)(rbx + 0x8);
    /* 94f78 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_94f7d:
    /* 94f7d */ *(u64*)(rbx + 0x8) = r12;
    /* 94f81 */ *(u32*)(rbx + 0x4) = ebp;
    /* 94f84 */ pop(rbx);
    /* 94f85 */ pop(rbp);
    /* 94f86 */ pop(r12);
    /* 94f88 */ return rax;

    L_94f89:
    /* 94f89 */ return rax;
}

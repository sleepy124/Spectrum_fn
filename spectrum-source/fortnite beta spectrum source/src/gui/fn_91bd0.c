// fn_91bd0
// address 0x91bd0  size 0x4a  instructions 27
// callers: fn_91c20, fn_92090
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91bd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91bd0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 91bd3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_91c19;
    /* 91bd5 */ push(r12);
    /* 91bd7 */ push(rbp);
    /* 91bd8 */ ebp = esi;
    /* 91bda */ push(rbx);
    /* 91bdb */ rbx = rdi;
    /* 91bde */ rdi = (s32)esi;
    /* 91be1 */ rdi <<= 0x2;
    /* 91be5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 91bea */ rsi = *(u64*)(rbx + 0x8);
    /* 91bee */ /* asm: r12, rax */
    /* 91bf0 */ /* test rsi, rsi */
    /* 91bf3 */ if (((rsi & rsi) == 0)) goto L_91c0d;
    /* 91bf5 */ rdx = (s32)*(u32*)(rbx);
    /* 91bf8 */ rdi = r12;
    /* 91bfb */ rdx <<= 0x2;
    /* 91bff */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 91c04 */ rdi = *(u64*)(rbx + 0x8);
    /* 91c08 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_91c0d:
    /* 91c0d */ *(u64*)(rbx + 0x8) = r12;
    /* 91c11 */ *(u32*)(rbx + 0x4) = ebp;
    /* 91c14 */ pop(rbx);
    /* 91c15 */ pop(rbp);
    /* 91c16 */ pop(r12);
    /* 91c18 */ return rax;

    L_91c19:
    /* 91c19 */ return rax;
}

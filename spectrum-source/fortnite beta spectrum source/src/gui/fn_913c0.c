// fn_913c0
// address 0x913c0  size 0x4a  instructions 27
// callers: fn_91410, fn_91450, fn_965b0_collapse, fn_9d410_missing_text
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_913c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 913c0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 913c3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_91409;
    /* 913c5 */ push(r12);
    /* 913c7 */ push(rbp);
    /* 913c8 */ ebp = esi;
    /* 913ca */ push(rbx);
    /* 913cb */ rbx = rdi;
    /* 913ce */ rdi = (s32)esi;
    /* 913d1 */ rdi <<= 0x3;
    /* 913d5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 913da */ rsi = *(u64*)(rbx + 0x8);
    /* 913de */ /* asm: r12, rax */
    /* 913e0 */ /* test rsi, rsi */
    /* 913e3 */ if (((rsi & rsi) == 0)) goto L_913fd;
    /* 913e5 */ rdx = (s32)*(u32*)(rbx);
    /* 913e8 */ rdi = r12;
    /* 913eb */ rdx <<= 0x3;
    /* 913ef */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 913f4 */ rdi = *(u64*)(rbx + 0x8);
    /* 913f8 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_913fd:
    /* 913fd */ *(u64*)(rbx + 0x8) = r12;
    /* 91401 */ *(u32*)(rbx + 0x4) = ebp;
    /* 91404 */ pop(rbx);
    /* 91405 */ pop(rbp);
    /* 91406 */ pop(r12);
    /* 91408 */ return rax;

    L_91409:
    /* 91409 */ return rax;
}

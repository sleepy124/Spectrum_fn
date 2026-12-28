// fn_920d0
// address 0x920d0  size 0x4a  instructions 27
// callers: fn_92120, fn_922f0, fn_92380
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_920d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 920d0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 920d3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_92119;
    /* 920d5 */ push(r12);
    /* 920d7 */ push(rbp);
    /* 920d8 */ ebp = esi;
    /* 920da */ push(rbx);
    /* 920db */ rbx = rdi;
    /* 920de */ rdi = (s32)esi;
    /* 920e1 */ /* asm: rdi, rdi, 0xc */
    /* 920e5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 920ea */ rsi = *(u64*)(rbx + 0x8);
    /* 920ee */ /* asm: r12, rax */
    /* 920f0 */ /* test rsi, rsi */
    /* 920f3 */ if (((rsi & rsi) == 0)) goto L_9210d;
    /* 920f5 */ rdx = (s32)*(u32*)(rbx);
    /* 920f8 */ rdi = r12;
    /* 920fb */ /* asm: rdx, rdx, 0xc */
    /* 920ff */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 92104 */ rdi = *(u64*)(rbx + 0x8);
    /* 92108 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_9210d:
    /* 9210d */ *(u64*)(rbx + 0x8) = r12;
    /* 92111 */ *(u32*)(rbx + 0x4) = ebp;
    /* 92114 */ pop(rbx);
    /* 92115 */ pop(rbp);
    /* 92116 */ pop(r12);
    /* 92118 */ return rax;

    L_92119:
    /* 92119 */ return rax;
}

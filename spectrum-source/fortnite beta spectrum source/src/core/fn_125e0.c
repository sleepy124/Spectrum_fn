// fn_125e0
// address 0x125e0  size 0x3c  instructions 17
// callers: fn_b250
// global g_41820 (width 8)
// global g_41d80 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_125e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 125e0 */ push(rbp);
    /* 125e1 */ rbp = rsp;
    /* 125e4 */ rsp -= 0x10;
    /* 125e8 */ *(u64*)(rbp - 0x8) = rdi;
    /* 125ec */ *(u32*)(rbp - 0xC) = esi;
    /* 125ef */ rax = *(u64*)(g_41820);
    /* 125f6 */ rax += 0x2549D90;
    /* 125fc */ rdi = *(u64*)(rbp - 0x8);
    /* 12600 */ rcx = (s32)*(u32*)(rbp - 0xC);
    /* 12604 */ rsi = (u64)&g_41d80;
    /* 1260b */ /* asm: rcx, rcx, 0x18 */
    /* 1260f */ rsi += rcx;
    /* 12612 */ call rax;
    /* 12614 */ al &= 0x1;
    /* 12616 */ rsp += 0x10;
    /* 1261a */ pop(rbp);
    /* 1261b */ return rax;
}

// fn_a77c0
// address 0xa77c0  size 0x1b  instructions 10
// callers: fn_cffe0, fn_d4d80_close
// calls:   fn_a6bc0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a77c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a77c0 */ push(rbx);
    /* a77c1 */ ecx = esi;
    /* a77c3 */ r8d = edx;
    /* a77c6 */ rsi = *(u64*)(rdi + 0x58);
    /* a77ca */ edx = *(u32*)(rdi + 0x50);
    /* a77cd */ rbx = rdi;
    /* a77d0 */ fn_a6bc0(a0, a1, a2, a3, a4, a5);
    /* a77d5 */ *(u32*)(rbx + 0x50) &= 0x0;
    /* a77d9 */ pop(rbx);
    /* a77da */ return rax;
}

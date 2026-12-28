// fn_a81a0
// address 0xa81a0  size 0x18  instructions 9
// callers: fn_a8700, fn_ad750
// calls:   fn_a7e00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a81a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a81a0 */ push(rbx);
    /* a81a1 */ ecx = esi;
    /* a81a3 */ edx = *(u32*)(rdi + 0x50);
    /* a81a6 */ rbx = rdi;
    /* a81a9 */ rsi = *(u64*)(rdi + 0x58);
    /* a81ad */ fn_a7e00(a0, a1, a2, a3, a4, a5);
    /* a81b2 */ *(u32*)(rbx + 0x50) &= 0x0;
    /* a81b6 */ pop(rbx);
    /* a81b7 */ return rax;
}

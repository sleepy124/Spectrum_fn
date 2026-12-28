// fn_a1510
// address 0xa1510  size 0x18  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a1510(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a1510 */ rax = rsi;
    /* a1513 */ rdi = *(u64*)(rdi + 0x8);
    /* a1517 */ ecx = esi;
    /* a1519 */ push(0x1);
    /* a151b */ rax >>= 0x5;
    /* a151f */ pop(rdx);
    /* a1520 */ rax = (s64)eax;
    /* a1522 */ edx <<= cl;
    /* a1524 */ *(u32*)(rdi rax * 4) |= edx;
    /* a1527 */ return rax;
}

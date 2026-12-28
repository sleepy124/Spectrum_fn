// fn_be250
// address 0xbe250  size 0x4e  instructions 21
// callers: fn_87eb0
// calls:   fn_87a80, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be250(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be250 */ push(rbx);
    /* be251 */ esi ^= esi;
    /* be253 */ rbx = rdi;
    /* be256 */ *(u64*)(rdi + 0x28) &= 0x0;
    /* be25b */ *(u64*)(rdi + 0x30) &= 0x0;
    /* be260 */ *(u64*)(rdi + 0x38) &= 0x0;
    /* be265 */ *(u64*)(rdi + 0x40) &= 0x0;
    /* be26a */ *(u64*)(rdi + 0x48) &= 0x0;
    /* be26f */ *(u64*)(rdi + 0x50) &= 0x0;
    /* be274 */ *(u64*)(rdi + 0x5C) &= 0x0;
    /* be279 */ push(0x78);
    /* be27b */ pop(rdx);
    /* be27c */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* be281 */ edi = 0xA44;
    /* be286 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* be28b */ edx = 0xA44;
    /* be290 */ esi ^= esi;
    /* be292 */ *(u64*)(rbx + 0x8) = rax;
    /* be296 */ /* asm: rdi, rax */
    /* be298 */ pop(rbx);
    /* be299 */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}

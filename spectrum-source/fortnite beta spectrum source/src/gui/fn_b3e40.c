// fn_b3e40
// address 0xb3e40  size 0x2c  instructions 16
// callers: fn_90640, fn_b3e70
// calls:   fn_8ef20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b3e40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b3e40 */ push(r12);
    /* b3e42 */ r12 = rdi;
    /* b3e45 */ push(rbp);
    /* b3e46 */ rbp = (s32)*(u32*)(rdi);
    /* b3e49 */ push(rbx);
    /* b3e4a */ rbx = (u64)(rsi + 0x7);
    /* b3e4e */ ebx &= 0xFFFFFFFC;
    /* b3e51 */ esi = (u64)(rbp rbx);
    /* b3e55 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* b3e5a */ rax = *(u64*)(r12 + 0x8);
    /* b3e5f */ *(u32*)(rax rbp) = ebx;
    /* b3e62 */ rax = (u64)(rax rbp + 0x4);
    /* b3e67 */ pop(rbx);
    /* b3e68 */ pop(rbp);
    /* b3e69 */ pop(r12);
    /* b3e6b */ return rax;
}

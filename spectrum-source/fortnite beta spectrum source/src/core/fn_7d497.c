// fn_7d497
// address 0x7d497  size 0x1a  instructions 9
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d497(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d497 */ push(rbp);
    /* 7d498 */ rbp = rsp;
    /* 7d49b */ push(rbx);
    /* 7d49c */ push(rax);
    /* 7d49d */ rax = *(u64*)(rdi);
    /* 7d4a0 */ rbx = rdi;
    /* 7d4a3 */ (**(u64*)(rax + 0xE80))();
    /* 7d4a9 */ /* asm: xmm1, xmm1, xmm1 */
    /* 7d4ad */ /* asm: xmm1, xmm0 */
}

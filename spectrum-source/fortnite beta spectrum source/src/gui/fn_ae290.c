// fn_ae290
// address 0xae290  size 0x12  instructions 8
// callers: fn_ae760
// calls:   fn_ade50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae290(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae290 */ push(rbx);
    /* ae291 */ ebx = esi;
    /* ae293 */ esi = edx;
    /* ae295 */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* ae29a */ eax = *(u32*)(rax);
    /* ae29c */ eax = (u64)(rax rbx + 0x1);
    /* ae2a0 */ pop(rbx);
    /* ae2a1 */ return rax;
}

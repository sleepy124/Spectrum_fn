// fn_a4ff0
// address 0xa4ff0  size 0x1a  instructions 8
// callers: fn_a5010
// calls:   fn_a3740, fn_a3800
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4ff0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4ff0 */ push(rbx);
    /* a4ff1 */ rbx = rdi;
    /* a4ff4 */ fn_a3740(a0, a1, a2, a3, a4, a5);
    /* a4ff9 */ rdi = rbx;
    /* a4ffc */ fn_a3800(a0, a1, a2, a3, a4, a5);
    /* a5001 */ rdi = rbx;
    /* a5004 */ pop(rbx);
    /* a5005 */ goto L_ext_a4f90;
}

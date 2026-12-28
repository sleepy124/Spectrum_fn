// fn_9d1c0
// address 0x9d1c0  size 0x26  instructions 16
// callers: fn_9d1f0, fn_9da30
// calls:   fn_9d010_tooltip_dragdrop_02d, fn_b8e30
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9d1c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9d1c0 */ push(rbp);
    /* 9d1c1 */ rbp = rsi;
    /* 9d1c4 */ esi ^= esi;
    /* 9d1c6 */ push(rbx);
    /* 9d1c7 */ rbx = rdi;
    /* 9d1ca */ push(rax);
    /* 9d1cb */ push(0x2);
    /* 9d1cd */ pop(rdi);
    /* 9d1ce */ fn_9d010_tooltip_dragdrop_02d(a0, a1, a2, a3, a4, a5);
    /* 9d1d3 */ rsi = rbp;
    /* 9d1d6 */ rdi = rbx;
    /* 9d1d9 */ fn_b8e30(a0, a1, a2, a3, a4, a5);
    /* 9d1de */ pop(rdx);
    /* 9d1df */ pop(rbx);
    /* 9d1e0 */ pop(rbp);
    /* 9d1e1 */ return fn_960f0_calling_end_too_many_times(a0, a1, a2, a3, a4, a5); /* tail */
}

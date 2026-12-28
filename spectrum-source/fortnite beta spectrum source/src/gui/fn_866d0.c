// fn_866d0
// address 0x866d0  size 0x13  instructions 8
// callers: fn_c3b60, fn_c3dc0
// calls:   fn_83e50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_866d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 866d0 */ push(0x5);
    /* 866d2 */ edx = esi;
    /* 866d4 */ pop(rsi);
    /* 866d5 */ fn_83e50(a0, a1, a2, a3, a4, a5);
    /* 866da */ eax = eax;
    /* 866dc */ *(u8*)(rdi rax) = 0x0;
    /* 866e0 */ /* asm: rdi, rax */
    /* 866e2 */ return rax;
}

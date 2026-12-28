// fn_6f14d
// address 0x6f14d  size 0x2e  instructions 10
// callers: fn_63810
// calls:   fn_6f1a7, fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f14d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f14d */ push(rbx);
    /* 6f14e */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6f153 */ /* asm: rbx, rax */
    /* 6f155 */ rdi = *(u64*)(rbx + 0x7390);
    /* 6f15c */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 6f161 */ *(u64*)(rbx + 0x7390) &= 0x0;
    /* 6f169 */ *(u64*)(rbx + 0x7398) &= 0x0;
    /* 6f171 */ *(u64*)(rbx + 0x93A8) &= 0x0;
    /* 6f179 */ pop(rbx);
    /* 6f17a */ return rax;
}

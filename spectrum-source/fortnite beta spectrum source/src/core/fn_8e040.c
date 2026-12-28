// fn_8e040
// address 0x8e040  size 0x30  instructions 13
// callers: fn_bcc30_combo_02d
// calls:   fn_83a10, fn_8de00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e040(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e040 */ push(rbx);
    /* 8e041 */ rbx = rdi;
    /* 8e044 */ rsp -= 0x10;
    /* 8e048 */ rdx = (u64)(rsp + 0x8);
    /* 8e04d */ rsi = rsp;
    /* 8e050 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* 8e056 */ fn_83a10(a0, a1, a2, a3, a4, a5);
    /* 8e05b */ rsi = rdx;
    /* 8e05e */ fn_8de00(a0, a1, a2, a3, a4, a5);
    /* 8e063 */ rsp += 0x10;
    /* 8e067 */ rdi = rbx;
    /* 8e06a */ pop(rbx);
    /* 8e06b */ return fn_842f0(a0, a1, a2, a3, a4, a5); /* tail */
}

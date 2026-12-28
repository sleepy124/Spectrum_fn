// fn_6ff70_data_goldhen_spectrum_active_bin
// address 0x6ff70  size 0x41  instructions 17
// callers: (none)
// calls:   fn_6fc30, fn_6fe50_s_tmp
// str 0x78817 "/data/GoldHEN/Spectrum/active.bin"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ff70_data_goldhen_spectrum_active_bin(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ff70 */ rax = 0x131414653;
    /* 6ff7a */ rsp -= 0x18;
    /* 6ff7e */ *(u32*)(rsp + 0x8) = edi;
    /* 6ff82 */ *(u64*)(rsp) = rax;
    /* 6ff86 */ *(u32*)(rsp + 0xC) &= 0x0;
    /* 6ff8b */ push(0xC);
    /* 6ff8d */ pop(rsi);
    /* 6ff8e */ rdi = rsp;
    /* 6ff91 */ fn_6fc30(a0, a1, a2, a3, a4, a5);
    /* 6ff96 */ rdi = (u64)&str_78817; /* "/data/GoldHEN/Spectrum/active.bin" */
    /* 6ff9d */ *(u32*)(rsp + 0xC) = eax;
    /* 6ffa1 */ push(0x10);
    /* 6ffa3 */ pop(rdx);
    /* 6ffa4 */ rsi = rsp;
    /* 6ffa7 */ fn_6fe50_s_tmp(a0, a1, a2, a3, a4, a5);
    /* 6ffac */ rsp += 0x18;
    /* 6ffb0 */ return rax;
}

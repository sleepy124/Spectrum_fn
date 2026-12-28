// fn_8f90
// address 0x8f90  size 0x74  instructions 5
// callers: fn_12890, fn_20e0_fn_loadlevel_name_path_x, fn_9020_hit_s_s_but_couldn
// calls:   fn_15a90, fn_64b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 08f90 */ push(rbp);
    /* 08f91 */ rbp = rsp;
    /* 08f94 */ rsp -= 0x130;
    /* 08f9b */ *(u64*)(rbp - 0x10) = rdi;
    /* 08f9f */ *(u32*)(rbp - 0x14) = esi;
}

// fn_73010
// address 0x73010  size 0xb  instructions 3
// callers: fn_70120_loaded_config_02d
// calls:   fn_6efe6
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_73010(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 73010 */ push(rbx);
    /* 73011 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 73016 */ goto L_ext_6c5db;
}

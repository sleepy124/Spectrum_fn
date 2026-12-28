// fn_89e40
// address 0x89e40  size 0x31  instructions 12
// callers: fn_9d010_tooltip_dragdrop_02d, fn_9d410_missing_text, fn_bcc30_combo_02d, fn_c0c20, fn_cf3e0_02x_02x_02x_02x
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89e40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89e40 */ rax = *(u64*)(g_143850);
    /* 89e47 */ rcx = *(u64*)(rdi);
    /* 89e4a */ *(u64*)(rax + 0x1DD0) = rcx;
    /* 89e51 */ rdx = *(u64*)(rdx);
    /* 89e54 */ *(u32*)(rax + 0x1DC0) |= 0x1;
    /* 89e5b */ /* test esi, esi */
    /* 89e5d */ *(u64*)(rax + 0x1DD8) = rdx;
    /* 89e64 */ push(0x1);
    /* 89e66 */ pop(rdx);
    /* 89e67 */ if (/* e */ flags) esi = edx;
    /* 89e6a */ *(u32*)(rax + 0x1DC4) = esi;
    /* 89e70 */ return rax;
}

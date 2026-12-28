// fn_84420
// address 0x84420  size 0x1e  instructions 8
// callers: fn_84460, fn_8bc70, fn_8c580, fn_8dc00, fn_8de00, fn_8e070, fn_8e260, fn_962d0, fn_965b0_collapse, fn_99e40_navupdatewindowing, fn_9d010_tooltip_dragdrop_02d, fn_9e320
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84420(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84420 */ /* asm: xmm1, xmm3 */
    /* 84424 */ /* asm: xmm0, xmm2 */
    /* 84428 */ rdx = xmm1;
    /* 8442d */ eax = xmm0;
    /* 84431 */ rdx <<= 0x20;
    /* 84435 */ rax |= rdx;
    /* 84438 */ xmm0 = rax;
    /* 8443d */ return rax;
}

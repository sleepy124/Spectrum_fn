// fn_d8420
// address 0xd8420  size 0x5  instructions 3
// callers: fn_d8430, fn_dc0a0_spectrum_imgui_canvas_triangles_only
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8420(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8420 */ /* asm: esi */
    /* d8422 */ *(u32*)(rdi) = esi;
    /* d8424 */ return rax;
}

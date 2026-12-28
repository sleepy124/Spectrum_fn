// fn_a36a0
// address 0xa36a0  size 0x3a  instructions 14
// callers: fn_a4030, fn_a41b0, fn_a4440_proggyclean_ttf_dpx, fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a36a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a36a0 */ push(rbx);
    /* a36a1 */ edx = 0x80;
    /* a36a6 */ esi ^= esi;
    /* a36a8 */ rbx = rdi;
    /* a36ab */ *(u64*)(rdi + 0x20) &= 0x0;
    /* a36b0 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a36b5 */ *(u8*)(rbx + 0xC) = 0x1;
    /* a36b9 */ rax = 0x3F8000003F800000;
    /* a36c3 */ *(u32*)(rbx + 0x34) = 0x7F7FFFFF;
    /* a36ca */ *(u64*)(rbx + 0x40) = rax;
    /* a36ce */ *(u64*)(rbx + 0x14) &= 0x0;
    /* a36d3 */ *(u16*)(rbx + 0x48) &= 0x0;
    /* a36d8 */ pop(rbx);
    /* a36d9 */ return rax;
}

// fn_a6170
// address 0xa6170  size 0x44  instructions 18
// callers: fn_a61c0, fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_a60e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6170(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6170 */ push(rbx);
    /* a6171 */ eax = 0xFFFFFFFF;
    /* a6176 */ rbx = rdi;
    /* a6179 */ rdi = (u64)(rdi + 0x60);
    /* a617d */ rsp -= 0x20;
    /* a6181 */ *(u64*)(rsp) = rax;
    /* a6185 */ *(u16*)(rsp + 0x4) = si;
    /* a618a */ rsi = rsp;
    /* a618d */ *(u16*)(rsp + 0x6) = dx;
    /* a6192 */ *(u64*)(rsp + 0x8) &= 0x0;
    /* a6198 */ *(u64*)(rsp + 0x10) &= 0x0;
    /* a619e */ *(u64*)(rsp + 0x18) &= 0x0;
    /* a61a4 */ fn_a60e0(a0, a1, a2, a3, a4, a5);
    /* a61a9 */ eax = *(u32*)(rbx + 0x60);
    /* a61ac */ rsp += 0x20;
    /* a61b0 */ pop(rbx);
    /* a61b1 */ eax--;
    /* a61b3 */ return rax;
}

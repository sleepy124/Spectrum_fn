// fn_d8430
// address 0xd8430  size 0x1d  instructions 10
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_d8420
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8430(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8430 */ rcx = rsi;
    /* d8433 */ esi = edx;
    /* d8435 */ eax ^= eax;
    /* d8437 */ fn_d8420(a0, a1, a2, a3, a4, a5);

    L_d843c:
    /* d843c */ dl = *(u8*)(rcx rax);
    /* d843f */ *(u8*)(rdi rax + 0x4) = dl;
    /* d8443 */ rax++;
    /* d8446 */ /* cmp rax, 0x4 */
    /* d844a */ if ((rax != 0x4)) goto L_d843c;
    /* d844c */ return rax;
}

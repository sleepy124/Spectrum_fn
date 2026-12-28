// fn_d83e0
// address 0xd83e0  size 0x32  instructions 20
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d83e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d83e0 */ esi = esi;
    /* d83e2 */ edx ^= edx;
    /* d83e4 */ eax |= 0xFFFFFFFF;

    L_d83e7:
    /* d83e7 */ ecx = (u8)*(u8*)(rdi rdx);
    /* d83eb */ push(0x8);
    /* d83ed */ eax ^= ecx;
    /* d83ef */ pop(rcx);

    L_d83f0:
    /* d83f0 */ r8d = eax;
    /* d83f3 */ eax &= 0x1;
    /* d83f6 */ eax = -eax;
    /* d83f8 */ r8d >>= 0x1;
    /* d83fb */ eax &= 0xEDB88320;
    /* d8400 */ eax ^= r8d;
    /* d8403 */ ecx--;
    /* d8405 */ if (/* ne */ flags) goto L_d83f0;
    /* d8407 */ rdx++;
    /* d840a */ /* cmp rsi, rdx */
    /* d840d */ if ((rsi != rdx)) goto L_d83e7;
    /* d840f */ eax = ~eax;
    /* d8411 */ return rax;
}

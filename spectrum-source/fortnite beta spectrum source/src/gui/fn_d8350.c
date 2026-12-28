// fn_d8350
// address 0xd8350  size 0x81  instructions 45
// callers: fn_d9f20, fn_d9f50_fortplayerpawnathena, fn_dc0a0_spectrum_imgui_canvas_triangles_only, fn_dd210
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8350(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8350 */ rax = *(u64*)(rsi);
    /* d8353 */ /* cmp *(u64*)(rdi), rax */
    /* d8356 */ if ((*(u64*)(rdi) == rax)) goto L_d835b;

    L_d8358:
    /* d8358 */ eax ^= eax;
    /* d835a */ return rax;

    L_d835b:
    /* d835b */ rax = *(u64*)(rsi + 0x8);
    /* d835f */ /* cmp *(u64*)(rdi + 0x8), rax */
    /* d8363 */ if ((*(u64*)(rdi + 0x8) != rax)) goto L_d8358;
    /* d8365 */ rax = *(u64*)(rsi + 0x10);
    /* d8369 */ /* cmp *(u64*)(rdi + 0x10), rax */
    /* d836d */ if ((*(u64*)(rdi + 0x10) != rax)) goto L_d8358;
    /* d836f */ rax = *(u64*)(rsi + 0x18);
    /* d8373 */ /* cmp *(u64*)(rdi + 0x18), rax */
    /* d8377 */ if ((*(u64*)(rdi + 0x18) != rax)) goto L_d8358;
    /* d8379 */ eax = *(u32*)(rsi + 0x38);
    /* d837c */ /* cmp *(u32*)(rdi + 0x38), eax */
    /* d837f */ if ((*(u32*)(rdi + 0x38) != eax)) goto L_d8358;
    /* d8381 */ eax = *(u32*)(rsi + 0x3C);
    /* d8384 */ /* cmp *(u32*)(rdi + 0x3C), eax */
    /* d8387 */ if ((*(u32*)(rdi + 0x3C) != eax)) goto L_d8358;
    /* d8389 */ eax = *(u32*)(rsi + 0x40);
    /* d838c */ /* cmp *(u32*)(rdi + 0x40), eax */
    /* d838f */ if ((*(u32*)(rdi + 0x40) != eax)) goto L_d8358;
    /* d8391 */ eax = *(u32*)(rsi + 0x44);
    /* d8394 */ /* cmp *(u32*)(rdi + 0x44), eax */
    /* d8397 */ if ((*(u32*)(rdi + 0x44) != eax)) goto L_d8358;
    /* d8399 */ rax = *(u64*)(rsi + 0x20);
    /* d839d */ /* cmp *(u64*)(rdi + 0x20), rax */
    /* d83a1 */ if ((*(u64*)(rdi + 0x20) != rax)) goto L_d8358;
    /* d83a3 */ rax = *(u64*)(rsi + 0x28);
    /* d83a7 */ /* cmp *(u64*)(rdi + 0x28), rax */
    /* d83ab */ if ((*(u64*)(rdi + 0x28) != rax)) goto L_d8358;
    /* d83ad */ rax = *(u64*)(rsi + 0x30);
    /* d83b1 */ /* cmp *(u64*)(rdi + 0x30), rax */
    /* d83b5 */ if ((*(u64*)(rdi + 0x30) != rax)) goto L_d8358;
    /* d83b7 */ eax = *(u32*)(rsi + 0x48);
    /* d83ba */ /* cmp *(u32*)(rdi + 0x48), eax */
    /* d83bd */ if ((*(u32*)(rdi + 0x48) != eax)) goto L_d8358;
    /* d83bf */ eax = *(u32*)(rsi + 0x4C);
    /* d83c2 */ /* cmp *(u32*)(rdi + 0x4C), eax */
    /* d83c5 */ if ((*(u32*)(rdi + 0x4C) != eax)) goto L_d8358;
    /* d83c7 */ eax = *(u32*)(rsi + 0x50);
    /* d83ca */ /* cmp *(u32*)(rdi + 0x50), eax */
    /* d83cd */ al = ((*(u32*)(rdi + 0x50) == eax) ? 1 : 0); /* sete */
    /* d83d0 */ return rax;
}

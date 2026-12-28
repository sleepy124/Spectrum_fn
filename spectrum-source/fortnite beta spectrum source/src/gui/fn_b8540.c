// fn_b8540
// address 0xb8540  size 0x66  instructions 30
// callers: fn_b85b0, fn_b86e0, fn_c30d0
// calls:   fn_864b0
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8540(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8540 */ push(rbx);
    /* b8541 */ rcx = (s32)edx;
    /* b8544 */ rsi = (s32)esi;
    /* b8547 */ rbx = rdi;
    /* b854a */ rsi += rcx;
    /* b854d */ rsp -= 0x10;
    /* b8551 */ rax = *(u64*)(rdi + 0x20);
    /* b8555 */ rdx = (s32)*(u32*)(rdi + 0x18);
    /* b8559 */ rdi = (u64)(rsp + 0xC);
    /* b855e */ rdx += rax;
    /* b8561 */ rsi += rax;
    /* b8564 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* b8569 */ eax = *(u32*)(rsp + 0xC);
    /* b856d */ /* cmp ax, 0xA */
    /* b8571 */ if ((ax == 0xA)) goto L_b859e;
    /* b8573 */ rcx = *(u64*)(rbx);
    /* b8576 */ eax = (u16)ax;
    /* b8579 */ rdx = *(u64*)(rcx + 0x10A0);
    /* b8580 */ /* cmp eax, *(u32*)(rdx) */
    /* b8582 */ if (((s32)eax >= (s32)*(u32*)(rdx))) goto L_b858f;
    /* b8584 */ rdx = *(u64*)(rdx + 0x8);
    /* b8588 */ xmm0 = *(f32*)(rdx rax * 4);
    /* b858d */ goto L_b8594;

    L_b858f:
    /* b858f */ xmm0 = *(f32*)(rdx + 0x10);

    L_b8594:
    /* b8594 */ /* asm: xmm0, dword ptr [rcx + 0x10b0] */
    /* b859c */ goto L_ext_b85a6;

    L_b859e:
    /* b859e */ xmm0 = *(f32*)(g_efbd0);
    /* b85a6 */ rsp += 0x10;
    /* b85aa */ pop(rbx);
    /* b85ab */ return rax;
}

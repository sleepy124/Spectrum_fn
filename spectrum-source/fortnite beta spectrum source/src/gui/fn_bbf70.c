// fn_bbf70
// address 0xbbf70  size 0x6b  instructions 26
// callers: fn_c3dc0
// calls:   fn_84fb0, fn_8b470, fn_95620_333, fn_b80c0
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bbf70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bbf70 */ push(rbx);
    /* bbf71 */ rbx = rdi;
    /* bbf74 */ rsp -= 0x10;
    /* bbf78 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bbf7d */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bbf84 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bbfd5;
    /* bbf86 */ /* asm: rcx, rax */
    /* bbf88 */ xmm3 = *(f32*)(rbx + 0x4);
    /* bbf8d */ xmm2 = *(f32*)(rbx);
    /* bbf91 */ rdi = rbx;
    /* bbf94 */ xmm0 = *(f32*)(rcx + 0x118);
    /* bbf9c */ xmm1 = *(f32*)(rcx + 0x11C);
    /* bbfa4 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* bbfa9 */ rax = *(u64*)(rcx + 0x118);
    /* bbfb0 */ *(f64*)(rsp + 0x8) = xmm0;
    /* bbfb6 */ xmm0 = *(f32*)(g_efbd0);
    /* bbfbe */ *(u64*)(rsp) = rax;
    /* bbfc2 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bbfc7 */ rdi = rsp;
    /* bbfca */ ecx ^= ecx;
    /* bbfcc */ edx ^= edx;
    /* bbfce */ esi ^= esi;
    /* bbfd0 */ fn_95620_333(a0, a1, a2, a3, a4, a5);

    L_bbfd5:
    /* bbfd5 */ rsp += 0x10;
    /* bbfd9 */ pop(rbx);
    /* bbfda */ return rax;
}

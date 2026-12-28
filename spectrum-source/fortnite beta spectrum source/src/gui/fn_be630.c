// fn_be630
// address 0xbe630  size 0x81  instructions 28
// callers: fn_c3dc0
// calls:   fn_a47e0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be630(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be630 */ push(rbp);
    /* be631 */ push(rbx);
    /* be632 */ push(rax);
    /* be633 */ rax = *(u64*)(g_ef650);
    /* be63a */ rbx = *(u64*)(rax);
    /* be63d */ rbp = *(u64*)(rbx + 0x10A0);
    /* be644 */ push(0x2A);
    /* be646 */ pop(rsi);
    /* be647 */ rdi = rbp;
    /* be64a */ fn_a47e0(a0, a1, a2, a3, a4, a5);
    /* be64f */ xmm0 = *(f32*)(rbp + 0x14);
    /* be654 */ rdx = *(u64*)(rbp + 0x40);
    /* be658 */ rdi = (u64)(rbx + 0x23E8);
    /* be65f */ *(f32*)(rbx + 0x23FC) = xmm0;
    /* be667 */ xmm0 = *(f32*)(rbp + 0x60);
    /* be66c */ *(f32*)(rbx + 0x2448) = xmm0;
    /* be674 */ xmm0 = *(f32*)(rbp + 0x64);
    /* be679 */ *(f32*)(rbx + 0x244C) = xmm0;
    /* be681 */ xmm0 = *(f32*)(rbp + 0x68);
    /* be686 */ *(u64*)(rbx + 0x2428) = rdx;
    /* be68d */ *(f32*)(rbx + 0x2450) = xmm0;
    /* be695 */ xmm0 = *(f32*)(rax + 0x4);
    /* be69a */ *(u64*)(rbx + 0x2420) = rax;
    /* be6a1 */ *(f32*)(rbx + 0x23F8) = xmm0;
    /* be6a9 */ pop(rdx);
    /* be6aa */ pop(rbx);
    /* be6ab */ pop(rbp);
    /* be6ac */ goto L_ext_899b0;
}

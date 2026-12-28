// fn_a8570
// address 0xa8570  size 0x2f  instructions 12
// callers: fn_965b0_collapse, fn_b9480, fn_c1940, fn_ca7e0_333
// calls:   fn_a84f0
// global g_e9414 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8570(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8570 */ rsp -= 0x18;
    /* a8574 */ rax = *(u64*)(rdi + 0x38);
    /* a8578 */ edx = esi;
    /* a857a */ *(f64*)(rsp + 0x8) = xmm0;
    /* a8580 */ xmm0 = *(f32*)(g_e9414);
    /* a8588 */ rsi = (u64)(rsp + 0x8);
    /* a858d */ /* asm: xmm0, dword ptr [rax + 0x18] */
    /* a8592 */ push(0x8);
    /* a8594 */ pop(rcx);
    /* a8595 */ fn_a84f0(a0, a1, a2, a3, a4, a5);
    /* a859a */ rsp += 0x18;
    /* a859e */ return rax;
}

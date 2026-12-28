// fn_9da30
// address 0x9da30  size 0xaa  instructions 34
// callers: fn_afb40_call_should_only_done_while, fn_d4d80_close
// calls:   fn_916f0_invalid_flags_isitemhovered, fn_9d1c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9da30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9da30 */ push(rbx);
    /* 9da31 */ rbx = rdi;
    /* 9da34 */ rsp -= 0xD0;
    /* 9da3b */ *(u64*)(rsp + 0x28) = rsi;
    /* 9da40 */ *(u64*)(rsp + 0x30) = rdx;
    /* 9da45 */ *(u64*)(rsp + 0x38) = rcx;
    /* 9da4a */ *(u64*)(rsp + 0x40) = r8;
    /* 9da4f */ *(u64*)(rsp + 0x48) = r9;
    /* 9da54 */ /* test al, al */
    /* 9da56 */ if (((al & al) == 0)) goto L_9da8f;
    /* 9da58 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* 9da5d */ *(v4f32*)(rsp + 0x60) = xmm1;
    /* 9da62 */ *(v4f32*)(rsp + 0x70) = xmm2;
    /* 9da67 */ *(v4f32*)(rsp + 0x80) = xmm3;
    /* 9da6f */ *(v4f32*)(rsp + 0x90) = xmm4;
    /* 9da77 */ *(v4f32*)(rsp + 0xA0) = xmm5;
    /* 9da7f */ *(v4f32*)(rsp + 0xB0) = xmm6;
    /* 9da87 */ *(v4f32*)(rsp + 0xC0) = xmm7;

    L_9da8f:
    /* 9da8f */ rax = (u64)(rsp + 0xE0);
    /* 9da97 */ edi = 0x1000;
    /* 9da9c */ *(u32*)(rsp + 0x8) = 0x8;
    /* 9daa4 */ *(u64*)(rsp + 0x10) = rax;
    /* 9daa9 */ rax = (u64)(rsp + 0x20);
    /* 9daae */ *(u32*)(rsp + 0xC) = 0x30;
    /* 9dab6 */ *(u64*)(rsp + 0x18) = rax;
    /* 9dabb */ fn_916f0_invalid_flags_isitemhovered(a0, a1, a2, a3, a4, a5);
    /* 9dac0 */ /* test al, al */
    /* 9dac2 */ if (((al & al) == 0)) goto L_9dad1;
    /* 9dac4 */ rsi = (u64)(rsp + 0x8);
    /* 9dac9 */ rdi = rbx;
    /* 9dacc */ fn_9d1c0(a0, a1, a2, a3, a4, a5);

    L_9dad1:
    /* 9dad1 */ rsp += 0xD0;
    /* 9dad8 */ pop(rbx);
    /* 9dad9 */ return rax;
}

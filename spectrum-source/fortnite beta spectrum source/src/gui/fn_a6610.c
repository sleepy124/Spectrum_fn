// fn_a6610
// address 0xa6610  size 0x2a  instructions 14
// callers: fn_87570, fn_890f0, fn_8d360, fn_9e1c0, fn_9e320, fn_b4060_endtable_call_should_only_done
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6610(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6610 */ eax = *(u32*)(rdi + 0x98);
    /* a6616 */ eax--;
    /* a6618 */ *(u32*)(rdi + 0x98) = eax;
    /* a661e */ if (/* e */ flags) goto L_a6632;
    /* a6620 */ rax = (s64)eax;
    /* a6622 */ rax--;
    /* a6625 */ rax <<= 0x4;
    /* a6629 */ rax += *(u64*)(rdi + 0xA0);
    /* a6630 */ goto L_ext_a663a;

    L_a6632:
    /* a6632 */ rax = *(u64*)(rdi + 0x38);
    /* a6636 */ rax += 0x30;
    /* a663a */ xmm0 = *(v4f32*)(rax);
    /* a663d */ *(v4f32*)(rdi + 0x60) = xmm0;
    /* a6641 */ return fn_a6590(a0, a1, a2, a3, a4, a5); /* tail */
}

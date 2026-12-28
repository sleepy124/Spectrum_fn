// fn_87790
// address 0x87790  size 0x44  instructions 26
// callers: fn_906b0_forgot_shutdown_platform_backend, fn_99e40_navupdatewindowing, fn_9d410_missing_text, fn_9e320
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87790(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87790 */ push(r13);
    /* 87792 */ r13 = rdi;
    /* 87795 */ push(r12);
    /* 87797 */ r12d = esi;
    /* 8779a */ push(rbp);
    /* 8779b */ push(rbx);
    /* 8779c */ push(rdx);
    /* 8779d */ rbp = (s32)*(u32*)(rdi + 0x25F8);
    /* 877a4 */ rbx = *(u64*)(rdi + 0x2600);
    /* 877ab */ rbp <<= 0x5;
    /* 877af */ rbp += rbx;

    L_877b2:
    /* 877b2 */ /* cmp rbx, rbp */
    /* 877b5 */ if ((rbx == rbp)) goto L_877cc;
    /* 877b7 */ /* cmp *(u32*)(rbx + 0x4), r12d */
    /* 877bb */ if ((*(u32*)(rbx + 0x4) != r12d)) goto L_877c6;
    /* 877bd */ rsi = rbx;
    /* 877c0 */ rdi = r13;
    /* 877c3 */ (**(u64*)(rbx + 0x10))();

    L_877c6:
    /* 877c6 */ rbx += 0x20;
    /* 877ca */ goto L_877b2;

    L_877cc:
    /* 877cc */ pop(rax);
    /* 877cd */ pop(rbx);
    /* 877ce */ pop(rbp);
    /* 877cf */ pop(r12);
    /* 877d1 */ pop(r13);
    /* 877d3 */ return rax;
}

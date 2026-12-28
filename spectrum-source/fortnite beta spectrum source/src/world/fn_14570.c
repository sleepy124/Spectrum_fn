// fn_14570
// address 0x14570  size 0x5b  instructions 33
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_145e0, fn_147d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_14570(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 14570 */ push(rbp);
    /* 14571 */ rbp = rsp;
    /* 14574 */ rsp -= 0x30;
    /* 14578 */ *(u64*)(rbp - 0x10) = rdi;
    /* 1457c */ *(u64*)(rbp - 0x18) = rsi;
    /* 14580 */ *(u64*)(rbp - 0x20) = rdx;
    /* 14584 */ rax = *(u64*)(rbp - 0x10);
    /* 14588 */ eax = *(u32*)(rax);
    /* 1458a */ *(u32*)(rbp - 0x24) = eax;
    /* 1458d */ /* test eax, eax */
    /* 1458f */ if (((eax & eax) == 0)) goto L_145b4;
    /* 14591 */ goto L_14593;

    L_14593:
    /* 14593 */ eax = *(u32*)(rbp - 0x24);
    /* 14596 */ eax -= 0x1;
    /* 14599 */ if (/* ne */ flags) goto L_ext_145cb; /* outside */
    /* 1459b */ goto L_1459d;

    L_1459d:
    /* 1459d */ rdi = *(u64*)(rbp - 0x10);
    /* 145a1 */ rsi = *(u64*)(rbp - 0x18);
    /* 145a5 */ rdx = *(u64*)(rbp - 0x20);
    /* 145a9 */ fn_145e0(a0, a1, a2, a3, a4, a5);
    /* 145ae */ *(u64*)(rbp - 0x8) = rax;
    /* 145b2 */ goto L_ext_145d3;

    L_145b4:
    /* 145b4 */ rdi = *(u64*)(rbp - 0x10);
    /* 145b8 */ rsi = *(u64*)(rbp - 0x18);
    /* 145bc */ rdx = *(u64*)(rbp - 0x20);
    /* 145c0 */ fn_147d0(a0, a1, a2, a3, a4, a5);
    /* 145c5 */ *(u64*)(rbp - 0x8) = rax;
    /* 145c9 */ goto L_ext_145d3;
    /* 145cb */ *(u64*)(rbp - 0x8) = 0x0;
    /* 145d3 */ rax = *(u64*)(rbp - 0x8);
    /* 145d7 */ rsp += 0x30;
    /* 145db */ pop(rbp);
    /* 145dc */ return rax;
}

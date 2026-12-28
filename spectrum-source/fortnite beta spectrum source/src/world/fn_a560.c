// fn_a560
// address 0xa560  size 0x30  instructions 31
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   fn_15b00, fn_15b10, fn_15be0, fn_a5f0
// global g_3bf78 (width 8)
// global g_3cdb1 (width 8)
// global g_3e8fd (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a560(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0a560 */ push(rbp);
    /* 0a561 */ rbp = rsp;
    /* 0a564 */ rsp -= 0x150;
    /* 0a56b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0a56f */ *(u64*)(rbp - 0x10) = rsi;
    /* 0a573 */ rdi = *(u64*)(rbp - 0x8);
    /* 0a577 */ rsi = (u64)(rbp - 0x140);
    /* 0a57e */ edx = 0x12C;
    /* 0a583 */ fn_a5f0(a0, a1, a2, a3, a4, a5);
    /* 0a588 */ /* test al, 0x1 */
    /* 0a58a */ if (((al & 0x1) != 0)) goto L_a58e;
    /* 0a58c */ goto L_ext_a590;

    L_a58e:
    /* 0a58e */ goto L_ext_a5df;
    /* 0a590 */ rdi = (u64)&g_3e8fd;
    /* 0a597 */ rsi = (u64)&g_3cdb1;
    /* 0a59e */ fn_15b00(a0, a1, a2, a3, a4, a5);
    /* 0a5a3 */ *(u64*)(rbp - 0x148) = rax;
    /* 0a5aa */ /* cmp *(u64*)(rbp - 0x148), 0x0 */
    /* 0a5b2 */ if ((*(u64*)(rbp - 0x148) != 0x0)) goto L_ext_a5b6; /* outside */
    /* 0a5b4 */ goto L_ext_a5df;
    /* 0a5b6 */ rdi = *(u64*)(rbp - 0x148);
    /* 0a5bd */ rdx = *(u64*)(rbp - 0x8);
    /* 0a5c1 */ rcx = *(u64*)(rbp - 0x10);
    /* 0a5c5 */ rsi = (u64)&g_3bf78;
    /* 0a5cc */ al = 0x0;
    /* 0a5ce */ fn_15be0(a0, a1, a2, a3, a4, a5);
    /* 0a5d3 */ rdi = *(u64*)(rbp - 0x148);
    /* 0a5da */ fn_15b10(a0, a1, a2, a3, a4, a5);
    /* 0a5df */ rsp += 0x150;
    /* 0a5e6 */ pop(rbp);
    /* 0a5e7 */ return rax;
}

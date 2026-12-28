// fn_71a0
// address 0x71a0  size 0x6a  instructions 17
// callers: fn_20e0_fn_loadlevel_name_path_x
// calls:   imp_-14e0, imp_-1590
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_71a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 071a0 */ push(rbp);
    /* 071a1 */ rbp = rsp;
    /* 071a4 */ rsp -= 0x90;
    /* 071ab */ al = dl;
    /* 071ad */ *(u64*)(rbp - 0x10) = rdi;
    /* 071b1 */ *(u32*)(rbp - 0x14) = esi;
    /* 071b4 */ al &= 0x1;
    /* 071b6 */ *(u8*)(rbp - 0x15) = al;
    /* 071b9 */ imp_-1590(a0, a1, a2, a3, a4, a5);
    /* 071be */ *(u64*)(rbp - 0x20) = rax;
    /* 071c2 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 071c7 */ if ((*(u64*)(rbp - 0x20) == 0x0)) goto L_7202;
    /* 071c9 */ rax = *(u64*)(rbp - 0x20);
    /* 071cd */ rdi = *(u64*)(rax + 0x310);
    /* 071d4 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 071d9 */ /* test al, 0x1 */
    /* 071db */ if (((al & 0x1) != 0)) goto L_71df;
}

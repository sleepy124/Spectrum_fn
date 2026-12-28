// fn_12970
// address 0x12970  size 0x4b  instructions 21
// callers: fn_b00_s_d_fn_console_console
// calls:   fn_14c40
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12970(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12970 */ push(rbp);
    /* 12971 */ rbp = rsp;
    /* 12974 */ rsp -= 0x40;
    /* 12978 */ *(u64*)(rbp - 0x8) = rdi;
    /* 1297c */ *(u64*)(rbp - 0x10) = rsi;
    /* 12980 */ *(u64*)(rbp - 0x18) = rdx;
    /* 12984 */ rax = *(u64*)(rbp - 0x8);
    /* 12988 */ *(u64*)(rbp - 0x38) = rax;
    /* 1298c */ rax = *(u64*)(rbp - 0x10);
    /* 12990 */ *(u64*)(rbp - 0x30) = rax;
    /* 12994 */ rax = *(u64*)(rbp - 0x18);
    /* 12998 */ *(u64*)(rbp - 0x28) = rax;
    /* 1299c */ *(u64*)(rbp - 0x20) = 0x1;
    /* 129a4 */ rdi = (u64)(rbp - 0x38);
    /* 129a8 */ fn_14c40(a0, a1, a2, a3, a4, a5);
    /* 129ad */ /* cmp eax, 0x0 */
    /* 129b0 */ al = ((eax == 0x0) ? 1 : 0); /* sete */
    /* 129b3 */ al &= 0x1;
    /* 129b5 */ rsp += 0x40;
    /* 129b9 */ pop(rbp);
    /* 129ba */ return rax;
}

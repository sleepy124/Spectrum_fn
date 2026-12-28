// fn_905d0
// address 0x905d0  size 0x2b  instructions 13
// callers: fn_906b0_forgot_shutdown_platform_backend
// calls:   fn_87b90, fn_8eb80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_905d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 905d0 */ push(rbx);
    /* 905d1 */ rbx = rdi;
    /* 905d4 */ rdi += 0x10;
    /* 905d8 */ fn_8eb80(a0, a1, a2, a3, a4, a5);
    /* 905dd */ rdi = *(u64*)(rbx + 0x8);
    /* 905e1 */ /* test rdi, rdi */
    /* 905e4 */ if (((rdi & rdi) == 0)) goto L_905f4;
    /* 905e6 */ *(u64*)(rbx) &= 0x0;
    /* 905ea */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 905ef */ *(u64*)(rbx + 0x8) &= 0x0;

    L_905f4:
    /* 905f4 */ *(u64*)(rbx + 0x20) &= 0x0;
    /* 905f9 */ pop(rbx);
    /* 905fa */ return rax;
}

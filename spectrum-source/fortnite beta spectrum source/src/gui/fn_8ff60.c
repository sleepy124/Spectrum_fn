// fn_8ff60
// address 0x8ff60  size 0x2a  instructions 10
// callers: fn_906b0_forgot_shutdown_platform_backend, fn_99e40_navupdatewindowing
// calls:   fn_8fe70
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ff60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ff60 */ rax = *(u64*)(g_143850);
    /* 8ff67 */ *(u32*)(rax + 0x25B4) = 0x0;
    /* 8ff71 */ /* test rdi, rdi */
    /* 8ff74 */ if (((rdi & rdi) == 0)) goto L_8ff89;
    /* 8ff76 */ rsp -= 0x18;
    /* 8ff7a */ rdi = (u64)(rsp + 0x8);
    /* 8ff7f */ fn_8fe70(a0, a1, a2, a3, a4, a5);
    /* 8ff84 */ rsp += 0x18;
    /* 8ff88 */ return rax;

    L_8ff89:
    /* 8ff89 */ return rax;
}

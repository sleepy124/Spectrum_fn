// fn_84fd0
// address 0x84fd0  size 0x1c  instructions 8
// callers: fn_8b180_calling_popfont_too_many_times, fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_84fd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 84fd0 */ rdx = *(u64*)(g_143850);
    /* 84fd7 */ rax = *(u64*)(rdx + 0x48);
    /* 84fdb */ /* test rax, rax */
    /* 84fde */ if (((rax & rax) != 0)) goto L_84feb;
    /* 84fe0 */ rax = *(u64*)(rdx + 0x38);
    /* 84fe4 */ rax = *(u64*)(rax + 0x58);
    /* 84fe8 */ rax = *(u64*)(rax);

    L_84feb:
    /* 84feb */ return rax;
}

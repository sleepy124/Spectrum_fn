// fn_6f2fd
// address 0x6f2fd  size 0x1b  instructions 7
// callers: fn_6c778_signature_bindings_exit_guard_validated
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f2fd(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f2fd */ rax = (u64)&g_3d810;
    /* 6f304 */ rdi = *(u64*)(rax + 0xAF10);
    /* 6f30b */ /* test rdi, rdi */
    /* 6f30e */ if (((rdi & rdi) == 0)) goto L_6f315;
    /* 6f310 */ return fn_69658(a0, a1, a2, a3, a4, a5); /* tail */

    L_6f315:
    /* 6f315 */ eax ^= eax;
    /* 6f317 */ return rax;
}

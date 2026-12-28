// fn_9f390
// address 0x9f390  size 0x47  instructions 19
// callers: fn_a41b0
// calls:   fn_d59e0
// global g_143860 (width 8)
// global g_143870 (width 8)
// global g_143890 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9f390(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9f390 */ rcx = *(u64*)(g_143860);
    /* 9f397 */ rdx = *(u64*)(g_143890);
    /* 9f39e */ push(rbx);
    /* 9f39f */ ebx = esi;
    /* 9f3a1 */ rax = (u64)(rcx rbx);
    /* 9f3a5 */ /* cmp rdx, rax */
    /* 9f3a8 */ if (((u64)rdx < (u64)rax)) goto L_9f3ce;
    /* 9f3aa */ /* cmp rdi, *(u64*)(g_143870) */
    /* 9f3b1 */ rax = (u64)(rdx + 0x1);
    /* 9f3b5 */ if (/* b */ flags) goto L_9f3ce;
    /* 9f3b7 */ rsi = rdi;
    /* 9f3ba */ rdx = rbx;
    /* 9f3bd */ rdi = rcx;
    /* 9f3c0 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9f3c5 */ /* asm: rbx, rax */
    /* 9f3c7 */ rax += *(u64*)(g_143860);

    L_9f3ce:
    /* 9f3ce */ *(u64*)(g_143860) = rax;
    /* 9f3d5 */ pop(rbx);
    /* 9f3d6 */ return rax;
}

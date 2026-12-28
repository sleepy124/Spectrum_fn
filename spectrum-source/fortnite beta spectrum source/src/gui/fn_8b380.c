// fn_8b380
// address 0x8b380  size 0x25  instructions 8
// callers: fn_91980, fn_941d0, fn_95620_333, fn_99e40_navupdatewindowing, fn_9def0_sourceextern, fn_b7f10, fn_bf2e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b380(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b380 */ rax = *(u64*)(g_143850);
    /* 8b387 */ /* cmp *(u32*)(rax + 0x1404), edi */
    /* 8b38d */ if ((*(u32*)(rax + 0x1404) != edi)) goto L_8b395;
    /* 8b38f */ *(u32*)(rax + 0x1408) = edi;

    L_8b395:
    /* 8b395 */ /* cmp *(u32*)(rax + 0x1438), edi */
    /* 8b39b */ if ((*(u32*)(rax + 0x1438) != edi)) goto L_8b3a4;
    /* 8b39d */ *(u8*)(rax + 0x1441) = 0x1;

    L_8b3a4:
    /* 8b3a4 */ return rax;
}

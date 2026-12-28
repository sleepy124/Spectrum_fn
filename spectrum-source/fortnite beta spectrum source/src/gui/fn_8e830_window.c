// fn_8e830_window
// address 0x8e830  size 0x1aa  instructions 16
// callers: fn_8eb30
// calls:   fn_84a90, fn_86410, fn_87a80, fn_87b90, fn_8d9d0, fn_8dbb0, fn_8e7e0, fn_ad8b0, fn_b1470_table, fn_d59e0, fn_d5a00
// str 0xe7d23 "Window"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8e830_window(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8e830 */ push(r13);
    /* 8e832 */ esi ^= esi;
    /* 8e834 */ push(r12);
    /* 8e836 */ push(rbp);
    /* 8e837 */ push(rbx);
    /* 8e838 */ rsp -= 0x58;
    /* 8e83c */ rbp = *(u64*)(g_143850);
    /* 8e843 */ push(0x48);
    /* 8e845 */ pop(rdx);
    /* 8e846 */ rdi = (u64)(rsp + 0x8);
    /* 8e84b */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 8e850 */ edx ^= edx;
    /* 8e852 */ esi ^= esi;
    /* 8e854 */ rdi = (u64)&str_e7d23; /* "Window" */
    /* 8e85b */ *(u64*)(rsp + 0x8) = rdi;
    /* 8e860 */ fn_86410(a0, a1, a2, a3, a4, a5);
}

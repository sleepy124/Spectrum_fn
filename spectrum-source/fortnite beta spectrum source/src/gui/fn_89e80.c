// fn_89e80
// address 0x89e80  size 0x27  instructions 10
// callers: fn_99e40_navupdatewindowing, fn_9cbc0_s_s_08x, fn_c0c20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89e80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89e80 */ rax = *(u64*)(g_143850);
    /* 89e87 */ rdx = *(u64*)(rdi);
    /* 89e8a */ *(u32*)(rax + 0x1DC0) |= 0x2;
    /* 89e91 */ /* test esi, esi */
    /* 89e93 */ *(u64*)(rax + 0x1DE0) = rdx;
    /* 89e9a */ push(0x1);
    /* 89e9c */ pop(rdx);
    /* 89e9d */ if (/* e */ flags) esi = edx;
    /* 89ea0 */ *(u32*)(rax + 0x1DC8) = esi;
    /* 89ea6 */ return rax;
}

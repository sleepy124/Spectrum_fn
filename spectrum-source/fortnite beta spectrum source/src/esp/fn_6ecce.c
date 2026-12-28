// fn_6ecce
// address 0x6ecce  size 0x5b  instructions 20
// callers: fn_63810, fn_69c0e
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ecce(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ecce */ /* cmp *(u64*)(rdi), 0x0 */
    /* 6ecd2 */ if ((*(u64*)(rdi) == 0x0)) goto L_6ed26;
    /* 6ecd4 */ rsp -= 0x48;
    /* 6ecd8 */ *(u64*)(rsp + 0x28) = 0x0;
    /* 6ece1 */ *(u64*)(rsp + 0x30) = 0x0;
    /* 6ecea */ xmm0 = *(v4f32*)(rsp + 0x28);
    /* 6ecef */ *(u64*)(rsp + 0x38) = 0x0;
    /* 6ecf8 */ rdx = *(u64*)(rsp + 0x38);
    /* 6ecfd */ rax = (u64)&g_3d810;
    /* 6ed04 */ rax = *(u64*)(rax + 0xAF10);
    /* 6ed0b */ *(u64*)(rsp + 0x10) = rdx;
    /* 6ed10 */ edx ^= edx;
    /* 6ed12 */ *(v4f32*)(rsp) = xmm0;
    /* 6ed16 */ rax += 0x20A25A0;
    /* 6ed1c */ call rax;
    /* 6ed1e */ rsp += 0x48;
    /* 6ed22 */ eax = (u8)al;
    /* 6ed25 */ return rax;

    L_6ed26:
    /* 6ed26 */ eax ^= eax;
    /* 6ed28 */ return rax;
}

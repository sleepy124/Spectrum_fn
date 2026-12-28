// fn_8a650
// address 0x8a650  size 0x33  instructions 13
// callers: fn_8dc00, fn_941d0, fn_94420, fn_99e40_navupdatewindowing, fn_c1f40, fn_cba60
// global g_e86d8 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a650(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a650 */ /* test rdi, rdi */
    /* 8a653 */ if (((rdi & rdi) != 0)) goto L_8a663;
    /* 8a655 */ rax = *(u64*)(g_143850);
    /* 8a65c */ rdi = (u64)(rax + 0xE8);

    L_8a663:
    /* 8a663 */ xmm0 = *(f32*)(rdi);
    /* 8a667 */ /* asm: xmm0, dword ptr [rip + 0x5e06a] */
    /* 8a66e */ if (/* b */ flags) goto L_8a680;
    /* 8a670 */ xmm0 = *(f32*)(rdi + 0x4);
    /* 8a675 */ /* asm: xmm0, dword ptr [rip + 0x5e05c] */
    /* 8a67c */ al = (/* ae */ flags ? 1 : 0); /* setae */
    /* 8a67f */ return rax;

    L_8a680:
    /* 8a680 */ eax ^= eax;
    /* 8a682 */ return rax;
}

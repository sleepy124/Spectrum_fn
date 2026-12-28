// fn_89ab0
// address 0x89ab0  size 0x49  instructions 26
// callers: fn_8af80_invalid_flags_iswindowhovered, fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89ab0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89ab0 */ r8d = edx;
    /* 89ab3 */ rax = rdi;
    /* 89ab6 */ ecx ^= ecx;

    L_89ab8:
    /* 89ab8 */ /* cmp rax, rcx */
    /* 89abb */ if ((rax == rcx)) goto L_89ad6;
    /* 89abd */ rdx = *(u64*)(rax + 0x3B0);
    /* 89ac4 */ /* test r8b, r8b */
    /* 89ac7 */ if (((r8b & r8b) == 0)) goto L_89ad0;
    /* 89ac9 */ rdx = *(u64*)(rdx + 0x3B8);

    L_89ad0:
    /* 89ad0 */ /* asm: rcx, rax */
    /* 89ad2 */ /* asm: rdx, rax */
    /* 89ad4 */ goto L_89ab8;

    L_89ad6:
    /* 89ad6 */ /* cmp rsi, rax */
    /* 89ad9 */ if ((rsi == rax)) goto L_89af6;

    L_89adb:
    /* 89adb */ /* test rdi, rdi */
    /* 89ade */ if (((rdi & rdi) == 0)) goto L_89aea;
    /* 89ae0 */ /* cmp rdi, rsi */
    /* 89ae3 */ if ((rdi == rsi)) goto L_89af6;
    /* 89ae5 */ /* cmp rdi, rax */
    /* 89ae8 */ if ((rdi != rax)) goto L_89aed;

    L_89aea:
    /* 89aea */ eax ^= eax;
    /* 89aec */ return rax;

    L_89aed:
    /* 89aed */ rdi = *(u64*)(rdi + 0x3A0);
    /* 89af4 */ goto L_89adb;

    L_89af6:
    /* 89af6 */ al = 0x1;
    /* 89af8 */ return rax;
}

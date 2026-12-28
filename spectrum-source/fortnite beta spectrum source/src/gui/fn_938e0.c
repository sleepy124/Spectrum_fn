// fn_938e0
// address 0x938e0  size 0x3f  instructions 16
// callers: fn_b0270_missing_text, fn_c6b20, fn_c9390_3ff_3ff_3ff_3ff, fn_ca290, fn_cffe0, fn_d1c30_previewing_picker, fn_d3eb0
// calls:   fn_937f0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_938e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 938e0 */ rsp -= 0x18;
    /* 938e4 */ rax = *(u64*)(g_143850);
    /* 938eb */ edx = *(u32*)(rax + 0x1D30);
    /* 938f1 */ ecx = edx;
    /* 938f3 */ ecx |= edi;
    /* 938f5 */ edi = ~edi;
    /* 938f7 */ edi &= edx;
    /* 938f9 */ /* test sil, sil */
    /* 938fc */ rsi = (u64)(rsp + 0xC);
    /* 93901 */ if (/* ne */ flags) edi = ecx;
    /* 93904 */ *(u32*)(rax + 0x1D30) = edi;
    /* 9390a */ *(u32*)(rsp + 0xC) = edi;
    /* 9390e */ rdi = (u64)(rax + 0x1E80);
    /* 93915 */ fn_937f0(a0, a1, a2, a3, a4, a5);
    /* 9391a */ rsp += 0x18;
    /* 9391e */ return rax;
}

// fn_8d130
// address 0x8d130  size 0x4f  instructions 26
// callers: fn_8d190, fn_99e40_navupdatewindowing
// calls:   fn_8d100
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d130(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d130 */ r11 = (s32)edx;
    /* 8d133 */ r8 = *(u64*)(g_143850);
    /* 8d13a */ rdx = (s32)edi;
    /* 8d13d */ ecx = edi;
    /* 8d13f */ r10d = esi;
    /* 8d142 */ r9 = r11;
    /* 8d145 */ rdx <<= 0x3;

    L_8d149:
    /* 8d149 */ /* test ecx, ecx */
    /* 8d14b */ if (((ecx & ecx) /* ns */)) goto L_8d151;

    L_8d14d:
    /* 8d14d */ esi ^= esi;
    /* 8d14f */ goto L_ext_8d17f;

    L_8d151:
    /* 8d151 */ /* cmp *(u32*)(r8 + 0x1340), ecx */
    /* 8d158 */ if (((s32)*(u32*)(r8 + 0x1340) <= (s32)ecx)) goto L_8d14d;
    /* 8d15a */ /* cmp ecx, r10d */
    /* 8d15d */ if ((ecx == r10d)) goto L_8d14d;
    /* 8d15f */ rax = *(u64*)(r8 + 0x1348);
    /* 8d166 */ rsi = *(u64*)(rax rdx);
    /* 8d16a */ rdi = rsi;
    /* 8d16d */ fn_8d100(a0, a1, a2, a3, a4, a5);
    /* 8d172 */ /* test al, al */
    /* 8d174 */ if (((al & al) != 0)) goto L_ext_8d17f; /* outside */
    /* 8d176 */ rdx = (u64)(rdx r11 * 8);
    /* 8d17a */ ecx += r9d;
    /* 8d17d */ goto L_8d149;
    /* 8d17f */ /* asm: rsi, rax */
    /* 8d181 */ return rax;
}

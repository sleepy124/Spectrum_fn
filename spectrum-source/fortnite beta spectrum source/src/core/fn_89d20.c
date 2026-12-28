// fn_89d20
// address 0x89d20  size 0x22  instructions 10
// callers: fn_965b0_collapse
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89d20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89d20 */ al = *(u8*)(rdi + 0xF2);
    /* 89d26 */ /* test edx, edx */
    /* 89d28 */ if (((edx & edx) == 0)) goto L_89d31;
    /* 89d2a */ ecx = (s8)al;
    /* 89d2d */ /* test ecx, edx */
    /* 89d2f */ if (((ecx & edx) == 0)) goto L_89d41;

    L_89d31:
    /* 89d31 */ eax &= 0xFFFFFFF1;
    /* 89d34 */ *(u8*)(rdi + 0xCF) = sil;
    /* 89d3b */ *(u8*)(rdi + 0xF2) = al;

    L_89d41:
    /* 89d41 */ return rax;
}

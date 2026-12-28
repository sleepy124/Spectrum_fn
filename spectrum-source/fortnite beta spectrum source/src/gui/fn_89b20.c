// fn_89b20
// address 0x89b20  size 0x54  instructions 25
// callers: fn_8af80_invalid_flags_iswindowhovered, fn_916f0_invalid_flags_isitemhovered, fn_9d290, fn_d3eb0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89b20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89b20 */ rax = *(u64*)(g_143850);
    /* 89b27 */ ecx = esi;
    /* 89b29 */ rax = *(u64*)(rax + 0x1EE8);
    /* 89b30 */ /* test rax, rax */
    /* 89b33 */ if (((rax & rax) != 0)) goto L_89b38;

    L_89b35:
    /* 89b35 */ al = 0x1;
    /* 89b37 */ return rax;

    L_89b38:
    /* 89b38 */ rsi = *(u64*)(rax + 0x3B0);
    /* 89b3f */ /* test rsi, rsi */
    /* 89b42 */ if (((rsi & rsi) == 0)) goto L_89b35;
    /* 89b44 */ al = *(u8*)(rsi + 0xCD);
    /* 89b4a */ /* test al, al */
    /* 89b4c */ if (((al & al) == 0)) goto L_89b35;
    /* 89b4e */ rdi = *(u64*)(rdi + 0x3B0);
    /* 89b55 */ /* cmp rdi, rsi */
    /* 89b58 */ if ((rdi == rsi)) goto L_89b73;
    /* 89b5a */ edx = *(u32*)(rsi + 0x14);
    /* 89b5d */ /* edx, 0x1b */
    /* 89b61 */ if (/* b */ flags) goto L_89b6e;
    /* 89b63 */ /* edx, 0x1a */
    /* 89b67 */ if (/* ae */ flags) goto L_89b73;
    /* 89b69 */ cl &= 0x20;
    /* 89b6c */ if (/* ne */ flags) goto L_89b73;

    L_89b6e:
    /* 89b6e */ return fn_89b00(a0, a1, a2, a3, a4, a5); /* tail */

    L_89b73:
    /* 89b73 */ return rax;
}

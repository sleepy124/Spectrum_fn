// fn_863e0
// address 0x863e0  size 0x29  instructions 16
// callers: fn_8a190, fn_915f0, fn_91640, fn_91690, fn_91920
// global g_e8f10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_863e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 863e0 */ /* asm: edx, eax */
    /* 863e1 */ rsi += rdi;
    /* 863e4 */ rdx = (u64)&g_e8f10;
    /* 863eb */ eax = ~eax;

    L_863ed:
    /* 863ed */ /* cmp rdi, rsi */
    /* 863f0 */ if (((u64)rdi >= (u64)rsi)) goto L_86406;
    /* 863f2 */ rdi++;
    /* 863f5 */ ecx = eax;
    /* 863f7 */ al ^= *(u8*)(rdi - 0x1);
    /* 863fa */ ecx >>= 0x8;
    /* 863fd */ eax = (u8)al;
    /* 86400 */ ecx ^= *(u32*)(rdx rax * 4);
    /* 86403 */ /* asm: ecx, eax */
    /* 86404 */ goto L_863ed;

    L_86406:
    /* 86406 */ eax = ~eax;
    /* 86408 */ return rax;
}

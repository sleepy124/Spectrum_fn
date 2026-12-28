// fn_910e0
// address 0x910e0  size 0x4d  instructions 17
// callers: fn_93120, fn_94fe0
// global g_e866c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_910e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 910e0 */ rax = *(u64*)(rdi + 0xD8);
    /* 910e7 */ xmm0 = *(f32*)(g_e866c);
    /* 910ef */ edx = 0xFFFFFF70;
    /* 910f4 */ rax += 0x10C;

    L_910fa:
    /* 910fa */ /* cmp edx, 0x6 */
    /* 910fd */ if (((u32)edx <= (u32)0x6)) goto L_9110c;
    /* 910ff */ *(u8*)(rax) = 0x0;
    /* 91102 */ *(f32*)(rax + 0x4) = xmm0;
    /* 91107 */ *(f32*)(rax + 0x8) = xmm0;

    L_9110c:
    /* 9110c */ edx++;
    /* 9110e */ rax += 0x10;
    /* 91112 */ /* cmp edx, 0xB */
    /* 91115 */ if ((edx != 0xB)) goto L_910fa;
    /* 91117 */ *(u64*)(rdi + 0xFC) &= 0x0;
    /* 9111f */ esi ^= esi;
    /* 91121 */ rdi += 0xBB0;
    /* 91128 */ return fn_910a0(a0, a1, a2, a3, a4, a5); /* tail */
}

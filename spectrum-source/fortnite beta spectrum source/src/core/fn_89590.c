// fn_89590
// address 0x89590  size 0x40  instructions 18
// callers: fn_895d0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89590(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89590 */ rdx = *(u64*)(g_143850);
    /* 89597 */ eax = *(u32*)(rdx + 0x1D78);
    /* 8959d */ /* test al, 0x20 */
    /* 8959f */ if (((al & 0x20) == 0)) goto L_895a8;
    /* 895a1 */ eax >>= 0x6;
    /* 895a4 */ eax &= 0x1;
    /* 895a7 */ return rax;

    L_895a8:
    /* 895a8 */ ecx = *(u32*)(rdx + 0x1D70);
    /* 895ae */ /* cmp *(u32*)(rdx + 0x1438), ecx */
    /* 895b4 */ al = ((*(u32*)(rdx + 0x1438) == ecx) ? 1 : 0); /* sete */
    /* 895b7 */ /* test ecx, ecx */
    /* 895b9 */ cl = (((ecx & ecx) != 0) ? 1 : 0); /* setne */
    /* 895bc */ al &= cl;
    /* 895be */ if (/* e */ flags) goto L_895cf;
    /* 895c0 */ eax = *(u32*)(rdx + 0x12D8);
    /* 895c6 */ /* cmp *(u32*)(rdx + 0x143C), eax */
    /* 895cc */ al = (((s32)*(u32*)(rdx + 0x143C) >= (s32)eax) ? 1 : 0); /* setge */

    L_895cf:
    /* 895cf */ return rax;
}

// fn_8db40
// address 0x8db40  size 0x3e  instructions 18
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8db40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8db40 */ rcx = *(u64*)(g_143850);
    /* 8db47 */ eax ^= eax;
    /* 8db49 */ rdx = *(u64*)(rcx + 0x25E0);
    /* 8db50 */ /* test rdx, rdx */
    /* 8db53 */ if (((rdx & rdx) == 0)) goto L_8db7d;
    /* 8db55 */ rax = (u64)(rdx + 0x4);

    L_8db59:
    /* 8db59 */ /* cmp *(u32*)(rax), edi */
    /* 8db5b */ if ((*(u32*)(rax) != edi)) goto L_8db63;
    /* 8db5d */ /* cmp *(u8*)(rax + 0xF), 0x0 */
    /* 8db61 */ if ((*(u8*)(rax + 0xF) == 0x0)) goto L_8db7d;

    L_8db63:
    /* 8db63 */ rsi = (s32)*(u32*)(rax - 0x4);
    /* 8db67 */ rax += rsi;
    /* 8db6a */ rsi = (s32)*(u32*)(rcx + 0x25D8);
    /* 8db71 */ rsi = (u64)(rdx rsi + 0x4);
    /* 8db76 */ /* cmp rax, rsi */
    /* 8db79 */ if ((rax != rsi)) goto L_8db59;
    /* 8db7b */ eax ^= eax;

    L_8db7d:
    /* 8db7d */ return rax;
}

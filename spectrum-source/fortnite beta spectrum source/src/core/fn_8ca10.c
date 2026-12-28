// fn_8ca10
// address 0x8ca10  size 0x7a  instructions 40
// callers: (none)
// calls:   fn_d5a20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ca10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ca10 */ push(rbp);
    /* 8ca11 */ push(rbx);
    /* 8ca12 */ push(rdx);
    /* 8ca13 */ rbp = *(u64*)(g_143850);
    /* 8ca1a */ rsi = *(u64*)(rbp + 0x1338);
    /* 8ca21 */ rcx = (s32)*(u32*)(rbp + 0x1330);
    /* 8ca28 */ rax = *(u64*)(rsi rcx * 8 - 0x8);
    /* 8ca2d */ /* cmp rax, rdi */
    /* 8ca30 */ if ((rax == rdi)) goto L_ext_8ca8a; /* outside */
    /* 8ca32 */ /* cmp *(u64*)(rax + 0x3B0), rdi */
    /* 8ca39 */ if ((*(u64*)(rax + 0x3B0) == rdi)) goto L_ext_8ca8a; /* outside */
    /* 8ca3b */ rdx = rcx;
    /* 8ca3e */ eax = (u64)(rcx - 0x2);
    /* 8ca41 */ rcx = (u64)(rsi rcx * 8 - 0x10);

    L_8ca46:
    /* 8ca46 */ /* test eax, eax */
    /* 8ca48 */ if (((eax & eax) /* s */)) goto L_ext_8ca8a; /* outside */
    /* 8ca4a */ /* cmp *(u64*)(rcx), rdi */
    /* 8ca4d */ if ((*(u64*)(rcx) != rdi)) goto L_8ca82;
    /* 8ca4f */ edx -= eax;
    /* 8ca51 */ eax++;
    /* 8ca53 */ rbx = rdi;
    /* 8ca56 */ rdi = rcx;
    /* 8ca59 */ edx--;
    /* 8ca5b */ rsi = (u64)(rsi rax * 8);
    /* 8ca5f */ rdx = (s32)edx;
    /* 8ca62 */ rdx <<= 0x3;
    /* 8ca66 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* 8ca6b */ eax = *(u32*)(rbp + 0x1330);
    /* 8ca71 */ rdx = *(u64*)(rbp + 0x1338);
    /* 8ca78 */ eax--;
    /* 8ca7a */ rax = (s64)eax;
    /* 8ca7c */ *(u64*)(rdx rax * 8) = rbx;
    /* 8ca80 */ goto L_ext_8ca8a;

    L_8ca82:
    /* 8ca82 */ eax--;
    /* 8ca84 */ rcx -= 0x8;
    /* 8ca88 */ goto L_8ca46;
    /* 8ca8a */ pop(rax);
    /* 8ca8b */ pop(rbx);
    /* 8ca8c */ pop(rbp);
    /* 8ca8d */ return rax;
}

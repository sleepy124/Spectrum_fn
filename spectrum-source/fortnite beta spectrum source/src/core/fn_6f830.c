// fn_6f830
// address 0x6f830  size 0x22  instructions 13
// callers: fn_6f860_receivetick
// global g_6f810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f830(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f830 */ /* test rdi, rdi */
    /* 6f833 */ if (((rdi & rdi) == 0)) goto L_6f84f;
    /* 6f835 */ push(rax);
    /* 6f836 */ rax = (u64)&g_6f810;
    /* 6f83d */ rax -= 0x69DF0;
    /* 6f843 */ call rax;
    /* 6f845 */ pop(rdx);
    /* 6f846 */ /* test al, al */
    /* 6f848 */ al = (((al & al) != 0) ? 1 : 0); /* setne */
    /* 6f84b */ eax = (u8)al;
    /* 6f84e */ return rax;

    L_6f84f:
    /* 6f84f */ eax ^= eax;
    /* 6f851 */ return rax;
}

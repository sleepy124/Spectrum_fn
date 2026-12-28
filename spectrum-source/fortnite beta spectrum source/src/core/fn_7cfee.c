// fn_7cfee
// address 0x7cfee  size 0x5e  instructions 19
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cfee(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cfee */ push(rbp);
    /* 7cfef */ rbp = rsp;
    /* 7cff2 */ push(rbx);
    /* 7cff3 */ push(rax);
    /* 7cff4 */ /* test rdi, rdi */
    /* 7cff7 */ if (((rdi & rdi) == 0)) goto L_7d03d;
    /* 7cff9 */ rbx = rdi;
    /* 7cffc */ edi ^= edi;
    /* 7cffe */ imp_-200e4e2(a0, a1, a2, a3, a4, a5);
    /* 7d003 */ rcx = *(u64*)(rbx + 0x10);
    /* 7d007 */ rsi = (s32)*(u32*)(rax + 0x38);
    /* 7d00b */ edx = *(u32*)(rcx + 0x38);
    /* 7d00e */ /* cmp esi, edx */
    /* 7d010 */ if (((s32)esi > (s32)edx)) goto L_7d020;
    /* 7d012 */ rdi = *(u64*)(rcx + 0x30);
    /* 7d016 */ rax += 0x30;
    /* 7d01a */ /* cmp *(u64*)(rdi rsi * 8), rax */
    /* 7d01e */ if ((*(u64*)(rdi rsi * 8) == rax)) goto L_7d049;

    L_7d020:
    /* 7d020 */ rax = (u64)&g_d2120b6;
}

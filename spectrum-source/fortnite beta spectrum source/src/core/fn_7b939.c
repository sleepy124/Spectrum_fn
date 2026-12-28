// fn_7b939
// address 0x7b939  size 0x1f  instructions 14
// callers: (none)
// global g_7c863 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7b939(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7b939 */ push(rbp);
    /* 7b93a */ rbp = rsp;
    /* 7b93d */ eax ^= eax;
    /* 7b93f */ pop(rbp);
    /* 7b940 */ cl ^= bh;
    /* 7b942 */ *(u8*)(rax) &= al;
    /* 7b944 */ /* asm: ecx, dword ptr [rip + 0xf18], 0 */
    /* 7b94b */ *(u32*)(rax)++;
    /* 7b94d */ *(u8*)(rax) += al;
    /* 7b94f */ *(u8*)(rbp + 0x48) += dl;
    /* 7b952 */ ebp = esp;
    /* 7b954 */ eax ^= eax;
    /* 7b956 */ pop(rbp);
    /* 7b957 */ return rax;
}

// fn_7c7a5
// address 0x7c7a5  size 0x27  instructions 18
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c7a5(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c7a5 */ push(rbp);
    /* 7c7a6 */ rbp = rsp;
    /* 7c7a9 */ push(r15);
    /* 7c7ab */ push(r14);
    /* 7c7ad */ push(r13);
    /* 7c7af */ push(r12);
    /* 7c7b1 */ push(rbx);
    /* 7c7b2 */ rsp -= 0xB08;
    /* 7c7b9 */ rax = *(u64*)(g_1013c39f);
    /* 7c7c0 */ ecx ^= ecx;
    /* 7c7c2 */ rdx = (u64)&g_c9dbf13;
    /* 7c7c9 */ r14 = rdi;
    /* 7c7ce */ *(u8*)(rax - 0x77) += cl;
    /* 7c7d1 */ /* asm: byte ptr [r8 - 0x77], 1 */
    /* 7c7d5 */ ebp = 0xFFFFF500;
    /* 7c7da */ /* cmp *(u8*)(g_146e1057), 0x0 */
    /* 7c7e1 */ r13 = *(u64*)(rdi);
    /* 7c7e4 */ r15 = *(u64*)(rdi + 0x8);
}

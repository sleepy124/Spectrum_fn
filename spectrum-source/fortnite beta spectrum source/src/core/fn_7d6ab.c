// fn_7d6ab
// address 0x7d6ab  size 0x23  instructions 29
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d6ab(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d6ab */ push(rbp);
    /* 7d6ac */ rbp = rsp;
    /* 7d6af */ push(r15);
    /* 7d6b1 */ push(r14);
    /* 7d6b3 */ push(r13);
    /* 7d6b5 */ push(r12);
    /* 7d6b7 */ push(rbx);
    /* 7d6b8 */ rsp &= -0x20;
    /* 7d6bc */ rsp -= 0x120;
    /* 7d6c3 */ rax = *(u64*)(g_7cf41d3);
    /* 7d6ca */ *(u32*)(rsp) = r8d;
    /* 7d71e */ /* asm: eax, 0x41 */
    /* 7d720 */ push(rsi);
    /* 7d721 */ push(rbx);
    /* 7d722 */ rbx = rdi;
    /* 7d725 */ rdi = *(u64*)(rdi + 0x610);
    /* 7d72c */ /* test rdi, rdi */
    /* 7d72f */ if (((rdi & rdi) == 0)) goto L_ext_7d774; /* outside */
    /* 7d731 */ esi ^= esi;
    /* 7d733 */ imp_-39a6bb(a0, a1, a2, a3, a4, a5);
    /* 7d738 */ /* test al, al */
    /* 7d73a */ if (((al & al) == 0)) goto L_ext_7d744; /* outside */
    /* 7d73c */ rdi = rbx;
    /* 7d73f */ fn_93f0b(a0, a1, a2, a3, a4, a5);
    /* 7d744 */ rdi = *(u64*)(rbx + 0x610);
    /* 7d74b */ esi ^= esi;
    /* 7d74d */ rax = *(u64*)(rdi);
    /* 7d750 */ (**(u64*)(rax + 0x748))();
    /* 7d756 */ r14 = *(u64*)(rbx + 0x610);
}

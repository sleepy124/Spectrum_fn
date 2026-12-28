// fn_820
// address 0x0820  size 0x48  instructions 27
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_820(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00820 */ push(rbp);
    /* 00821 */ rbp = rsp;
    /* 00824 */ *(u64*)(rbp - 0x10) = rdi;
    /* 00828 */ *(u64*)(rbp - 0x18) = rsi;
    /* 0082c */ *(u32*)(rbp - 0x1C) = edx;
    /* 0082f */ *(u32*)(rbp - 0x20) = 0x0;

    L_836:
    /* 00836 */ eax = *(u32*)(rbp - 0x20);
    /* 00839 */ /* cmp eax, *(u32*)(rbp - 0x1C) */
    /* 0083c */ if (((u32)eax >= (u32)*(u32*)(rbp - 0x1C))) goto L_864;
    /* 0083e */ rax = *(u64*)(rbp - 0x10);
    /* 00842 */ rcx = *(u64*)(rbp - 0x18);
    /* 00846 */ edx = *(u32*)(rbp - 0x20);
    /* 00849 */ ecx = *(u32*)(rcx rdx * 4);
    /* 0084c */ /* cmp rax, rcx */
    /* 0084f */ if ((rax != rcx)) goto L_857;
    /* 00851 */ *(u8*)(rbp - 0x1) = 0x1;
    /* 00855 */ goto L_ext_868;

    L_857:
    /* 00857 */ goto L_859;

    L_859:
    /* 00859 */ eax = *(u32*)(rbp - 0x20);
    /* 0085c */ eax += 0x1;
    /* 0085f */ *(u32*)(rbp - 0x20) = eax;
    /* 00862 */ goto L_836;

    L_864:
    /* 00864 */ *(u8*)(rbp - 0x1) = 0x0;
    /* 00868 */ al = *(u8*)(rbp - 0x1);
    /* 0086b */ al &= 0x1;
    /* 0086d */ pop(rbp);
    /* 0086e */ return rax;
}

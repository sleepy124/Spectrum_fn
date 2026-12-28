// fn_86bd0
// address 0x86bd0  size 0x31  instructions 18
// callers: fn_bef10
// calls:   fn_86b70
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86bd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86bd0 */ /* asm: rdi, rax */
    /* 86bd2 */ r10d = esi;
    /* 86bd5 */ r9d = edx;
    /* 86bd8 */ edx = esi;
    /* 86bda */ r8 = (s32)*(u32*)(rax);
    /* 86bdd */ rdi = *(u64*)(rax + 0x8);
    /* 86be1 */ r8 <<= 0x4;
    /* 86be5 */ r8 += rdi;
    /* 86be8 */ rsi = r8;
    /* 86beb */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* 86bf0 */ /* cmp r8, rax */
    /* 86bf3 */ if ((r8 != rax)) goto L_86bf8;

    L_86bf5:
    /* 86bf5 */ /* asm: r9d, eax */
    /* 86bf7 */ return rax;

    L_86bf8:
    /* 86bf8 */ /* cmp *(u32*)(rax), r10d */
    /* 86bfb */ if ((*(u32*)(rax) != r10d)) goto L_86bf5;
    /* 86bfd */ eax = *(u32*)(rax + 0x8);
    /* 86c00 */ return rax;
}

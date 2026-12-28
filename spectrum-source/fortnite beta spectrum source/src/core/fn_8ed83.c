// fn_8ed83
// address 0x8ed83  size 0x49  instructions 22
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ed83(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ed83 */ rsp -= 0x18;
    /* 8ed87 */ rdi = *(u64*)(rdi + 0x8);
    /* 8ed8b */ r10d = esi;
    /* 8ed8e */ r8 = (s32)*(u32*)(r9);
    /* 8ed91 */ edx = esi;
    /* 8ed93 */ r8 <<= 0x4;
    /* 8ed97 */ r8 += rdi;
    /* 8ed9a */ rsi = r8;
    /* 8ed9d */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* 8eda2 */ /* cmp r8, rax */
    /* 8eda5 */ if ((r8 == rax)) goto L_8edac;
    /* 8eda7 */ /* cmp *(u32*)(rax), r10d */
    /* 8edaa */ if ((*(u32*)(rax) == r10d)) goto L_8edc3;

    L_8edac:
    /* 8edac */ rdx = rsp;
    /* 8edaf */ /* asm: rsi, rax */
    /* 8edb1 */ rdi = r9;
    /* 8edb4 */ *(u32*)(rsp) = r10d;
    /* 8edb8 */ *(f32*)(rsp + 0x8) = xmm0;
    /* 8edbe */ fn_8ec50(a0, a1, a2, a3, a4, a5);

    L_8edc3:
    /* 8edc3 */ rax += 0x8;
    /* 8edc7 */ rsp += 0x18;
    /* 8edcb */ return rax;
}

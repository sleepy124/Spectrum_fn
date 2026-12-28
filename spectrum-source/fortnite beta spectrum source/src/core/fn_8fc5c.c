// fn_8fc5c
// address 0x8fc5c  size 0x3e  instructions 27
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8fc5c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8fc5c */ rsp -= 0x18;
    /* 8fc60 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 8fc65 */ ebp = eax;
    /* 8fc67 */ /* asm: edi, eax */
    /* 8fc68 */ fn_8db40(a0, a1, a2, a3, a4, a5);
    /* 8fc6d */ /* test rax, rax */
    /* 8fc70 */ if (((rax & rax) == 0)) goto L_8fc90;
    /* 8fc72 */ *(u64*)(rsp + 0x4) &= 0x0;
    /* 8fc78 */ rdi = rsp;
    /* 8fc7b */ esi ^= esi;
    /* 8fc7d */ /* asm: rbx, rax */
    /* 8fc7f */ push(0x10);
    /* 8fc81 */ pop(rdx);
    /* 8fc82 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 8fc87 */ xmm0 = *(v4f32*)(rsp);
    /* 8fc8b */ *(v4f32*)(rbx) = xmm0;
    /* 8fc8e */ goto L_ext_8fc9a;

    L_8fc90:
    /* 8fc90 */ rdi = r10;
    /* 8fc93 */ fn_8fba0(a0, a1, a2, a3, a4, a5);
    /* 8fc98 */ /* asm: rbx, rax */
    /* 8fc9a */ *(u32*)(rbx) = ebp;
    /* 8fc9c */ *(u8*)(rbx + 0xE) = 0x1;
    /* 8fca0 */ rsp += 0x18;
    /* 8fca4 */ /* asm: rbx, rax */
    /* 8fca6 */ pop(rbx);
    /* 8fca7 */ pop(rbp);
    /* 8fca8 */ return rax;
}

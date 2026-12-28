// fn_89a18
// address 0x89a18  size 0x8b  instructions 32
// callers: (none)
// calls:   fn_87b90, fn_89900, fn_a66f0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89a18(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89a18 */ /* asm: r12, rax */
    /* 89a1a */ /* test rsi, rsi */
    /* 89a1d */ if (((rsi & rsi) == 0)) goto L_89a3e;
    /* 89a1f */ rdx = (s32)*(u32*)(rbx + 0x1E60);
    /* 89a26 */ rdi = r12;
    /* 89a29 */ rdx <<= 0x3;
    /* 89a2d */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 89a32 */ rdi = *(u64*)(rbx + 0x1E68);
    /* 89a39 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_89a3e:
    /* 89a3e */ *(u64*)(rbx + 0x1E68) = r12;
    /* 89a45 */ *(u32*)(rbx + 0x1E64) = ebp;
    /* 89a4b */ rdx = (s32)*(u32*)(rbx + 0x1E60);
    /* 89a52 */ rsi = (u64)(rsp + 0x8);
    /* 89a57 */ rax = *(u64*)(rbx + 0x1E68);
    /* 89a5e */ push(0x8);
    /* 89a60 */ rdi = (u64)(rax rdx * 8);
    /* 89a64 */ pop(rdx);
    /* 89a65 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 89a6a */ *(u32*)(rbx + 0x1E60)++;
    /* 89a70 */ rdi = *(u64*)(rsp + 0x8);
    /* 89a75 */ fn_89900(a0, a1, a2, a3, a4, a5);
    /* 89a7a */ rax = *(u64*)(rsp + 0x8);
    /* 89a7f */ rax = *(u64*)(rax + 0x40);
    /* 89a83 */ rsi = *(u64*)(rax + 0x8);
    /* 89a87 */ rax = *(u64*)(rbx + 0x1390);
    /* 89a8e */ rdi = *(u64*)(rax + 0x2C0);
    /* 89a95 */ fn_a66f0(a0, a1, a2, a3, a4, a5);
    /* 89a9a */ rsp += 0x10;
    /* 89a9e */ pop(rbx);
    /* 89a9f */ pop(rbp);
    /* 89aa0 */ pop(r12);
    /* 89aa2 */ return rax;
}

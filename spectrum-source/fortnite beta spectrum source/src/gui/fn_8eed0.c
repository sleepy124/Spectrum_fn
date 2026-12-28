// fn_8eed0
// address 0x8eed0  size 0x4b  instructions 25
// callers: fn_965b0_collapse
// calls:   fn_86b70, fn_8ec50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8eed0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8eed0 */ r9 = rdi;
    /* 8eed3 */ rsp -= 0x18;
    /* 8eed7 */ rdi = *(u64*)(rdi + 0x8);
    /* 8eedb */ r10d = esi;
    /* 8eede */ r8 = (s32)*(u32*)(r9);
    /* 8eee1 */ r11 = rdx;
    /* 8eee4 */ edx = esi;
    /* 8eee6 */ r8 <<= 0x4;
    /* 8eeea */ r8 += rdi;
    /* 8eeed */ rsi = r8;
    /* 8eef0 */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* 8eef5 */ /* cmp r8, rax */
    /* 8eef8 */ if ((r8 == rax)) goto L_8eeff;
    /* 8eefa */ /* cmp *(u32*)(rax), r10d */
    /* 8eefd */ if ((*(u32*)(rax) == r10d)) goto L_8ef17;

    L_8eeff:
    /* 8eeff */ rdx = rsp;
    /* 8ef02 */ /* asm: rsi, rax */
    /* 8ef04 */ rdi = r9;
    /* 8ef07 */ *(u32*)(rsp) = r10d;
    /* 8ef0b */ *(u64*)(rsp + 0x8) = r11;
    /* 8ef10 */ fn_8ec50(a0, a1, a2, a3, a4, a5);
    /* 8ef15 */ goto L_ext_8ef1b;

    L_8ef17:
    /* 8ef17 */ *(u64*)(rax + 0x8) = r11;
    /* 8ef1b */ rsp += 0x18;
    /* 8ef1f */ return rax;
}

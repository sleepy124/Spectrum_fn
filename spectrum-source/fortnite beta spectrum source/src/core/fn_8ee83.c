// fn_8ee83
// address 0x8ee83  size 0x47  instructions 23
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ee83(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ee83 */ rsp -= 0x18;
    /* 8ee87 */ rdi = *(u64*)(rdi + 0x8);
    /* 8ee8b */ r10d = esi;
    /* 8ee8e */ r8 = (s32)*(u32*)(r9);
    /* 8ee91 */ edx = esi;
    /* 8ee93 */ r8 <<= 0x4;
    /* 8ee97 */ r8 += rdi;
    /* 8ee9a */ rsi = r8;
    /* 8ee9d */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* 8eea2 */ /* cmp r8, rax */
    /* 8eea5 */ if ((r8 == rax)) goto L_8eeac;
    /* 8eea7 */ /* cmp *(u32*)(rax), r10d */
    /* 8eeaa */ if ((*(u32*)(rax) == r10d)) goto L_8eec5;

    L_8eeac:
    /* 8eeac */ rdx = rsp;
    /* 8eeaf */ /* asm: rsi, rax */
    /* 8eeb1 */ rdi = r9;
    /* 8eeb4 */ *(u32*)(rsp) = r10d;
    /* 8eeb8 */ *(f32*)(rsp + 0x8) = xmm0;
    /* 8eebe */ fn_8ec50(a0, a1, a2, a3, a4, a5);
    /* 8eec3 */ goto L_ext_8eeca;

    L_8eec5:
    /* 8eec5 */ *(f32*)(rax + 0x8) = xmm0;
    /* 8eeca */ rsp += 0x18;
    /* 8eece */ return rax;
}

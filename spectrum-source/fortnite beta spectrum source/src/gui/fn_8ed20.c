// fn_8ed20
// address 0x8ed20  size 0x4e  instructions 24
// callers: fn_bfb40
// calls:   fn_86b70, fn_8ec50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ed20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ed20 */ r9 = rdi;
    /* 8ed23 */ rsp -= 0x18;
    /* 8ed27 */ rdi = *(u64*)(rdi + 0x8);
    /* 8ed2b */ r10d = esi;
    /* 8ed2e */ r8 = (s32)*(u32*)(r9);
    /* 8ed31 */ r11d = edx;
    /* 8ed34 */ edx = esi;
    /* 8ed36 */ r8 <<= 0x4;
    /* 8ed3a */ r8 += rdi;
    /* 8ed3d */ rsi = r8;
    /* 8ed40 */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* 8ed45 */ /* cmp r8, rax */
    /* 8ed48 */ if ((r8 == rax)) goto L_8ed4f;
    /* 8ed4a */ /* cmp *(u32*)(rax), r10d */
    /* 8ed4d */ if ((*(u32*)(rax) == r10d)) goto L_8ed65;

    L_8ed4f:
    /* 8ed4f */ rdx = rsp;
    /* 8ed52 */ /* asm: rsi, rax */
    /* 8ed54 */ rdi = r9;
    /* 8ed57 */ *(u32*)(rsp) = r10d;
    /* 8ed5b */ *(u32*)(rsp + 0x8) = r11d;
    /* 8ed60 */ fn_8ec50(a0, a1, a2, a3, a4, a5);

    L_8ed65:
    /* 8ed65 */ rax += 0x8;
    /* 8ed69 */ rsp += 0x18;
    /* 8ed6d */ return rax;
}

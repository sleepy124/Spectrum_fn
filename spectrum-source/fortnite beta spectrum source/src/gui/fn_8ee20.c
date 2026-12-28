// fn_8ee20
// address 0x8ee20  size 0x4b  instructions 25
// callers: fn_ca7e0_333
// calls:   fn_86b70, fn_8ec50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ee20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ee20 */ r9 = rdi;
    /* 8ee23 */ rsp -= 0x18;
    /* 8ee27 */ rdi = *(u64*)(rdi + 0x8);
    /* 8ee2b */ r10d = esi;
    /* 8ee2e */ r8 = (s32)*(u32*)(r9);
    /* 8ee31 */ r11d = edx;
    /* 8ee34 */ edx = esi;
    /* 8ee36 */ r8 <<= 0x4;
    /* 8ee3a */ r8 += rdi;
    /* 8ee3d */ rsi = r8;
    /* 8ee40 */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* 8ee45 */ /* cmp r8, rax */
    /* 8ee48 */ if ((r8 == rax)) goto L_8ee4f;
    /* 8ee4a */ /* cmp *(u32*)(rax), r10d */
    /* 8ee4d */ if ((*(u32*)(rax) == r10d)) goto L_8ee67;

    L_8ee4f:
    /* 8ee4f */ rdx = rsp;
    /* 8ee52 */ /* asm: rsi, rax */
    /* 8ee54 */ rdi = r9;
    /* 8ee57 */ *(u32*)(rsp) = r10d;
    /* 8ee5b */ *(u32*)(rsp + 0x8) = r11d;
    /* 8ee60 */ fn_8ec50(a0, a1, a2, a3, a4, a5);
    /* 8ee65 */ goto L_ext_8ee6b;

    L_8ee67:
    /* 8ee67 */ *(u32*)(rax + 0x8) = r11d;
    /* 8ee6b */ rsp += 0x18;
    /* 8ee6f */ return rax;
}

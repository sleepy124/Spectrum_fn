// fn_94150
// address 0x94150  size 0x80  instructions 31
// callers: fn_94770, fn_ba5b0
// calls:   fn_84400, fn_877e0, fn_8cf80, fn_94000
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94150(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94150 */ push(rbp);
    /* 94151 */ rbp = rdi;
    /* 94154 */ esi ^= esi;
    /* 94156 */ push(rbx);
    /* 94157 */ push(rdx);
    /* 94158 */ rbx = *(u64*)(g_143850);
    /* 9415f */ fn_94000(a0, a1, a2, a3, a4, a5);
    /* 94164 */ edi = *(u32*)(rbp + 0x8C);
    /* 9416a */ rsi = rbp;
    /* 9416d */ fn_877e0(a0, a1, a2, a3, a4, a5);
    /* 94172 */ /* cmp *(u8*)(rbx + 0x5D), 0x0 */
    /* 94176 */ if ((*(u8*)(rbx + 0x5D) == 0x0)) goto L_9417f;
    /* 94178 */ *(u8*)(rbx + 0x1EE0) = 0x0;

    L_9417f:
    /* 9417f */ rcx = *(u64*)(rbp + 0x3B0);
    /* 94186 */ xmm0 = *(f32*)(rbx + 0xAC8);
    /* 9418e */ xmm1 = *(f32*)(rbx + 0xACC);
    /* 94196 */ xmm3 = *(f32*)(rcx + 0x2C);
    /* 9419b */ xmm2 = *(f32*)(rcx + 0x28);
    /* 941a0 */ fn_84400(a0, a1, a2, a3, a4, a5);
    /* 941a5 */ *(u8*)(rbx + 0x1412) = 0x1;
    /* 941ac */ *(f64*)(rbx + 0x141C) = xmm0;
    /* 941b4 */ fn_8cf80(a0, a1, a2, a3, a4, a5);
    /* 941b9 */ /* test *(u8*)(rbp + 0x14), 0x4 */
    /* 941bd */ if (((*(u8*)(rbp + 0x14) & 0x4) != 0)) goto L_941cc;
    /* 941bf */ /* test *(u8*)(rcx + 0x14), 0x4 */
    /* 941c3 */ if (((*(u8*)(rcx + 0x14) & 0x4) != 0)) goto L_941cc;
    /* 941c5 */ *(u64*)(rbx + 0x13B0) = rbp;

    L_941cc:
    /* 941cc */ pop(rax);
    /* 941cd */ pop(rbx);
    /* 941ce */ pop(rbp);
    /* 941cf */ return rax;
}

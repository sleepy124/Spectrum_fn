// fn_a5050
// address 0xa5050  size 0x33  instructions 21
// callers: fn_a6bc0, fn_a7e00
// calls:   fn_87a80, fn_87b90
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a5050(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a5050 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* a5053 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_a5082;
    /* a5055 */ push(rbp);
    /* a5056 */ ebp = esi;
    /* a5058 */ push(rbx);
    /* a5059 */ rbx = rdi;
    /* a505c */ push(rdx);
    /* a505d */ rdi = *(u64*)(rdi + 0x8);
    /* a5061 */ /* test rdi, rdi */
    /* a5064 */ if (((rdi & rdi) == 0)) goto L_a506b;
    /* a5066 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_a506b:
    /* a506b */ rdi = (s32)ebp;
    /* a506e */ rdi <<= 0x3;
    /* a5072 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a5077 */ *(u32*)(rbx + 0x4) = ebp;
    /* a507a */ *(u64*)(rbx + 0x8) = rax;
    /* a507e */ pop(rax);
    /* a507f */ pop(rbx);
    /* a5080 */ pop(rbp);
    /* a5081 */ return rax;

    L_a5082:
    /* a5082 */ return rax;
}

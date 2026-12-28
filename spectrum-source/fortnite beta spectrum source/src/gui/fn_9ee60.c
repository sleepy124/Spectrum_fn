// fn_9ee60
// address 0x9ee60  size 0x79  instructions 44
// callers: fn_a0ae0, fn_a1370
// calls:   fn_9eaf0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9ee60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9ee60 */ /* cmp *(u32*)(rdi + 0x14), esi */
    /* 9ee63 */ if (((s32)*(u32*)(rdi + 0x14) > (s32)esi)) goto L_9ee6a;

    L_9ee65:
    /* 9ee65 */ edx |= 0xFFFFFFFF;
    /* 9ee68 */ goto L_ext_9eee3;

    L_9ee6a:
    /* 9ee6a */ edx = *(u32*)(rdi + 0x3C);
    /* 9ee6d */ /* cmp edx, 0x1 */
    /* 9ee70 */ if (((s32)edx > (s32)0x1)) goto L_9ee65;
    /* 9ee72 */ ecx = *(u32*)(rdi + 0x20);
    /* 9ee75 */ r8 = *(u64*)(rdi + 0x8);
    /* 9ee79 */ rax = (s32)*(u32*)(rdi + 0x18);
    /* 9ee7d */ /* test edx, edx */
    /* 9ee7f */ if (((edx & edx) != 0)) goto L_9eeb8;
    /* 9ee81 */ esi += esi;
    /* 9ee83 */ rsi = (s32)esi;
    /* 9ee86 */ rsi += rax;
    /* 9ee89 */ rdx = (u64)(r8 rsi);
    /* 9ee8d */ rsi = (u64)(r8 rsi + 0x2);
    /* 9ee92 */ eax = (u8)*(u8*)(rdx);
    /* 9ee95 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9ee99 */ eax <<= 0x8;
    /* 9ee9c */ eax += edx;
    /* 9ee9e */ eax = (u16)ax;
    /* 9eea1 */ edx = (u64)(rcx rax * 2);
    /* 9eea4 */ eax = (u8)*(u8*)(rsi);
    /* 9eea7 */ esi = (u8)*(u8*)(rsi + 0x1);
    /* 9eeab */ eax <<= 0x8;
    /* 9eeae */ eax += esi;
    /* 9eeb0 */ eax = (u16)ax;
    /* 9eeb3 */ ecx = (u64)(rcx rax * 2);
    /* 9eeb6 */ goto L_ext_9eed9;

    L_9eeb8:
    /* 9eeb8 */ esi <<= 0x2;
    /* 9eebb */ rsi = (s32)esi;
    /* 9eebe */ rsi += rax;
    /* 9eec1 */ rdi = (u64)(r8 rsi);
    /* 9eec5 */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* 9eeca */ rdi = (u64)(r8 rsi + 0x4);
    /* 9eecf */ edx = (u64)(rcx rax);
    /* 9eed2 */ fn_9eaf0(a0, a1, a2, a3, a4, a5);
    /* 9eed7 */ ecx += eax;
    /* 9eed9 */ /* cmp edx, ecx */
    /* 9eedb */ eax = 0xFFFFFFFF;
    /* 9eee0 */ if (/* e */ flags) edx = eax;
    /* 9eee3 */ /* asm: edx, eax */
    /* 9eee4 */ return rax;
}

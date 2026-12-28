// fn_c80e0
// address 0xc80e0  size 0x77  instructions 34
// callers: fn_c8160
// calls:   fn_c78c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c80e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c80e0 */ eax = *(u32*)(rdi);
    /* c80e2 */ /* cmp rcx, r8 */
    /* c80e5 */ if ((rcx != r8)) goto L_c8116;
    /* c80e7 */ /* test eax, eax */
    /* c80e9 */ if (((eax & eax) /* le */)) goto L_c8116;
    /* c80eb */ /* test *(u8*)(rdi + 0x34), 0x4 */
    /* c80ef */ if (((*(u8*)(rdi + 0x34) & 0x4) != 0)) goto L_c8116;
    /* c80f1 */ rax--;
    /* c80f4 */ /* asm: rax, rax, 0x18 */
    /* c80f8 */ rax += *(u64*)(rdi + 0x8);
    /* c80fc */ /* cmp *(u32*)(rax), 0x2 */
    /* c80ff */ if ((*(u32*)(rax) != 0x2)) goto L_c8116;
    /* c8101 */ r9 = *(u64*)(rdi + 0x48);
    /* c8105 */ /* cmp *(u64*)(rax + 0x10), r9 */
    /* c8109 */ if ((*(u64*)(rax + 0x10) != r9)) goto L_c8116;
    /* c810b */ /* cmp *(u8*)(rax + 0x4), sil */
    /* c810f */ if ((*(u8*)(rax + 0x4) != sil)) goto L_c8116;
    /* c8111 */ *(u64*)(rax + 0x10) = r8;
    /* c8115 */ return rax;

    L_c8116:
    /* c8116 */ rsp -= 0x28;
    /* c811a */ rax = r8;
    /* c811d */ *(u16*)(rsp + 0xE) &= 0x0;
    /* c8123 */ /* test edx, edx */
    /* c8125 */ if (((edx & edx) /* le */)) rax = rcx;
    /* c8129 */ if (((edx & edx) /* g */)) r8 = rcx;
    /* c812d */ *(u8*)(rsp + 0xD) = dl;
    /* c8131 */ *(u8*)(rsp + 0xC) = sil;
    /* c8136 */ rsi = (u64)(rsp + 0x8);
    /* c813b */ *(u32*)(rsp + 0x8) = 0x2;
    /* c8143 */ *(u64*)(rsp + 0x10) = r8;
    /* c8148 */ *(u64*)(rsp + 0x18) = rax;
    /* c814d */ fn_c78c0(a0, a1, a2, a3, a4, a5);
    /* c8152 */ rsp += 0x28;
    /* c8156 */ return rax;
}

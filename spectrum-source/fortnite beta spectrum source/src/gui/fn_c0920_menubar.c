// fn_c0920_menubar
// address 0xc0920  size 0x181  instructions 82
// callers: (none)
// calls:   fn_84630, fn_84fb0, fn_89080, fn_91230, fn_91f60, fn_bc070
// str 0xef7e7 "##MenuBar"
// global g_efb54 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c0920_menubar(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c0920 */ push(rbx);
    /* c0921 */ rsp -= 0x20;
    /* c0925 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* c092a */ rbx = rax;
    /* c092d */ al = *(u8*)(rax + 0xD1);
    /* c0933 */ /* test al, al */
    /* c0935 */ if (((al & al) != 0)) goto L_c0a9f;
    /* c093b */ /* test *(u8*)(rbx + 0x15), 0x4 */
    /* c093f */ if (((*(u8*)(rbx + 0x15) & 0x4) == 0)) goto L_ext_c0aa1; /* outside */
    /* c0945 */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* c094a */ rdi = (u64)&str_ef7e7; /* "##MenuBar" */
    /* c0951 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* c0956 */ xmm1 = *(f32*)(rbx + 0x64);
    /* c095b */ xmm2 = *(f32*)(rbx + 0x68);
    /* c0960 */ xmm3 = *(f32*)(g_efb54);
    /* c0968 */ xmm7 = *(f32*)(rbx + 0x60);
    /* c096d */ xmm4 = *(f32*)(rbx + 0x6C);
    /* c0972 */ xmm8 = *(f32*)(rbx + 0x28);
    /* c0978 */ /* asm: xmm1, xmm3 */
    /* c097c */ xmm0 = *(f32*)(rbx + 0x38);
    /* c0981 */ /* asm: xmm0, xmm8 */
    /* c0986 */ xmm5 = xmm1;
    /* c0989 */ /* asm: xmm7, xmm1 */
    /* c098c */ xmm6 = xmm1;
    /* c098f */ /* asm: xmm5, xmm2 */
    /* c0993 */ /* asm: xmm2, dword ptr [rbx + 0x2c] */
    /* c0998 */ /* asm: xmm4, xmm2 */
    /* c099c */ if (/* b */ flags) goto L_c09a1;
    /* c099e */ xmm6 = xmm7;

    L_c09a1:
    /* c09a1 */ /* asm: xmm1, xmm8 */
    /* c09a6 */ /* asm: xmm0, xmm6 */
    /* c09aa */ /* asm: xmm1, xmm3 */
    /* c09ae */ /* asm: xmm8, xmm0 */
    /* c09b2 */ /* asm: eax, xmm1 */
    /* c09b6 */ /* asm: xmm1, eax */
    /* c09ba */ *(f32*)(rsp + 0x10) = xmm1;
    /* c09c0 */ xmm1 = 0;
    /* c09c3 */ /* asm: xmm1, xmm5 */
    /* c09c8 */ /* asm: xmm1, xmm5 */
    /* c09cb */ /* asm: xmm1, xmm2 */
    /* c09cf */ /* asm: xmm1, xmm3 */
    /* c09d3 */ /* asm: eax, xmm1 */
    /* c09d7 */ /* asm: xmm1, eax */
    /* c09db */ *(f32*)(rsp + 0x14) = xmm1;
    /* c09e1 */ if (/* b */ flags) goto L_c09e7;
    /* c09e3 */ xmm0 = xmm8;

    L_c09e7:
    /* c09e7 */ /* asm: xmm0, xmm3 */
    /* c09eb */ /* asm: xmm3, xmm4 */
    /* c09ef */ *(f32*)(rsp + 0xC) = xmm8;
    /* c09f6 */ rsi = (u64)(rbx + 0x208);
    /* c09fd */ rdi = (u64)(rsp + 0x10);
    /* c0a02 */ *(f32*)(rsp + 0x8) = xmm2;
    /* c0a08 */ /* asm: eax, xmm0 */
    /* c0a0c */ /* asm: xmm0, eax */
    /* c0a10 */ /* asm: eax, xmm3 */
    /* c0a14 */ *(f32*)(rsp + 0x18) = xmm0;
    /* c0a1a */ /* asm: xmm0, eax */
    /* c0a1e */ *(f32*)(rsp + 0x1C) = xmm0;
    /* c0a24 */ fn_84630(a0, a1, a2, a3, a4, a5);
    /* c0a29 */ rsi = (u64)(rsp + 0x18);
    /* c0a2e */ edx ^= edx;
    /* c0a30 */ rdi = (u64)(rsp + 0x10);
    /* c0a35 */ fn_89080(a0, a1, a2, a3, a4, a5);
    /* c0a3a */ xmm2 = *(f32*)(rsp + 0x8);
    /* c0a40 */ xmm8 = *(f32*)(rsp + 0xC);
    /* c0a47 */ *(u8*)(rbx + 0x158) = 0x0;
    /* c0a4e */ /* asm: xmm2, dword ptr [rbx + 0x180] */
    /* c0a56 */ *(u8*)(rbx + 0x17B) = 0x1;
    /* c0a5d */ /* asm: xmm8, dword ptr [rbx + 0x17c] */
    /* c0a66 */ *(u32*)(rbx + 0x1CC) &= 0x0;
    /* c0a6d */ *(u32*)(rbx + 0x170) = 0x1;
    /* c0a77 */ *(f32*)(rbx + 0x134) = xmm2;
    /* c0a7f */ *(f32*)(rbx + 0x130) = xmm8;
    /* c0a88 */ rax = *(u64*)(rbx + 0x130);
    /* c0a8f */ *(u64*)(rbx + 0x118) = rax;
    /* c0a96 */ fn_bc070(a0, a1, a2, a3, a4, a5);
    /* c0a9b */ al = 0x1;
    /* c0a9d */ goto L_ext_c0aa1;

    L_c0a9f:
    /* c0a9f */ eax ^= eax;
    /* c0aa1 */ rsp += 0x20;
    /* c0aa5 */ pop(rbx);
    /* c0aa6 */ return rax;
}

// fn_a3880
// address 0xa3880  size 0xfd  instructions 62
// callers: fn_88c30
// calls:   fn_9f8e0
// global g_e93dc (width 4)
// global g_ee5b0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3880(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3880 */ /* cmp esi, 0xA */
    /* a3883 */ if (((u32)esi <= (u32)0xA)) goto L_a3888;

    L_a3885:
    /* a3885 */ eax ^= eax;
    /* a3887 */ return rax;

    L_a3888:
    /* a3888 */ /* asm: rdi, rax */
    /* a388a */ /* test *(u8*)(rax), 0x2 */
    /* a388d */ if (((*(u8*)(rax) & 0x2) != 0)) goto L_a3885;
    /* a388f */ rdi = rcx;
    /* a3892 */ /* asm: rcx, rax */
    /* a3894 */ push(rbx);
    /* a3895 */ esi = esi;
    /* a3897 */ rax = (s32)*(u32*)(rcx + 0x29C);
    /* a389e */ /* asm: rsi, rsi, 0x18 */
    /* a38a2 */ r10 = rdx;
    /* a38a5 */ rbx = (u64)&g_ee5b0;
    /* a38ac */ rax <<= 0x5;
    /* a38b0 */ rax += *(u64*)(rcx + 0x68);
    /* a38b4 */ edx = (u16)*(u16*)(rax + 0x2);
    /* a38b8 */ eax = (u16)*(u16*)(rax);
    /* a38bb */ r11 = (u64)(rsi rbx);
    /* a38bf */ xmm1 = *(f32*)(r11 + 0x4);
    /* a38c5 */ xmm0 = *(f32*)(r11);
    /* a38ca */ /* asm: xmm2, eax */
    /* a38ce */ /* asm: xmm3, edx */
    /* a38d2 */ fn_9f8e0(a0, a1, a2, a3, a4, a5);
    /* a38d7 */ rax = (u64)(rbx rsi + 0x8);
    /* a38dc */ xmm3 = *(f32*)(rax);
    /* a38e0 */ xmm2 = *(f32*)(rax + 0x4);
    /* a38e5 */ xmm1 = xmm0;
    /* a38e8 */ /* asm: xmm0, xmm0, 0x55 */
    /* a38ec */ rax = *(u64*)(r11 + 0x10);
    /* a38f0 */ *(f32*)(rdi + 0x4) = xmm2;
    /* a38f5 */ /* asm: xmm2, xmm0 */
    /* a38f9 */ *(f32*)(rdi) = xmm3;
    /* a38fd */ *(u64*)(r10) = rax;
    /* a3900 */ xmm4 = *(f32*)(rcx + 0x44);
    /* a3905 */ al = 0x1;
    /* a3907 */ xmm5 = *(f32*)(rcx + 0x40);
    /* a390c */ /* asm: xmm4, xmm0 */
    /* a3910 */ /* asm: xmm5, xmm1 */
    /* a3914 */ *(f32*)(r8 + 0x4) = xmm4;
    /* a391a */ xmm4 = xmm1;
    /* a391d */ /* asm: xmm1, dword ptr [rip + 0x45ab7] */
    /* a3925 */ *(f32*)(r8) = xmm5;
    /* a392a */ xmm5 = *(f32*)(rcx + 0x44);
    /* a392f */ /* asm: xmm4, xmm3 */
    /* a3933 */ /* asm: xmm4, dword ptr [rcx + 0x40] */
    /* a3938 */ /* asm: xmm5, xmm2 */
    /* a393c */ *(f32*)(r8 + 0x8) = xmm4;
    /* a3942 */ *(f32*)(r8 + 0xC) = xmm5;
    /* a3948 */ xmm4 = *(f32*)(rcx + 0x40);
    /* a394d */ /* asm: xmm0, dword ptr [rcx + 0x44] */
    /* a3952 */ /* asm: xmm4, xmm1 */
    /* a3956 */ /* asm: xmm1, xmm3 */
    /* a395a */ *(f32*)(r9 + 0x4) = xmm0;
    /* a3960 */ *(f32*)(r9) = xmm4;
    /* a3965 */ /* asm: xmm2, dword ptr [rcx + 0x44] */
    /* a396a */ /* asm: xmm1, dword ptr [rcx + 0x40] */
    /* a396f */ *(f32*)(r9 + 0xC) = xmm2;
    /* a3975 */ *(f32*)(r9 + 0x8) = xmm1;
    /* a397b */ pop(rbx);
    /* a397c */ return rax;
}

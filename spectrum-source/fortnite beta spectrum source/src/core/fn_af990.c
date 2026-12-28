// fn_af990
// address 0xaf990  size 0xa4  instructions 47
// callers: (none)
// calls:   fn_89140, fn_ae100
// global g_ef5e8 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af990(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* af990 */ push(r12);
    /* af992 */ push(rbp);
    /* af993 */ push(rbx);
    /* af994 */ ebx ^= ebx;
    /* af996 */ rsp -= 0x10;
    /* af99a */ rax = *(u64*)(g_ef650);
    /* af9a1 */ r12 = *(u64*)(rax);
    /* af9a4 */ rbp = *(u64*)(r12 + 0x21C8);
    /* af9ac */ xmm1 = *(f32*)(r12 + 0x10A8);

    L_af9b6:
    /* af9b6 */ /* cmp *(u32*)(rbp + 0x6C), ebx */
    /* af9b9 */ if (((s32)*(u32*)(rbp + 0x6C) <= (s32)ebx)) goto L_afa19;
    /* af9bb */ rax = *(u64*)(rbp + 0x50);
    /* af9bf */ edx = ebx;
    /* af9c1 */ esi = ebx;
    /* af9c3 */ edx >>= 0x5;
    /* af9c6 */ eax = *(u32*)(rax rdx * 4);
    /* af9c9 */ /* eax, ebx */
    /* af9cc */ if (/* ae */ flags) goto L_afa14;
    /* af9ce */ /* asm: rax, rbx, 0x74 */
    /* af9d2 */ rax += *(u64*)(rbp + 0x18);
    /* af9d6 */ eax = *(u32*)(rax);
    /* af9d8 */ /* eax, 0xc */
    /* af9dc */ if (/* b */ flags) goto L_afa14;
    /* af9de */ rdi = rbp;
    /* af9e1 */ *(f32*)(rsp + 0xC) = xmm1;
    /* af9e7 */ edx ^= edx;
    /* af9e9 */ fn_ae100(a0, a1, a2, a3, a4, a5);
    /* af9ee */ xmm0 = *(f32*)(g_ef5e8);
    /* af9f6 */ esi ^= esi;
    /* af9f8 */ /* asm: rdi, rax */
    /* af9fa */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* af9ff */ xmm1 = *(f32*)(rsp + 0xC);
    /* afa05 */ /* asm: xmm0, xmm0, 0x55 */
    /* afa09 */ /* asm: xmm1, xmm0 */
    /* afa0c */ if (/* b */ flags) goto L_afa11;
    /* afa0e */ xmm0 = xmm1;

    L_afa11:
    /* afa11 */ xmm1 = xmm0;

    L_afa14:
    /* afa14 */ rbx++;
    /* afa17 */ goto L_af9b6;

    L_afa19:
    /* afa19 */ xmm0 = *(f32*)(r12 + 0xC74);
    /* afa23 */ rsp += 0x10;
    /* afa27 */ pop(rbx);
    /* afa28 */ pop(rbp);
    /* afa29 */ /* asm: xmm0, xmm0 */
    /* afa2d */ pop(r12);
    /* afa2f */ /* asm: xmm0, xmm1 */
    /* afa33 */ return rax;
}

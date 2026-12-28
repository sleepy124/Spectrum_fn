// fn_afa40
// address 0xafa40  size 0x9a  instructions 47
// callers: (none)
// calls:   fn_89140, fn_ae100
// global g_ef5e8 (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_afa40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* afa40 */ push(r12);
    /* afa42 */ xmm1 = 0;
    /* afa45 */ push(rbp);
    /* afa46 */ push(rbx);
    /* afa47 */ ebx ^= ebx;
    /* afa49 */ rsp -= 0x10;
    /* afa4d */ rax = *(u64*)(g_ef650);
    /* afa54 */ r12 = *(u64*)(rax);
    /* afa57 */ rbp = *(u64*)(r12 + 0x21C8);

    L_afa5f:
    /* afa5f */ /* cmp *(u32*)(rbp + 0x6C), ebx */
    /* afa62 */ if (((s32)*(u32*)(rbp + 0x6C) <= (s32)ebx)) goto L_afabf;
    /* afa64 */ rax = *(u64*)(rbp + 0x50);
    /* afa68 */ edx = ebx;
    /* afa6a */ esi = ebx;
    /* afa6c */ edx >>= 0x5;
    /* afa6f */ eax = *(u32*)(rax rdx * 4);
    /* afa72 */ /* eax, ebx */
    /* afa75 */ if (/* ae */ flags) goto L_afaba;
    /* afa77 */ /* asm: rax, rbx, 0x74 */
    /* afa7b */ rax += *(u64*)(rbp + 0x18);
    /* afa7f */ eax = *(u32*)(rax);
    /* afa81 */ /* eax, 0x12 */
    /* afa85 */ if (/* ae */ flags) goto L_afaba;
    /* afa87 */ rdi = rbp;
    /* afa8a */ *(f32*)(rsp + 0xC) = xmm1;
    /* afa90 */ fn_ae100(a0, a1, a2, a3, a4, a5);
    /* afa95 */ push(0x1);
    /* afa97 */ esi ^= esi;
    /* afa99 */ pop(rdx);
    /* afa9a */ xmm0 = *(f32*)(g_ef5e8);
    /* afaa2 */ /* asm: rdi, rax */
    /* afaa4 */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* afaa9 */ xmm1 = *(f32*)(rsp + 0xC);
    /* afaaf */ /* asm: xmm1, xmm0 */
    /* afab2 */ if (/* b */ flags) goto L_afab7;
    /* afab4 */ xmm0 = xmm1;

    L_afab7:
    /* afab7 */ xmm1 = xmm0;

    L_afaba:
    /* afaba */ rbx++;
    /* afabd */ goto L_afa5f;

    L_afabf:
    /* afabf */ xmm0 = *(f32*)(r12 + 0xC74);
    /* afac9 */ rsp += 0x10;
    /* afacd */ pop(rbx);
    /* aface */ pop(rbp);
    /* afacf */ /* asm: xmm0, xmm0 */
    /* afad3 */ pop(r12);
    /* afad5 */ /* asm: xmm0, xmm1 */
    /* afad9 */ return rax;
}

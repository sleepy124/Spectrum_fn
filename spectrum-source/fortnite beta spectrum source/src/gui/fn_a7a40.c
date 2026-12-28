// fn_a7a40
// address 0xa7a40  size 0x90  instructions 47
// callers: fn_bb3e0, fn_cffe0, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// calls:   fn_a5120, fn_a5c20
// global g_e9384 (width 4)
// global g_e9388 (width 4)
// global g_e93ec (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a7a40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a7a40 */ /* cmp edx, 0xFFFFFF */
    /* a7a46 */ if (((u32)edx <= (u32)0xFFFFFF)) goto L_a7acf;
    /* a7a4c */ xmm2 = *(f32*)(g_e9388);
    /* a7a54 */ /* asm: xmm2, xmm0 */
    /* a7a57 */ if (/* a */ flags) goto L_a7acf;
    /* a7a59 */ push(r12);
    /* a7a5b */ /* asm: xmm0, xmm2 */
    /* a7a5f */ r12d = edx;
    /* a7a62 */ push(rbp);
    /* a7a63 */ ebp = xmm1;
    /* a7a67 */ push(rbx);
    /* a7a68 */ rbx = rdi;
    /* a7a6b */ /* test ecx, ecx */
    /* a7a6d */ if (((ecx & ecx) /* g */)) goto L_a7a81;
    /* a7a6f */ push(0x30);
    /* a7a71 */ r8d ^= r8d;
    /* a7a74 */ pop(rcx);
    /* a7a75 */ edx ^= edx;
    /* a7a77 */ fn_a5120(a0, a1, a2, a3, a4, a5);
    /* a7a7c */ *(u32*)(rbx + 0x50)--;
    /* a7a7f */ goto L_a7ab9;

    L_a7a81:
    /* a7a81 */ eax = 0x200;
    /* a7a86 */ push(0x3);
    /* a7a88 */ /* cmp ecx, eax */
    /* a7a8a */ if (((s32)ecx <= (s32)eax)) eax = ecx;
    /* a7a8d */ /* asm: edx, eax */
    /* a7a8e */ pop(rax);
    /* a7a8f */ /* cmp edx, eax */
    /* a7a91 */ if (((s32)edx < (s32)eax)) edx = eax;
    /* a7a94 */ /* asm: xmm1, edx */
    /* a7a98 */ edx--;
    /* a7a9a */ xmm2 = xmm1;
    /* a7a9d */ /* asm: xmm2, dword ptr [rip + 0x418df] */
    /* a7aa5 */ /* asm: xmm2, dword ptr [rip + 0x4193f] */
    /* a7aad */ /* asm: xmm2, xmm1 */
    /* a7ab1 */ xmm1 = 0;
    /* a7ab4 */ fn_a5c20(a0, a1, a2, a3, a4, a5);

    L_a7ab9:
    /* a7ab9 */ push(0x1);
    /* a7abb */ xmm0 = ebp;
    /* a7abf */ pop(rdx);
    /* a7ac0 */ esi = r12d;
    /* a7ac3 */ rdi = rbx;
    /* a7ac6 */ pop(rbx);
    /* a7ac7 */ pop(rbp);
    /* a7ac8 */ pop(r12);
    /* a7aca */ return fn_a77c0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a7acf:
    /* a7acf */ return rax;
}

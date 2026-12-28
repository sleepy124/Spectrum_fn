// fn_b80e0
// address 0xb80e0  size 0x41  instructions 23
// callers: fn_bf190, fn_bf220
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b80e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b80e0 */ r10 = rsi;
    /* b80e3 */ r9 = rdx;
    /* b80e6 */ eax ^= eax;

    L_b80e8:
    /* b80e8 */ rdx = (u64)(rdi rax);
    /* b80ec */ /* cmp rdx, r10 */
    /* b80ef */ if (((u64)rdx >= (u64)r10)) goto L_b8120;
    /* b80f1 */ dl = *(u8*)(rdi rax);
    /* b80f4 */ esi = (u64)(rdx - 0x61);
    /* b80f7 */ ecx = edx;
    /* b80f9 */ ecx &= 0xFFFFFFDF;
    /* b80fc */ /* cmp sil, 0x1A */
    /* b8100 */ if (((u8)sil < (u8)0x1A)) edx = ecx;
    /* b8103 */ cl = *(u8*)(r9 rax);
    /* b8107 */ r8d = (u64)(rcx - 0x61);
    /* b810b */ esi = ecx;
    /* b810d */ esi &= 0xFFFFFFDF;
    /* b8110 */ /* cmp r8b, 0x1A */
    /* b8114 */ if (((u8)r8b < (u8)0x1A)) ecx = esi;
    /* b8117 */ /* cmp cl, dl */
    /* b8119 */ if ((cl != dl)) goto L_b8120;
    /* b811b */ rax++;
    /* b811e */ goto L_b80e8;

    L_b8120:
    /* b8120 */ return rax;
}

// fn_be170
// address 0xbe170  size 0x40  instructions 54
// callers: fn_c1f40, fn_c2960, fn_cba60, fn_cbf40, fn_cd8c6, fn_d2165
// calls:   fn_bdc50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_be170(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* be170 */ ecx = esi;
    /* be172 */ fn_bdc50(a0, a1, a2, a3, a4, a5);
    /* be177 */ /* cmp *(u8*)(rax), 0x25 */
    /* be17a */ if ((*(u8*)(rax) != 0x25)) goto L_ext_be214; /* outside */

    L_be180:
    /* be180 */ sil = *(u8*)(rax + 0x1);
    /* be184 */ rax++;
    /* be187 */ edx = (u64)(rsi - 0x30);
    /* be18a */ /* cmp dl, 0x9 */
    /* be18d */ if (((u8)dl <= (u8)0x9)) goto L_be180;
    /* be18f */ edx = 0x7FFFFFFF;
    /* be194 */ /* cmp sil, 0x2E */
    /* be198 */ if ((sil != 0x2E)) goto L_ext_be1e7; /* outside */
    /* be19a */ /* cmp *(u8*)(rax + 0x1), 0x2D */
    /* be19e */ if ((*(u8*)(rax + 0x1) == 0x2D)) goto L_be1a8;
    /* be1a0 */ rax++;
    /* be1a3 */ r8d ^= r8d;
    /* be1a6 */ goto L_ext_be1b0;

    L_be1a8:
    /* be1a8 */ push(0x1);
    /* be1aa */ rax += 0x2;
    /* be1ae */ pop(r8);
    /* be1b0 */ rdx = (u64)(rax + 0x1);
    /* be1b4 */ /* cmp *(u8*)(rax), 0x2B */
    /* be1b7 */ if ((*(u8*)(rax) == 0x2B)) rax = rdx;
    /* be1bb */ edx ^= edx;
    /* be1bd */ sil = *(u8*)(rax);
    /* be1c0 */ edi = (u64)(rsi - 0x30);
    /* be1c3 */ /* cmp dil, 0x9 */
    /* be1c7 */ if (((u8)dil > (u8)0x9)) goto L_ext_be1d7; /* outside */
    /* be1c9 */ /* asm: edx, edx, 0xa */
    /* be1cc */ edi = (s8)dil;
    /* be1d0 */ rax++;
    /* be1d3 */ edx += edi;
    /* be1d5 */ goto L_ext_be1bd;
    /* be1d7 */ eax = edx;
    /* be1d9 */ eax = -eax;
    /* be1db */ /* test r8d, r8d */
    /* be1de */ if (((r8d & r8d) != 0)) edx = eax;
    /* be1e1 */ /* cmp edx, 0x64 */
    /* be1e4 */ if (((u32)edx >= (u32)0x64)) edx = ecx;
    /* be1e7 */ esi &= 0xFFFFFFDF;
    /* be1ea */ /* cmp sil, 0x45 */
    /* be1ee */ if ((sil == 0x45)) goto L_ext_be211; /* outside */
    /* be1f0 */ /* cmp sil, 0x47 */
    /* be1f4 */ if ((sil != 0x47)) goto L_ext_be206; /* outside */
    /* be1f6 */ /* cmp edx, 0x7FFFFFFF */
    /* be1fc */ ecx = 0xFFFFFFFF;
    /* be201 */ if (/* ne */ flags) ecx = edx;
    /* be204 */ goto L_ext_be214;
    /* be206 */ /* cmp edx, 0x7FFFFFFF */
    /* be20c */ if ((edx != 0x7FFFFFFF)) ecx = edx;
    /* be20f */ goto L_ext_be214;
    /* be211 */ ecx |= 0xFFFFFFFF;
    /* be214 */ /* asm: ecx, eax */
    /* be215 */ return rax;
}

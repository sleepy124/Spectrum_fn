// fn_bad90
// address 0xbad90  size 0x76  instructions 57
// callers: fn_965b0_collapse
// calls:   fn_ba710_scrollx, fn_ba730, fn_ba850
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bad90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bad90 */ push(rbp);
    /* bad91 */ esi = edi;
    /* bad93 */ ebp = edi;
    /* bad95 */ push(rbx);
    /* bad96 */ rsp -= 0x28;
    /* bad9a */ rax = *(u64*)(g_ef650);
    /* bada1 */ rax = *(u64*)(rax);
    /* bada4 */ rbx = *(u64*)(rax + 0x1390);
    /* badab */ rdi = rbx;
    /* badae */ fn_ba710_scrollx(a0, a1, a2, a3, a4, a5);
    /* badb3 */ esi = ebp;
    /* badb5 */ rdi = rbx;
    /* badb8 */ /* asm: r10d, eax */
    /* badba */ fn_ba730(a0, a1, a2, a3, a4, a5);
    /* badbf */ *(f64*)(rsp + 0x10) = xmm0;
    /* badc5 */ *(f64*)(rsp + 0x18) = xmm1;
    /* badcb */ /* test ebp, ebp */
    /* badcd */ if (((ebp & ebp) != 0)) goto L_bade4;
    /* badcf */ /* cmp *(u8*)(rbx + 0xC9), 0x1 */
    /* badd6 */ /* asm: eax, eax */
    /* badd8 */ eax &= 0x80;
    /* baddd */ eax += 0x140;
    /* bade2 */ goto L_ext_bae06;

    L_bade4:
    /* bade4 */ eax = *(u32*)(rbx + 0x14);
    /* bade7 */ edx = 0x120;
    /* badec */ eax &= 0x401;
    /* badf1 */ eax--;
    /* badf3 */ eax = 0x100;
    /* badf8 */ if (/* e */ flags) eax = edx;
    /* badfb */ /* cmp *(u8*)(rbx + 0xC8), 0x0 */
    /* bae02 */ if ((*(u8*)(rbx + 0xC8) != 0x0)) goto L_ext_bae06; /* outside */
    /* bae04 */ al |= 0x80;
    /* bae06 */ rdx = (s32)ebp;
    /* bae09 */ rcx = (u64)(rsp + 0x8);
    /* bae0e */ rdi = (u64)(rsp + 0x10);
    /* bae13 */ esi = r10d;
    /* bae16 */ xmm0 = *(f32*)(rbx rdx * 4 + 0x220);
    /* bae1f */ xmm1 = xmm0;
    /* bae22 */ xmm0 = *(f32*)(rbx rdx * 4 + 0x58);
    /* bae28 */ /* asm: xmm1, dword ptr [rbx + rdx*4 + 0x218] */
    /* bae31 */ /* asm: xmm0, xmm0 */
    /* bae35 */ /* asm: xmm0, dword ptr [rbx + rdx*4 + 0x40] */
    /* bae3b */ /* asm: r8, xmm1 */
    /* bae40 */ rbx = (u64)(rbx rdx * 4 + 0x98);
    /* bae48 */ /* asm: rdx, dword ptr [rbx] */
    /* bae4d */ /* asm: r9, xmm0 */
    /* bae52 */ *(u64*)(rsp + 0x8) = rdx;
    /* bae57 */ push(rdx);
    /* bae58 */ edx = ebp;
    /* bae5a */ push(rax);
    /* bae5b */ fn_ba850(a0, a1, a2, a3, a4, a5);
    /* bae60 */ /* asm: xmm0, qword ptr [rsp + 0x18] */
    /* bae67 */ *(f32*)(rbx) = xmm0;
    /* bae6b */ rsp += 0x38;
    /* bae6f */ pop(rbx);
    /* bae70 */ pop(rbp);
    /* bae71 */ return rax;
}

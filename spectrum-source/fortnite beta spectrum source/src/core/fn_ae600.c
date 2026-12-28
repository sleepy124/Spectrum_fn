// fn_ae600
// address 0xae600  size 0xc7  instructions 45
// callers: fn_b0460
// global g_ef5f0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae600(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae600 */ xmm2 = *(f32*)(rdi + 0xC0);
    /* ae608 */ eax = *(u32*)(rdi + 0x4);
    /* ae60b */ rsi = (s32)esi;
    /* ae60e */ xmm0 = *(f32*)(rdi + 0xB8);
    /* ae616 */ xmm1 = *(f32*)(rdi + 0xC8);
    /* ae61e */ /* asm: rsi, rsi, 0x74 */
    /* ae622 */ xmm3 = xmm2;
    /* ae625 */ rsi += *(u64*)(rdi + 0x18);
    /* ae629 */ /* eax, 0x18 */
    /* ae62d */ /* asm: xmm3, xmm2 */
    /* ae631 */ /* asm: xmm0, xmm3 */
    /* ae635 */ /* asm: xmm0, dword ptr [rdi + 0xc4] */
    /* ae63d */ /* asm: xmm0, xmm1 */
    /* ae641 */ if (/* ae */ flags) goto L_ae688;
    /* ae643 */ edx = (s16)*(u16*)(rsi + 0x56);
    /* ae647 */ eax = (s16)*(u16*)(rdi + 0x22A);
    /* ae64e */ /* cmp dx, ax */
    /* ae651 */ if (((s16)dx < (s16)ax)) goto L_ae65c;

    L_ae653:
    /* ae653 */ xmm0 = *(f32*)(g_ef5f0);
    /* ae65b */ return rax;

    L_ae65c:
    /* ae65c */ eax -= edx;
    /* ae65e */ /* asm: xmm3, eax */
    /* ae662 */ /* asm: xmm3, xmm0 */
    /* ae666 */ xmm0 = *(f32*)(rdi + 0x128);
    /* ae66e */ /* asm: xmm0, xmm3 */
    /* ae672 */ /* asm: xmm0, dword ptr [rsi + 8] */
    /* ae677 */ /* asm: xmm0, dword ptr [rdi + 0xbc] */
    /* ae67f */ /* asm: xmm0, xmm2 */
    /* ae683 */ /* asm: xmm0, xmm1 */
    /* ae687 */ return rax;

    L_ae688:
    /* ae688 */ /* eax, 0x12 */
    /* ae68c */ if (/* b */ flags) goto L_ae653;
    /* ae68e */ eax = (s16)*(u16*)(rdi + 0x202);
    /* ae695 */ edx = (s16)*(u16*)(rsi + 0x58);
    /* ae699 */ eax -= edx;
    /* ae69b */ eax--;
    /* ae69d */ /* asm: xmm2, eax */
    /* ae6a1 */ /* asm: xmm2, xmm0 */
    /* ae6a5 */ xmm0 = *(f32*)(rdi + 0x118);
    /* ae6ad */ /* asm: xmm0, xmm2 */
    /* ae6b1 */ /* asm: xmm0, dword ptr [rsi + 8] */
    /* ae6b6 */ /* asm: xmm0, xmm1 */
    /* ae6ba */ /* asm: xmm0, xmm3 */
    /* ae6be */ /* asm: xmm0, dword ptr [rdi + 0xbc] */
    /* ae6c6 */ return rax;
}

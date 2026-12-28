// fn_ae200
// address 0xae200  size 0x82  instructions 32
// callers: fn_afb40_call_should_only_done_while, fn_b1990
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae200(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae200 */ rsi = (s32)esi;
    /* ae203 */ xmm0 = *(f32*)(rdi + 0x110);
    /* ae20b */ xmm3 = *(f32*)(rdi + 0x118);
    /* ae213 */ /* asm: rsi, rsi, 0x74 */
    /* ae217 */ rsi += *(u64*)(rdi + 0x18);
    /* ae21b */ xmm5 = *(f32*)(rdi + 0x7C);
    /* ae220 */ xmm2 = *(f32*)(rsi + 0x8);
    /* ae225 */ xmm1 = *(f32*)(rsi + 0xC);
    /* ae22a */ xmm4 = *(f32*)(rdi + 0x80);
    /* ae232 */ /* asm: xmm2, xmm0 */
    /* ae235 */ if (/* b */ flags) goto L_ae23a;
    /* ae237 */ xmm0 = xmm2;

    L_ae23a:
    /* ae23a */ eax = xmm0;
    /* ae23e */ edi = xmm5;
    /* ae242 */ /* asm: xmm1, xmm3 */
    /* ae246 */ edx ^= edx;
    /* ae248 */ rdi <<= 0x20;
    /* ae24c */ ecx = eax;
    /* ae24e */ esi = xmm4;
    /* ae252 */ r8 = -0x100000000;
    /* ae25c */ rcx |= rdi;
    /* ae25f */ rsi <<= 0x20;
    /* ae263 */ /* asm: rcx, rax */
    /* ae265 */ rcx = rdx;
    /* ae268 */ edi = xmm1;
    /* ae26c */ rcx &= r8;
    /* ae26f */ xmm0 = rax;
    /* ae274 */ rcx |= rdi;
    /* ae277 */ ecx = ecx;
    /* ae279 */ rcx |= rsi;
    /* ae27c */ xmm1 = rcx;
    /* ae281 */ return rax;
}

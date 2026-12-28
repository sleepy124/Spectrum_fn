// fn_a3340
// address 0xa3340  size 0x138  instructions 87
// callers: fn_cffe0
// calls:   fn_9f8c0
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3340(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3340 */ xmm7 = xmm1;
    /* a3343 */ xmm2 = xmm0;
    /* a3346 */ xmm5 = xmm1;
    /* a3349 */ /* asm: xmm0, xmm0, 0x55 */
    /* a334d */ /* asm: xmm7, xmm7, 0x55 */
    /* a3351 */ xmm6 = xmm7;
    /* a3354 */ /* asm: xmm5, xmm2 */
    /* a3358 */ xmm3 = xmm0;
    /* a335b */ /* asm: xmm6, xmm0 */
    /* a335f */ xmm7 = *(f32*)(g_e9384);
    /* a3367 */ /* asm: ecx, eax */
    /* a3368 */ push(rbx);
    /* a3369 */ rcx = (s32)esi;
    /* a336c */ r11d = (u8)al;
    /* a3370 */ ebx = (u8)ah;
    /* a3373 */ rdx = (s32)edx;
    /* a3376 */ xmm0 = xmm5;
    /* a3379 */ xmm8 = xmm7;
    /* a337d */ eax >>= 0x10;
    /* a3380 */ rdi = *(u64*)(rdi + 0x28);
    /* a3384 */ xmm1 = xmm6;
    /* a3387 */ esi = (u8)al;
    /* a338a */ eax = r8d;
    /* a338d */ r9d = (u8)r8b;
    /* a3391 */ /* asm: xmm0, xmm5 */
    /* a3395 */ /* asm: rcx, rcx, 0x14 */
    /* a3399 */ eax = (u8)ah;
    /* a339c */ r8d >>= 0x10;
    /* a33a0 */ /* asm: xmm1, xmm6 */
    /* a33a4 */ /* asm: rdx, rdx, 0x14 */
    /* a33a8 */ eax -= ebx;
    /* a33aa */ r8d = (u8)r8b;
    /* a33ae */ r9d -= r11d;
    /* a33b1 */ /* asm: r10d, eax */
    /* a33b3 */ xmm9 = 0;
    /* a33b7 */ r8d -= esi;
    /* a33ba */ rcx += rdi;
    /* a33bd */ rdi += rdx;
    /* a33c0 */ /* asm: xmm0, xmm1 */
    /* a33c4 */ /* asm: xmm8, xmm0 */

    L_a33c9:
    /* a33c9 */ /* cmp rcx, rdi */
    /* a33cc */ if (((u64)rcx >= (u64)rdi)) goto L_a3476;
    /* a33d2 */ xmm1 = *(f32*)(rcx + 0x4);
    /* a33d7 */ xmm0 = *(f32*)(rcx);
    /* a33db */ fn_9f8c0(a0, a1, a2, a3, a4, a5);
    /* a33e0 */ xmm1 = 0;
    /* a33e3 */ xmm4 = xmm0;
    /* a33e6 */ /* asm: xmm0, xmm0, 0x55 */
    /* a33ea */ /* asm: xmm4, xmm5 */
    /* a33ee */ /* asm: xmm0, xmm6 */
    /* a33f2 */ /* asm: xmm4, xmm0 */
    /* a33f6 */ /* asm: xmm4, xmm8 */
    /* a33fb */ /* asm: xmm9, xmm4 */
    /* a33ff */ if (/* a */ flags) goto L_a3415;
    /* a3401 */ xmm1 = xmm7;
    /* a3404 */ xmm0 = xmm7;
    /* a3407 */ /* asm: xmm1, xmm4 */
    /* a340c */ /* asm: xmm0, xmm1 */
    /* a340f */ /* asm: xmm1, xmm4 */
    /* a3412 */ /* asm: xmm1, xmm0 */

    L_a3415:
    /* a3415 */ /* asm: xmm0, r10d */
    /* a341a */ rcx += 0x14;
    /* a341e */ /* asm: xmm4, ebx */
    /* a3422 */ /* asm: xmm0, xmm1 */
    /* a3426 */ /* asm: xmm0, xmm4 */
    /* a342a */ /* asm: xmm4, esi */
    /* a342e */ /* asm: eax, xmm0 */
    /* a3432 */ /* asm: xmm0, r8d */
    /* a3437 */ eax <<= 0x8;
    /* a343a */ /* asm: xmm0, xmm1 */
    /* a343e */ /* asm: xmm0, xmm4 */
    /* a3442 */ /* asm: edx, xmm0 */
    /* a3446 */ /* asm: xmm0, r9d */
    /* a344b */ edx <<= 0x10;
    /* a344e */ /* asm: xmm0, xmm1 */
    /* a3452 */ /* asm: xmm1, r11d */
    /* a3457 */ edx |= eax;
    /* a3459 */ /* asm: xmm0, xmm1 */
    /* a345d */ /* asm: eax, xmm0 */
    /* a3461 */ eax |= edx;
    /* a3463 */ edx = *(u32*)(rcx - 0x4);
    /* a3466 */ edx &= 0xFF000000;
    /* a346c */ eax |= edx;
    /* a346e */ *(u32*)(rcx - 0x4) = eax;
    /* a3471 */ goto L_a33c9;

    L_a3476:
    /* a3476 */ pop(rbx);
    /* a3477 */ return rax;
}

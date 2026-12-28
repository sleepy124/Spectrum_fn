// fn_a8290
// address 0xa8290  size 0xa6  instructions 73
// callers: fn_afb40_call_should_only_done_while, fn_ba0c0, fn_ba5b0, fn_bce50_combopopup, fn_ca7e0_333
// calls:   fn_a8230
// global g_e9388 (width 4)
// global g_e9390 (width 16)
// global g_e93c0 (width 4)
// global g_e9408 (width 4)
// global g_e940c (width 4)
// global g_e9410 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a8290(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a8290 */ rsp -= 0x28;
    /* a8294 */ rax = *(u64*)(rdi + 0x38);
    /* a8298 */ xmm3 = xmm0;
    /* a829b */ r8d = esi;
    /* a829e */ xmm2 = *(f32*)(g_e93c0);
    /* a82a6 */ xmm6 = xmm3;
    /* a82a9 */ xmm0 = *(f32*)(rax + 0x18);
    /* a82ae */ /* asm: xmm6, xmm6, 0x55 */
    /* a82b2 */ /* asm: xmm2, xmm0 */
    /* a82b6 */ /* asm: xmm0, dword ptr [rip + 0x410ca] */
    /* a82be */ /* asm: xmm2, xmm1 */
    /* a82c2 */ /* asm: xmm1, xmm0 */
    /* a82c6 */ /* asm: xmm0, xmm3 */
    /* a82ca */ /* asm: xmm1, xmm6 */
    /* a82ce */ /* cmp edx, 0x1 */
    /* a82d1 */ if (((s32)edx > (s32)0x1)) goto L_a82ee;
    /* a82d3 */ /* test edx, edx */
    /* a82d5 */ if (((edx & edx) /* ns */)) goto L_ext_a8336; /* outside */

    L_a82d7:
    /* a82d7 */ xmm6 = 0;
    /* a82da */ xmm7 = xmm6;
    /* a82dd */ xmm4 = xmm6;
    /* a82e0 */ xmm2 = xmm6;
    /* a82e3 */ xmm5 = xmm6;
    /* a82e6 */ xmm3 = xmm6;
    /* a82e9 */ goto L_ext_a8375;

    L_a82ee:
    /* a82ee */ eax = (u64)(rdx - 0x2);
    /* a82f1 */ /* cmp eax, 0x1 */
    /* a82f4 */ if (((u32)eax > (u32)0x1)) goto L_a82d7;
    /* a82f6 */ /* cmp edx, 0x2 */
    /* a82f9 */ if ((edx != 0x2)) goto L_a8302;
    /* a82fb */ /* asm: xmm2, xmmword ptr [rip + 0x4108e] */

    L_a8302:
    /* a8302 */ xmm5 = *(f32*)(g_e9408);
    /* a830a */ xmm3 = 0;
    /* a830d */ /* asm: xmm3, xmm2 */
    /* a8311 */ /* asm: xmm5, xmm2 */
    /* a8315 */ /* asm: xmm2, dword ptr [rip + 0x410ef] */
    /* a831d */ xmm4 = xmm5;
    /* a8320 */ /* asm: xmm4, xmmword ptr [rip + 0x41069] */
    /* a8327 */ xmm7 = xmm2;
    /* a832a */ /* asm: xmm7, xmmword ptr [rip + 0x4105f] */
    /* a8331 */ xmm6 = xmm4;
    /* a8334 */ goto L_ext_a8375;
    /* a8336 */ if (/* ne */ flags) goto L_ext_a833f; /* outside */
    /* a8338 */ /* asm: xmm2, xmmword ptr [rip + 0x41051] */
    /* a833f */ xmm3 = *(f32*)(g_e9408);
    /* a8347 */ xmm4 = *(f32*)(g_e9410);
    /* a834f */ xmm5 = 0;
    /* a8352 */ /* asm: xmm5, xmm2 */
    /* a8356 */ /* asm: xmm3, xmm2 */
    /* a835a */ /* asm: xmm4, xmm2 */
    /* a835e */ xmm2 = xmm3;
    /* a8361 */ /* asm: xmm2, xmmword ptr [rip + 0x41028] */
    /* a8368 */ xmm6 = xmm4;
    /* a836b */ /* asm: xmm6, xmmword ptr [rip + 0x4101e] */
    /* a8372 */ xmm7 = xmm2;
    /* a8375 */ /* asm: xmm6, xmm1 */
    /* a8379 */ /* asm: xmm4, xmm1 */
    /* a837d */ /* asm: xmm7, xmm0 */
    /* a8381 */ /* asm: xmm2, xmm0 */
    /* a8385 */ /* asm: xmm3, xmm0 */
    /* a8389 */ /* asm: xmm1, xmm5 */
    /* a838d */ rcx = (u64)(rsp + 0x18);
    /* a8392 */ rdx = (u64)(rsp + 0x10);
    /* a8397 */ *(f32*)(rsp + 0x1C) = xmm6;
    /* a839d */ rsi = (u64)(rsp + 0x8);
    /* a83a2 */ *(f32*)(rsp + 0x18) = xmm7;
    /* a83a8 */ *(f32*)(rsp + 0x10) = xmm2;
    /* a83ae */ *(f32*)(rsp + 0x14) = xmm4;
    /* a83b4 */ *(f32*)(rsp + 0x8) = xmm3;
    /* a83ba */ *(f32*)(rsp + 0xC) = xmm1;
    /* a83c0 */ fn_a8230(a0, a1, a2, a3, a4, a5);
    /* a83c5 */ rsp += 0x28;
    /* a83c9 */ return rax;
}

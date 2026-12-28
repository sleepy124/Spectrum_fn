// fn_aa280
// address 0xaa280  size 0x136  instructions 111
// callers: fn_aa3c0
// calls:   fn_87a80, fn_87b90, fn_90fc0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aa280(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aa280 */ /* cmp *(u32*)(rdi + 0x18), esi */
    /* aa283 */ if (((s32)*(u32*)(rdi + 0x18) >= (s32)esi)) goto L_aa3b5;
    /* aa289 */ push(r13);
    /* aa28b */ push(r12);
    /* aa28d */ push(rbp);
    /* aa28e */ ebp = esi;
    /* aa290 */ push(rbx);
    /* aa291 */ rbx = rdi;
    /* aa294 */ rsp -= 0x18;
    /* aa298 */ ecx = *(u32*)(rdi + 0x4);
    /* aa29b */ *(u32*)(rsp + 0xC) = 0xBF800000;
    /* aa2a3 */ /* cmp esi, ecx */
    /* aa2a5 */ if (((s32)esi <= (s32)ecx)) goto L_aa307;
    /* aa2a7 */ /* test ecx, ecx */
    /* aa2a9 */ if (((ecx & ecx) != 0)) goto L_aa2b8;
    /* aa2ab */ push(0x8);
    /* aa2ad */ pop(r12);
    /* aa2af */ /* cmp esi, r12d */
    /* aa2b2 */ if (((s32)esi >= (s32)r12d)) r12d = esi;
    /* aa2b6 */ goto L_aa2d0;

    L_aa2b8:
    /* aa2b8 */ eax = ecx;
    /* aa2ba */ push(0x2);
    /* aa2bc */ pop(rsi);
    /* aa2bd */ /* sign extend for idiv */
    /* aa2be */ /* rax = rdx:rax s/ esi */
    /* aa2c0 */ r12d = (u64)(rax rcx);
    /* aa2c4 */ /* cmp r12d, ebp */
    /* aa2c7 */ if (((s32)r12d < (s32)ebp)) r12d = ebp;
    /* aa2cb */ /* cmp ecx, r12d */
    /* aa2ce */ if (((s32)ecx >= (s32)r12d)) goto L_aa307;

    L_aa2d0:
    /* aa2d0 */ rdi = (s32)r12d;
    /* aa2d3 */ rdi <<= 0x2;
    /* aa2d7 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* aa2dc */ rsi = *(u64*)(rbx + 0x8);
    /* aa2e0 */ /* asm: r13, rax */
    /* aa2e2 */ /* test rsi, rsi */
    /* aa2e5 */ if (((rsi & rsi) == 0)) goto L_aa2ff;
    /* aa2e7 */ rdx = (s32)*(u32*)(rbx);
    /* aa2ea */ rdi = r13;
    /* aa2ed */ rdx <<= 0x2;
    /* aa2f1 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* aa2f6 */ rdi = *(u64*)(rbx + 0x8);
    /* aa2fa */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_aa2ff:
    /* aa2ff */ *(u64*)(rbx + 0x8) = r13;
    /* aa303 */ *(u32*)(rbx + 0x4) = r12d;

    L_aa307:
    /* aa307 */ eax = *(u32*)(rbx);
    /* aa309 */ /* cmp ebp, eax */
    /* aa30b */ if (((s32)ebp <= (s32)eax)) goto L_aa340;
    /* aa30d */ rdx = (s32)eax;
    /* aa310 */ r12d = ebp;
    /* aa313 */ r12d -= eax;
    /* aa316 */ /* asm: r13, rdx, 4 */
    /* aa31a */ r12 += rdx;
    /* aa31d */ r12 <<= 0x2;

    L_aa321:
    /* aa321 */ /* cmp r13, r12 */
    /* aa324 */ if ((r13 == r12)) goto L_aa340;
    /* aa326 */ rdi = *(u64*)(rbx + 0x8);
    /* aa32a */ push(0x4);
    /* aa32c */ pop(rdx);
    /* aa32d */ rdi += r13;
    /* aa330 */ r13 += 0x4;
    /* aa334 */ rsi = (u64)(rsp + 0xC);
    /* aa339 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* aa33e */ goto L_aa321;

    L_aa340:
    /* aa340 */ ecx = *(u32*)(rbx + 0x1C);
    /* aa343 */ *(u32*)(rbx) = ebp;
    /* aa345 */ *(u16*)(rsp + 0xC) |= 0xFFFF;
    /* aa34b */ /* cmp ebp, ecx */
    /* aa34d */ if (((s32)ebp <= (s32)ecx)) goto L_aa36f;
    /* aa34f */ push(0x8);
    /* aa351 */ rdi = (u64)(rbx + 0x18);
    /* aa355 */ pop(rax);
    /* aa356 */ /* test ecx, ecx */
    /* aa358 */ if (((ecx & ecx) == 0)) goto L_aa364;
    /* aa35a */ eax = ecx;
    /* aa35c */ push(0x2);
    /* aa35e */ pop(rsi);
    /* aa35f */ /* sign extend for idiv */
    /* aa360 */ /* rax = rdx:rax s/ esi */
    /* aa362 */ eax += ecx;

    L_aa364:
    /* aa364 */ /* cmp ebp, eax */
    /* aa366 */ if (((s32)ebp >= (s32)eax)) eax = ebp;
    /* aa369 */ /* asm: esi, eax */
    /* aa36a */ fn_90fc0(a0, a1, a2, a3, a4, a5);

    L_aa36f:
    /* aa36f */ ecx = *(u32*)(rbx + 0x18);
    /* aa372 */ /* cmp ebp, ecx */
    /* aa374 */ if (((s32)ebp <= (s32)ecx)) goto L_aa3a7;
    /* aa376 */ eax = ebp;
    /* aa378 */ rdx = (s32)ecx;
    /* aa37b */ eax -= ecx;
    /* aa37d */ r13 = (u64)(rdx rdx);
    /* aa381 */ rax += rdx;
    /* aa384 */ r12 = (u64)(rax rax);

    L_aa388:
    /* aa388 */ /* cmp r13, r12 */
    /* aa38b */ if ((r13 == r12)) goto L_aa3a7;
    /* aa38d */ rdi = *(u64*)(rbx + 0x20);
    /* aa391 */ push(0x2);
    /* aa393 */ pop(rdx);
    /* aa394 */ rdi += r13;
    /* aa397 */ r13 += 0x2;
    /* aa39b */ rsi = (u64)(rsp + 0xC);
    /* aa3a0 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* aa3a5 */ goto L_aa388;

    L_aa3a7:
    /* aa3a7 */ *(u32*)(rbx + 0x18) = ebp;
    /* aa3aa */ rsp += 0x18;
    /* aa3ae */ pop(rbx);
    /* aa3af */ pop(rbp);
    /* aa3b0 */ pop(r12);
    /* aa3b2 */ pop(r13);
    /* aa3b4 */ return rax;

    L_aa3b5:
    /* aa3b5 */ return rax;
}

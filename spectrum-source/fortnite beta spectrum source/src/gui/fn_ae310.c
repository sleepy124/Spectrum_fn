// fn_ae310
// address 0xae310  size 0x8a  instructions 48
// callers: fn_ae3e0, fn_afb40_call_should_only_done_while
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae310(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae310 */ rax = *(u64*)(g_ef650);
    /* ae317 */ ecx ^= ecx;
    /* ae319 */ /* cmp esi, 0x1000000 */
    /* ae31f */ if ((esi == 0x1000000)) esi = ecx;
    /* ae322 */ rax = *(u64*)(rax);
    /* ae325 */ rax = *(u64*)(rax + 0x21C8);
    /* ae32c */ /* cmp edi, 0x2 */
    /* ae32f */ if (((s32)edi > (s32)0x2)) goto L_ae336;
    /* ae331 */ /* test edi, edi */
    /* ae333 */ if (((edi & edi) /* g */)) goto L_ext_ae39a; /* outside */
    /* ae335 */ return rax;

    L_ae336:
    /* ae336 */ /* cmp edi, 0x3 */
    /* ae339 */ if ((edi != 0x3)) goto L_ext_ae3b7; /* outside */
    /* ae33b */ xmm0 = *(f32*)(rax + 0x7C);
    /* ae340 */ /* asm: xmm0, dword ptr [rax + 0x12c] */
    /* ae347 */ if (/* a */ flags) goto L_ext_ae3b7; /* outside */
    /* ae349 */ /* cmp edx, -0x1 */
    /* ae34c */ if ((edx != -0x1)) goto L_ae351;
    /* ae34e */ edx = *(u32*)(rax + 0x74);

    L_ae351:
    /* ae351 */ ecx = edx;
    /* ae353 */ rdi = *(u64*)(rax + 0x58);
    /* ae357 */ ecx >>= 0x5;
    /* ae35a */ rcx = (s32)ecx;
    /* ae35d */ ecx = *(u32*)(rdi rcx * 4);
    /* ae360 */ /* ecx, edx */
    /* ae363 */ if (/* ae */ flags) goto L_ext_ae3b7; /* outside */
    /* ae365 */ cx = *(u16*)(rax + 0x22E);
    /* ae36c */ rdi = *(u64*)(rax + 0x38);
    /* ae370 */ /* test cx, cx */
    /* ae373 */ if (((cx & cx) /* s */)) goto L_ae384;
    /* ae375 */ r8 = (s16)cx;
    /* ae379 */ r8d = (s16)*(u16*)(rdi r8 * 8 + 0x4);
    /* ae37f */ /* cmp r8d, edx */
    /* ae382 */ if ((r8d == edx)) goto L_ae38d;

    L_ae384:
    /* ae384 */ ecx++;
    /* ae386 */ *(u16*)(rax + 0x22E) = cx;

    L_ae38d:
    /* ae38d */ rcx = (s16)cx;
    /* ae391 */ *(u32*)(rdi rcx * 8) = esi;
    /* ae394 */ *(u16*)(rdi rcx * 8 + 0x4) = dx;
    /* ae399 */ return rax;
    /* ae39a */ xmm0 = *(f32*)(rax + 0x7C);
    /* ae39f */ /* asm: xmm0, dword ptr [rax + 0x12c] */
    /* ae3a6 */ if (/* a */ flags) goto L_ext_ae3b7; /* outside */
    /* ae3a8 */ edx ^= edx;
    /* ae3aa */ /* cmp edi, 0x2 */
    /* ae3ad */ dl = ((edi == 0x2) ? 1 : 0); /* sete */
    /* ae3b0 */ *(u32*)(rax rdx * 4 + 0x9C) = esi;
    /* ae3b7 */ return rax;
}

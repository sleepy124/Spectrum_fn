// fn_cf297_min
// address 0xcf297  size 0xc1  instructions 83
// callers: (none)
// str 0xef968 "##min"
// str 0xef96e "##max"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf297_min(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf297 */ rsp -= 0x28;
    /* cf29b */ *(u64*)(rsp + 0x8) = rdx;
    /* cf2a0 */ *(u64*)(rsp + 0x18) = r9;
    /* cf2a5 */ *(f32*)(rsp + 0x14) = xmm0;
    /* cf2ab */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* cf2b0 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* cf2b7 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_cf3ce; /* outside */
    /* cf2bd */ rax = *(u64*)(g_ef650);
    /* cf2c4 */ rdi = r13;
    /* cf2c7 */ r14 = *(u64*)(rax);
    /* cf2ca */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* cf2cf */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* cf2d4 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* cf2d9 */ push(0x2);
    /* cf2db */ pop(rdi);
    /* cf2dc */ fn_93d20(a0, a1, a2, a3, a4, a5);
    /* cf2e1 */ rax = *(u64*)(rsp + 0x8);
    /* cf2e6 */ edx = 0x80000000;
    /* cf2eb */ r8 = *(u64*)(rsp + 0x18);
    /* cf2f0 */ xmm0 = *(f32*)(rsp + 0x14);
    /* cf2f6 */ rsi = r15;
    /* cf2f9 */ rdi = (u64)&str_ef968; /* "##min" */
    /* cf300 */ ecx = *(u32*)(rax);
    /* cf302 */ eax = r12d;
    /* cf305 */ /* cmp ecx, r12d */
    /* cf308 */ if (((s32)ecx <= (s32)r12d)) eax = ecx;
    /* cf30b */ /* cmp ebx, r12d */
    /* cf30e */ if (((s32)ebx < (s32)r12d)) edx = ebx;
    /* cf311 */ if (((s32)ebx < (s32)r12d)) ecx = eax;
    /* cf314 */ r9d ^= r9d;
    /* cf317 */ /* cmp ecx, edx */
    /* cf319 */ r9b = ((ecx == edx) ? 1 : 0); /* sete */
    /* cf31d */ r9d <<= 0x15;
    /* cf321 */ r9d |= *(u32*)(rsp + 0x68);
    /* cf326 */ fn_cf250(a0, a1, a2, a3, a4, a5);
    /* cf32b */ ebp = eax;
    /* cf32d */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* cf332 */ xmm0 = 0;
    /* cf335 */ xmm1 = *(f32*)(r14 + 0xC68);
    /* cf33e */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* cf343 */ edx = *(u32*)(r15);
    /* cf346 */ /* cmp ebx, r12d */
    /* cf349 */ if (((s32)ebx >= (s32)r12d)) goto L_cf352;
    /* cf34b */ /* cmp edx, ebx */
    /* cf34d */ if (((s32)edx < (s32)ebx)) edx = ebx;
    /* cf350 */ goto L_ext_cf358;

    L_cf352:
    /* cf352 */ r12d = 0x7FFFFFFF;
    /* cf358 */ r9d ^= r9d;
    /* cf35b */ /* cmp r12d, edx */
    /* cf35e */ rsi = *(u64*)(rsp + 0x8);
    /* cf363 */ r8 = *(u64*)(rsp + 0x18);
    /* cf368 */ r9b = (/* e */ flags ? 1 : 0); /* sete */
    /* cf36c */ xmm0 = *(f32*)(rsp + 0x14);
    /* cf372 */ ecx = r12d;
    /* cf375 */ rdi = (u64)&str_ef96e; /* "##max" */
    /* cf37c */ r9d <<= 0x15;
    /* cf380 */ /* cmp *(u64*)(rsp + 0x60), 0x0 */
    /* cf386 */ if ((*(u64*)(rsp + 0x60) != 0x0)) r8 = *(u64*)(rsp + 0x60);
    /* cf38c */ r9d |= *(u32*)(rsp + 0x68);
    /* cf391 */ fn_cf250(a0, a1, a2, a3, a4, a5);
    /* cf396 */ ebp |= eax;
    /* cf398 */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* cf39d */ xmm0 = 0;
    /* cf3a0 */ xmm1 = *(f32*)(r14 + 0xC68);
    /* cf3a9 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* cf3ae */ esi ^= esi;
    /* cf3b0 */ rdi = r13;
    /* cf3b3 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* cf3b8 */ edx ^= edx;
    /* cf3ba */ rdi = r13;
    /* cf3bd */ /* asm: rsi, rax */
    /* cf3bf */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* cf3c4 */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* cf3c9 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* cf3ce */ rsp += 0x28;
    /* cf3d2 */ eax = ebp;
    /* cf3d4 */ pop(rbx);
    /* cf3d5 */ pop(rbp);
    /* cf3d6 */ pop(r12);
    /* cf3d8 */ pop(r13);
    /* cf3da */ pop(r14);
    /* cf3dc */ pop(r15);
    /* cf3de */ return rax;
}

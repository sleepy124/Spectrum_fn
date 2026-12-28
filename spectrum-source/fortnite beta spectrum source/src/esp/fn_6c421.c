// fn_6c421
// address 0x6c421  size 0xb6  instructions 101
// callers: fn_63810, fn_e3438_waiting_stable_playable_character
// calls:   fn_6d2cc, fn_6e2a0, fn_6f23e, fn_6f341, fn_6f366
// global g_3d810 (width 8)
// global g_73fe8 (width 8)
// global g_74030 (width 4)
// global g_74228 (width 8)
// global g_74230 (width 8)
// global g_778d0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6c421(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6c421 */ push(r13);
    /* 6c423 */ push(r12);
    /* 6c425 */ push(rbp);
    /* 6c426 */ push(rbx);
    /* 6c427 */ rsp -= 0x28;
    /* 6c42b */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6c430 */ /* test rax, rax */
    /* 6c433 */ if (((rax & rax) == 0)) goto L_ext_6c5ca; /* outside */
    /* 6c439 */ rbp = rdi;
    /* 6c43c */ r13d = esi;
    /* 6c43f */ /* asm: rbx, rax */
    /* 6c441 */ /* test esi, esi */
    /* 6c443 */ if (((esi & esi) != 0)) goto L_6c463;
    /* 6c445 */ /* cmp *(u32*)(rbx + 0x1C), 0x0 */
    /* 6c449 */ if ((*(u32*)(rbx + 0x1C) == 0x0)) goto L_ext_6c5ca; /* outside */
    /* 6c44f */ rax = (u64)&g_3d810;
    /* 6c456 */ /* cmp *(u8*)(rax + 0xB408), 0x0 */
    /* 6c45d */ if ((*(u8*)(rax + 0xB408) == 0x0)) goto L_ext_6c5ca; /* outside */

    L_6c463:
    /* 6c463 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 6c468 */ /* asm: r12, rax */
    /* 6c46a */ rdi = r12;
    /* 6c46d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6c472 */ /* test eax, eax */
    /* 6c474 */ if (((eax & eax) == 0)) goto L_ext_6c5ca; /* outside */
    /* 6c47a */ rax = (u64)&g_3d810;
    /* 6c481 */ /* test r13d, r13d */
    /* 6c484 */ if (((r13d & r13d) == 0)) goto L_6c4b6;

    L_6c486:
    /* 6c486 */ rdx = (u64)(rsp + 0x1C);
    /* 6c48b */ rsi = (u64)(rsp + 0x18);
    /* 6c490 */ rdi = r12;
    /* 6c493 */ fn_6d2cc(a0, a1, a2, a3, a4, a5);
    /* 6c498 */ xmm7 = xmm0;
    /* 6c49b */ xmm0 = 0;
    /* 6c49e */ /* asm: xmm7, xmm0 */
    /* 6c4a2 */ if (/* p */ flags) goto L_6c4aa;
    /* 6c4a4 */ if (/* e */ flags) goto L_ext_6c5ca; /* outside */

    L_6c4aa:
    /* 6c4aa */ r12d = 0xC0;
    /* 6c4b0 */ xmm8 = 0;
    /* 6c4b4 */ goto L_ext_6c4d7;

    L_6c4b6:
    /* 6c4b6 */ /* cmp *(u32*)(rbx + 0x1C), 0x1 */
    /* 6c4ba */ if ((*(u32*)(rbx + 0x1C) != 0x1)) goto L_6c486;
    /* 6c4bc */ rax = *(u64*)(rax + 0xAF10);
    /* 6c4c3 */ rdi = r12;
    /* 6c4c6 */ rax += 0x8E2B6C8;
    /* 6c4cc */ call rax;
    /* 6c4ce */ /* test al, al */
    /* 6c4d0 */ if (((al & al) != 0)) goto L_6c486;
    /* 6c4d2 */ goto L_ext_6c5ca;
    /* 6c4d7 */ xmm1 = xmm7;
    /* 6c4da */ xmm0 = *(f64*)(g_74230);
    /* 6c4e2 */ xmm2 = xmm8;
    /* 6c4e6 */ r8 = (s32)*(u32*)(rbx + 0x20);
    /* 6c4ea */ xmm7 = *(f64*)(g_74228);
    /* 6c4f2 */ /* asm: xmm6, dword ptr [rbx + 0x1bc] */
    /* 6c4fa */ rcx = (u64)&g_778d0;
    /* 6c501 */ /* asm: xmm0, xmm8 */
    /* 6c506 */ r8 <<= 0x4;
    /* 6c50a */ xmm8 = *(f64*)(g_74230);
    /* 6c513 */ /* asm: xmm7, xmm1 */
    /* 6c517 */ rcx += r8;
    /* 6c51a */ /* asm: xmm8, xmm1 */
    /* 6c51f */ xmm4 = *(f64*)(rcx);
    /* 6c523 */ xmm5 = *(f64*)(rcx + 0x8);
    /* 6c528 */ /* asm: xmm6, dword ptr [rip + 0x7b00] */
    /* 6c530 */ /* asm: xmm7, xmm0 */
    /* 6c534 */ xmm0 = *(f64*)(g_74228);
    /* 6c53c */ /* asm: xmm0, xmm2 */
    /* 6c540 */ *(f64*)(rsp + 0x8) = xmm7;
    /* 6c546 */ /* asm: xmm8, xmm0 */
    /* 6c54b */ /* asm: xmm0, dword ptr [rsp + 0x18] */
    /* 6c551 */ /* asm: xmm0, qword ptr [rip + 0x7a8f] */
    /* 6c559 */ *(f64*)(rsp) = xmm8;
    /* 6c55f */ /* asm: xmm1, xmm0 */
    /* 6c563 */ /* asm: xmm0, xmm7 */
    /* 6c567 */ rax = xmm1;
    /* 6c56c */ /* asm: xmm1, dword ptr [rsp + 0x1c] */
    /* 6c572 */ /* asm: xmm1, qword ptr [rip + 0x7a6e] */
    /* 6c57a */ /* asm: rsi, rax */
    /* 6c57c */ /* asm: xmm2, xmm1 */
    /* 6c580 */ /* asm: xmm1, xmm8 */
    /* 6c585 */ rdx = xmm2;
    /* 6c58a */ rax = xmm1;
    /* 6c58f */ rdi = rdx;
    /* 6c592 */ rdx = xmm0;
    /* 6c597 */ xmm0 = rsi;
    /* 6c59c */ /* asm: rdx, rax */
    /* 6c59e */ xmm1 = rdi;
    /* 6c5a3 */ rdi = rbp;
    /* 6c5a6 */ xmm2 = rax;
    /* 6c5ab */ xmm3 = rdx;
    /* 6c5b0 */ fn_6e2a0(a0, a1, a2, a3, a4, a5);
    /* 6c5b5 */ r12d--;
    /* 6c5b8 */ xmm8 = *(f64*)(rsp);
    /* 6c5be */ xmm7 = *(f64*)(rsp + 0x8);
    /* 6c5c4 */ if (/* ne */ flags) goto L_ext_6c4d7; /* outside */
    /* 6c5ca */ rsp += 0x28;
    /* 6c5ce */ pop(rbx);
    /* 6c5cf */ pop(rbp);
    /* 6c5d0 */ pop(r12);
    /* 6c5d2 */ pop(r13);
    /* 6c5d4 */ return rax;
}

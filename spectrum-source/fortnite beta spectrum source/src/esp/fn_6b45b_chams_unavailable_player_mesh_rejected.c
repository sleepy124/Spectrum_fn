// fn_6b45b_chams_unavailable_player_mesh_rejected
// address 0x6b45b  size 0x111  instructions 159
// callers: fn_63810
// calls:   fn_6f1a7, fn_6f1f6, fn_6f23e, fn_6f260, fn_6f2a2, fn_6f366
// str 0x73a1e "Chams unavailable: player mesh rejected the color material. Original materials restored."
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6b45b_chams_unavailable_player_mesh_rejected(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6b45b */ push(r15);
    /* 6b45d */ push(r14);
    /* 6b45f */ push(r13);
    /* 6b461 */ push(r12);
    /* 6b463 */ push(rbp);
    /* 6b464 */ push(rbx);
    /* 6b465 */ rsp -= 0x18;
    /* 6b469 */ *(u64*)(rsp + 0x8) = rdi;
    /* 6b46e */ *(u64*)(rsp) = rdx;
    /* 6b472 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6b477 */ /* cmp *(u32*)(rax + 0x1B0), 0x0 */
    /* 6b47e */ if ((*(u32*)(rax + 0x1B0) == 0x0)) goto L_ext_6b6f5; /* outside */
    /* 6b484 */ r13d = *(u32*)(rax + 0xF8AC);
    /* 6b48b */ /* test r13d, r13d */
    /* 6b48e */ if (((r13d & r13d) != 0)) goto L_ext_6b6f5; /* outside */
    /* 6b494 */ rdi = rsi;
    /* 6b497 */ rbx = rsi;
    /* 6b49a */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6b49f */ /* test eax, eax */
    /* 6b4a1 */ if (((eax & eax) == 0)) goto L_ext_6b6f5; /* outside */
    /* 6b4a7 */ rax = *(u64*)(rbx);
    /* 6b4aa */ /* test rax, rax */
    /* 6b4ad */ if (((rax & rax) == 0)) goto L_ext_6b6f5; /* outside */
    /* 6b4b3 */ r15 = *(u64*)(rax + 0x858);
    /* 6b4ba */ /* test r15, r15 */
    /* 6b4bd */ if (((r15 & r15) == 0)) goto L_ext_6b6f5; /* outside */
    /* 6b4c3 */ /* cmp *(u64*)(rax + 0x6C8), 0x0 */
    /* 6b4cb */ if ((*(u64*)(rax + 0x6C8) == 0x0)) goto L_ext_6b6f5; /* outside */
    /* 6b4d1 */ /* cmp *(u64*)(rax + 0x6F0), 0x0 */
    /* 6b4d9 */ if ((*(u64*)(rax + 0x6F0) == 0x0)) goto L_ext_6b6f5; /* outside */
    /* 6b4df */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6b4e4 */ edx ^= edx;
    /* 6b4e6 */ /* asm: rbp, rax */
    /* 6b4e8 */ eax |= 0xFFFFFFFF;
    /* 6b4eb */ ecx = *(u32*)(rbp + 0x208);

    L_6b4f1:
    /* 6b4f1 */ /* cmp ecx, edx */
    /* 6b4f3 */ if (((s32)ecx <= (s32)edx)) goto L_6b521;
    /* 6b4f5 */ /* asm: rsi, rdx, 0x30 */
    /* 6b4f9 */ rsi = *(u64*)(rbp rsi + 0x210);
    /* 6b501 */ /* cmp rbx, rsi */
    /* 6b504 */ if ((rbx != rsi)) goto L_6b516;
    /* 6b506 */ edx = edx;
    /* 6b508 */ /* asm: rdx, rdx, 0x30 */
    /* 6b50c */ r12 = (u64)(rbp rdx + 0x210);
    /* 6b514 */ goto L_ext_6b56c;

    L_6b516:
    /* 6b516 */ /* test rsi, rsi */
    /* 6b519 */ if (((rsi & rsi) == 0)) eax = edx;
    /* 6b51c */ rdx++;
    /* 6b51f */ goto L_6b4f1;

    L_6b521:
    /* 6b521 */ /* cmp eax, -0x1 */
    /* 6b524 */ if ((eax != -0x1)) goto L_6b53c;
    /* 6b526 */ /* cmp ecx, 0x200 */
    /* 6b52c */ if ((ecx == 0x200)) goto L_ext_6b6f5; /* outside */
    /* 6b532 */ eax = (u64)(rcx + 0x1);
    /* 6b535 */ *(u32*)(rbp + 0x208) = eax;
    /* 6b53b */ /* asm: ecx, eax */

    L_6b53c:
    /* 6b53c */ rax = (s64)eax;
    /* 6b53e */ /* asm: rax, rax, 0x30 */
    /* 6b542 */ *(u64*)(rbp rax + 0x210) = rbx;
    /* 6b54a */ r12 = (u64)(rbp rax + 0x210);
    /* 6b552 */ *(u64*)(rbp rax + 0x218) &= 0x0;
    /* 6b55b */ *(u32*)(rbp rax + 0x230) |= 0xFFFFFFFF;
    /* 6b563 */ *(u64*)(rbp rax + 0x220) &= 0x0;
    /* 6b56c */ eax = *(u32*)(rbx + 0xC);
    /* 6b56f */ /* cmp *(u32*)(r12 + 0x20), eax */
    /* 6b574 */ if ((*(u32*)(r12 + 0x20) == eax)) goto L_ext_6b60d; /* outside */
    /* 6b57a */ rdi = *(u64*)(r12 + 0x8);
    /* 6b57f */ fn_6f1a7(a0, a1, a2, a3, a4, a5);
    /* 6b584 */ *(u64*)(r12 + 0x8) &= 0x0;
    /* 6b58a */ rdi = rbx;
    /* 6b58d */ call r15;
    /* 6b590 */ /* asm: r14d, eax */
    /* 6b592 */ eax = (u64)(r14 - 0x1);
    /* 6b596 */ /* cmp eax, 0x1F */
    /* 6b599 */ if (((u32)eax > (u32)0x1F)) goto L_ext_6b5c0; /* outside */
    /* 6b59b */ rax = (u64)&g_3d810;
    /* 6b5a2 */ rax = *(u64*)(rax + 0xAF10);
    /* 6b5a9 */ edi = r14d;
    /* 6b5ac */ push(0x8);
    /* 6b5ae */ rdi <<= 0x4;
    /* 6b5b2 */ pop(rsi);
    /* 6b5b3 */ rax += 0x7D45B4;
    /* 6b5b9 */ call rax;
    /* 6b5bb */ /* test rax, rax */
    /* 6b5be */ if (((rax & rax) != 0)) goto L_ext_6b5ca; /* outside */
    /* 6b5c0 */ *(u64*)(r12) &= 0x0;
    /* 6b5c5 */ goto L_ext_6b6f5;
    /* 6b5ca */ esi = *(u32*)(rbx + 0xC);
    /* 6b5cd */ *(u32*)(r12 + 0x24) = r14d;
    /* 6b5d2 */ *(u64*)(r12 + 0x8) = rax;
    /* 6b5d7 */ /* asm: r15, rax */
    /* 6b5d9 */ *(u32*)(r12 + 0x20) = esi;
    /* 6b5de */ rdi = rbx;
    /* 6b5e1 */ esi = r13d;
    /* 6b5e4 */ fn_6f2a2(a0, a1, a2, a3, a4, a5);
    /* 6b5e9 */ *(u64*)(r15) = rax;
    /* 6b5ec */ /* asm: rdi, rax */
    /* 6b5ee */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6b5f3 */ /* test eax, eax */
    /* 6b5f5 */ if (((eax & eax) == 0)) goto L_ext_6b5fd; /* outside */
    /* 6b5f7 */ rax = *(u64*)(r15);
    /* 6b5fa */ eax = *(u32*)(rax + 0xC);
    /* 6b5fd */ r13d++;
    /* 6b600 */ *(u32*)(r15 + 0x8) = eax;
    /* 6b604 */ r15 += 0x10;
    /* 6b608 */ /* cmp r14d, r13d */
    /* 6b60b */ if ((r14d != r13d)) goto L_ext_6b5de; /* outside */
    /* 6b60d */ rax = *(u64*)(rsp + 0x8);
    /* 6b612 */ r13d ^= r13d;
    /* 6b615 */ *(u64*)(r12 + 0x18) = rax;
    /* 6b61a */ eax = *(u32*)(rax + 0xC);
    /* 6b61d */ *(u32*)(r12 + 0x28) = eax;
    /* 6b622 */ eax = *(u32*)(rbp + 0x200);
    /* 6b628 */ *(u32*)(r12 + 0x2C) = eax;
    /* 6b62d */ /* cmp *(u32*)(r12 + 0x24), r13d */
    /* 6b632 */ if (((s32)*(u32*)(r12 + 0x24) <= (s32)r13d)) goto L_ext_6b6ec; /* outside */
    /* 6b638 */ esi = r13d;
    /* 6b63b */ rdi = rbx;
    /* 6b63e */ r14d = r13d;
    /* 6b641 */ fn_6f2a2(a0, a1, a2, a3, a4, a5);
    /* 6b646 */ /* asm: r15, rax */
    /* 6b648 */ /* cmp r15, *(u64*)(r12 + 0x10) */
    /* 6b64d */ if ((r15 == *(u64*)(r12 + 0x10))) goto L_ext_6b683; /* outside */
    /* 6b64f */ /* cmp *(u64*)(rsp), r15 */
    /* 6b653 */ if ((*(u64*)(rsp) == r15)) goto L_ext_6b698; /* outside */
    /* 6b655 */ rdx = r13;
    /* 6b658 */ rdi = r15;
    /* 6b65b */ rdx <<= 0x4;
    /* 6b65f */ rdx += *(u64*)(r12 + 0x8);
    /* 6b664 */ *(u64*)(rdx) = r15;
    /* 6b667 */ *(u64*)(rsp + 0x8) = rdx;
    /* 6b66c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6b671 */ rdx = *(u64*)(rsp + 0x8);
    /* 6b676 */ /* test eax, eax */
    /* 6b678 */ if (((eax & eax) == 0)) goto L_ext_6b67e; /* outside */
    /* 6b67a */ eax = *(u32*)(r15 + 0xC);
    /* 6b67e */ *(u32*)(rdx + 0x8) = eax;
    /* 6b681 */ goto L_ext_6b689;
    /* 6b683 */ /* cmp *(u64*)(rsp), r15 */
    /* 6b687 */ if ((*(u64*)(rsp) == r15)) goto L_ext_6b698; /* outside */
    /* 6b689 */ rdx = *(u64*)(rsp);
    /* 6b68d */ esi = r14d;
    /* 6b690 */ rdi = rbx;
    /* 6b693 */ fn_6f1f6(a0, a1, a2, a3, a4, a5);
    /* 6b698 */ esi = r14d;
    /* 6b69b */ rdi = rbx;
    /* 6b69e */ r13++;
    /* 6b6a1 */ fn_6f2a2(a0, a1, a2, a3, a4, a5);
    /* 6b6a6 */ /* cmp *(u64*)(rsp), rax */
    /* 6b6aa */ if ((*(u64*)(rsp) == rax)) goto L_ext_6b62d; /* outside */
    /* 6b6ac */ *(u32*)(rbp + 0xF8AC) = 0x1;
    /* 6b6b6 */ edx = 0x80;
    /* 6b6bb */ rsi = (u64)&str_73a1e; /* "Chams unavailable: player mesh rejected " */
    /* 6b6c2 */ rdi = (u64)&g_3d810;
    /* 6b6c9 */ *(u32*)(rbp + 0x1B0) &= 0x0;
    /* 6b6d0 */ rdi += 0xBB80;
    /* 6b6d7 */ *(u64*)(rbp + 0x1F0) &= 0x0;
    /* 6b6df */ *(u64*)(rbp + 0x1E8) &= 0x0;
    /* 6b6e7 */ fn_6f260(a0, a1, a2, a3, a4, a5);
}

// fn_da6f0
// address 0xda6f0  size 0xdf  instructions 67
// callers: (none)
// calls:   fn_d8940, fn_d8f30, imp_1c980
// global g_d6fb40 (width 4)
// global g_d6fb50 (width 4)
// global g_d6fbf0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da6f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* da6f0 */ push(r15);
    /* da6f2 */ push(r14);
    /* da6f4 */ push(r13);
    /* da6f6 */ r13 = rdi;
    /* da6f9 */ push(r12);
    /* da6fb */ push(rbp);
    /* da6fc */ rbp = rsi;
    /* da6ff */ push(rbx);
    /* da700 */ rbx = rdx;
    /* da703 */ rsp -= 0xB8;
    /* da70a */ fn_d8f30(a0, a1, a2, a3, a4, a5);
    /* da70f */ /* test al, al */
    /* da711 */ if (((al & al) == 0)) goto L_ext_da7cf; /* outside */
    /* da717 */ r12d = *(u32*)(g_d6fb40);
    /* da71e */ /* test r12d, r12d */
    /* da721 */ if (((r12d & r12d) != 0)) goto L_da72a;

    L_da723:
    /* da723 */ eax ^= eax;
    /* da725 */ goto L_ext_da7cf;

    L_da72a:
    /* da72a */ push(0x1);
    /* da72c */ pop(rax);
    /* da72d */ /* asm: dword ptr [rip + 0xc9541d], eax */
    /* da733 */ /* test eax, eax */
    /* da735 */ if (((eax & eax) != 0)) goto L_da723;
    /* da737 */ rdi = (u64)(rsp + 0x8);
    /* da73c */ rsi = (u64)&g_d6fbf0;
    /* da743 */ push(0x2A);
    /* da745 */ pop(rcx);
    /* da746 */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* da748 */ r15 = *(u64*)(rsi - 0x50);
    /* da74c */ r14 = *(u64*)(rsi - 0x38);
    /* da750 */ *(u32*)(g_d6fb50) = 0x0;
    /* da75a */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* da75f */ /* cmp r13, r15 */
    /* da762 */ if ((r13 != r15)) goto L_da723;
    /* da764 */ /* cmp rax, r14 */
    /* da767 */ if (((u64)rax < (u64)r14)) goto L_da723;
    /* da769 */ rax -= r14;
    /* da76c */ /* cmp rax, 0xC350 */
    /* da772 */ if (((u64)rax > (u64)0xC350)) goto L_da723;
    /* da774 */ rdi = (u64)(rsp + 0x8);
    /* da779 */ *(u64*)(rsp + 0x60) = r13;
    /* da77e */ *(u64*)(rsp + 0x78) = r14;
    /* da783 */ fn_d8940(a0, a1, a2, a3, a4, a5);
    /* da788 */ /* test al, al */
    /* da78a */ if (((al & al) == 0)) goto L_ext_da7cf; /* outside */
    /* da78c */ fn_d8f30(a0, a1, a2, a3, a4, a5);
    /* da791 */ /* test al, al */
    /* da793 */ if (((al & al) == 0)) goto L_ext_da7cf; /* outside */
    /* da795 */ edx = *(u32*)(g_d6fb40);
    /* da79b */ /* cmp r12d, edx */
    /* da79e */ if ((r12d != edx)) goto L_da723;
    /* da7a0 */ rdx = *(u64*)(rsp + 0x90);
    /* da7a8 */ xmm0 = *(v4f32*)(rsp + 0x80);
    /* da7b0 */ *(u64*)(rbp + 0x10) = rdx;
    /* da7b4 */ rdx = *(u64*)(rsp + 0xA8);
    /* da7bc */ *(v4f32*)(rbp) = xmm0;
    /* da7c0 */ xmm0 = *(v4f32*)(rsp + 0x98);
    /* da7c8 */ *(u64*)(rbx + 0x10) = rdx;
    /* da7cc */ *(v4f32*)(rbx) = xmm0;
    /* da7cf */ rsp += 0xB8;
    /* da7d6 */ pop(rbx);
    /* da7d7 */ pop(rbp);
    /* da7d8 */ pop(r12);
    /* da7da */ pop(r13);
    /* da7dc */ pop(r14);
    /* da7de */ pop(r15);
    /* da7e0 */ return rax;
}

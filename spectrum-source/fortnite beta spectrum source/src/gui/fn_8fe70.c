// fn_8fe70
// address 0x8fe70  size 0xf0  instructions 68
// callers: fn_8ff60
// calls:   fn_8e7e0, fn_8ef20, fn_d59e0
// global g_143810 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8fe70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8fe70 */ push(r14);
    /* 8fe72 */ esi ^= esi;
    /* 8fe74 */ push(r13);
    /* 8fe76 */ push(r12);
    /* 8fe78 */ r12 = rdi;
    /* 8fe7b */ push(rbp);
    /* 8fe7c */ push(rbx);
    /* 8fe7d */ rsp -= 0x10;
    /* 8fe81 */ rbx = *(u64*)(g_143850);
    /* 8fe88 */ *(u32*)(rbx + 0x25B4) = 0x0;
    /* 8fe92 */ rdi = (u64)(rbx + 0x25B8);
    /* 8fe99 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* 8fe9e */ *(u8*)(rsp + 0xF) = 0x0;
    /* 8fea3 */ ecx = *(u32*)(rbx + 0x25B8);
    /* 8fea9 */ /* cmp ecx, *(u32*)(rbx + 0x25BC) */
    /* 8feaf */ if ((ecx != *(u32*)(rbx + 0x25BC))) goto L_8fed6;
    /* 8feb1 */ push(0x8);
    /* 8feb3 */ esi = (u64)(rcx + 0x1);
    /* 8feb6 */ pop(rax);
    /* 8feb7 */ /* test ecx, ecx */
    /* 8feb9 */ if (((ecx & ecx) == 0)) goto L_8fec5;
    /* 8febb */ eax = ecx;
    /* 8febd */ push(0x2);
    /* 8febf */ pop(rdi);
    /* 8fec0 */ /* sign extend for idiv */
    /* 8fec1 */ /* rax = rdx:rax s/ edi */
    /* 8fec3 */ eax += ecx;

    L_8fec5:
    /* 8fec5 */ /* cmp esi, eax */
    /* 8fec7 */ rdi = (u64)(rbx + 0x25B8);
    /* 8fece */ if (/* l */ flags) esi = eax;
    /* 8fed1 */ fn_8e7e0(a0, a1, a2, a3, a4, a5);

    L_8fed6:
    /* 8fed6 */ rdi = (s32)*(u32*)(rbx + 0x25B8);
    /* 8fedd */ rsi = (u64)(rsp + 0xF);
    /* 8fee2 */ rdi += *(u64*)(rbx + 0x25C0);
    /* 8fee9 */ push(0x1);
    /* 8feeb */ pop(rdx);
    /* 8feec */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8fef1 */ r14 = (s32)*(u32*)(rbx + 0x25C8);
    /* 8fef8 */ *(u32*)(rbx + 0x25B8)++;
    /* 8fefe */ rbp = *(u64*)(rbx + 0x25D0);
    /* 8ff05 */ /* asm: r14, r14, 0x48 */
    /* 8ff09 */ r14 += rbp;

    L_8ff0c:
    /* 8ff0c */ /* cmp rbp, r14 */
    /* 8ff0f */ if ((rbp == r14)) goto L_8ff27;
    /* 8ff11 */ rsi = rbp;
    /* 8ff14 */ rdx = (u64)(rbx + 0x25B8);
    /* 8ff1b */ rdi = rbx;
    /* 8ff1e */ (**(u64*)(rbp + 0x38))();
    /* 8ff21 */ rbp += 0x48;
    /* 8ff25 */ goto L_8ff0c;

    L_8ff27:
    /* 8ff27 */ /* test r12, r12 */
    /* 8ff2a */ if (((r12 & r12) == 0)) goto L_8ff3e;
    /* 8ff2c */ eax = *(u32*)(rbx + 0x25B8);
    /* 8ff32 */ /* cmp eax, 0x1 */
    /* 8ff35 */ /* asm: eax, -1 */
    /* 8ff38 */ rax = (s64)eax;
    /* 8ff3a */ *(u64*)(r12) = rax;

    L_8ff3e:
    /* 8ff3e */ rax = *(u64*)(rbx + 0x25C0);
    /* 8ff45 */ rdx = (u64)&g_143810;
    /* 8ff4c */ /* test rax, rax */
    /* 8ff4f */ if (((rax & rax) == 0)) rax = rdx;
    /* 8ff53 */ rsp += 0x10;
    /* 8ff57 */ pop(rbx);
    /* 8ff58 */ pop(rbp);
    /* 8ff59 */ pop(r12);
    /* 8ff5b */ pop(r13);
    /* 8ff5d */ pop(r14);
    /* 8ff5f */ return rax;
}

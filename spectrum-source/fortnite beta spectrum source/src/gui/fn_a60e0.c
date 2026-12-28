// fn_a60e0
// address 0xa60e0  size 0x38  instructions 57
// callers: fn_a6170
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a60e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a60e0 */ push(r13);
    /* a60e2 */ push(r12);
    /* a60e4 */ r12 = rsi;
    /* a60e7 */ push(rbp);
    /* a60e8 */ push(rbx);
    /* a60e9 */ rbx = rdi;
    /* a60ec */ push(rdx);
    /* a60ed */ ecx = *(u32*)(rdi);
    /* a60ef */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* a60f2 */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_ext_a614e; /* outside */
    /* a60f4 */ ebp = (u64)(rcx + 0x1);
    /* a60f7 */ /* test ecx, ecx */
    /* a60f9 */ if (((ecx & ecx) != 0)) goto L_a6105;
    /* a60fb */ push(0x8);
    /* a60fd */ pop(rax);
    /* a60fe */ /* cmp ebp, eax */
    /* a6100 */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* a6103 */ goto L_ext_a6118;

    L_a6105:
    /* a6105 */ eax = ecx;
    /* a6107 */ push(0x2);
    /* a6109 */ pop(rsi);
    /* a610a */ /* sign extend for idiv */
    /* a610b */ /* rax = rdx:rax s/ esi */
    /* a610d */ eax += ecx;
    /* a610f */ /* cmp eax, ebp */
    /* a6111 */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* a6114 */ /* cmp ecx, ebp */
    /* a6116 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_a614e; /* outside */
    /* a6118 */ rdi = (s32)ebp;
    /* a611b */ rdi <<= 0x5;
    /* a611f */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* a6124 */ rsi = *(u64*)(rbx + 0x8);
    /* a6128 */ /* asm: r13, rax */
    /* a612a */ /* test rsi, rsi */
    /* a612d */ if (((rsi & rsi) == 0)) goto L_ext_a6147; /* outside */
    /* a612f */ rdx = (s32)*(u32*)(rbx);
    /* a6132 */ rdi = r13;
    /* a6135 */ rdx <<= 0x5;
    /* a6139 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a613e */ rdi = *(u64*)(rbx + 0x8);
    /* a6142 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a6147 */ *(u64*)(rbx + 0x8) = r13;
    /* a614b */ *(u32*)(rbx + 0x4) = ebp;
    /* a614e */ rdi = (s32)*(u32*)(rbx);
    /* a6151 */ rsi = r12;
    /* a6154 */ rdi <<= 0x5;
    /* a6158 */ rdi += *(u64*)(rbx + 0x8);
    /* a615c */ push(0x20);
    /* a615e */ pop(rdx);
    /* a615f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a6164 */ *(u32*)(rbx)++;
    /* a6166 */ pop(rax);
    /* a6167 */ pop(rbx);
    /* a6168 */ pop(rbp);
    /* a6169 */ pop(r12);
    /* a616b */ pop(r13);
    /* a616d */ return rax;
}

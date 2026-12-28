// fn_8d9d0
// address 0x8d9d0  size 0x43  instructions 57
// callers: fn_8e830_window, fn_b1470_table
// calls:   fn_87a80, fn_87b90, fn_d59e0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8d9d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8d9d0 */ push(r13);
    /* 8d9d2 */ push(r12);
    /* 8d9d4 */ r12 = rdi;
    /* 8d9d7 */ push(rbp);
    /* 8d9d8 */ push(rbx);
    /* 8d9d9 */ push(rdx);
    /* 8d9da */ rbx = *(u64*)(g_143850);
    /* 8d9e1 */ ecx = *(u32*)(rbx + 0x25C8);
    /* 8d9e7 */ /* cmp ecx, *(u32*)(rbx + 0x25CC) */
    /* 8d9ed */ if ((ecx != *(u32*)(rbx + 0x25CC))) goto L_ext_8da59; /* outside */
    /* 8d9ef */ ebp = (u64)(rcx + 0x1);
    /* 8d9f2 */ /* test ecx, ecx */
    /* 8d9f4 */ if (((ecx & ecx) != 0)) goto L_8da00;
    /* 8d9f6 */ push(0x8);
    /* 8d9f8 */ pop(rax);
    /* 8d9f9 */ /* cmp ebp, eax */
    /* 8d9fb */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* 8d9fe */ goto L_ext_8da13;

    L_8da00:
    /* 8da00 */ eax = ecx;
    /* 8da02 */ push(0x2);
    /* 8da04 */ pop(rsi);
    /* 8da05 */ /* sign extend for idiv */
    /* 8da06 */ /* rax = rdx:rax s/ esi */
    /* 8da08 */ eax += ecx;
    /* 8da0a */ /* cmp eax, ebp */
    /* 8da0c */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* 8da0f */ /* cmp ecx, ebp */
    /* 8da11 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_8da59; /* outside */
    /* 8da13 */ rdi = (s32)ebp;
    /* 8da16 */ /* asm: rdi, rdi, 0x48 */
    /* 8da1a */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8da1f */ rsi = *(u64*)(rbx + 0x25D0);
    /* 8da26 */ /* asm: r13, rax */
    /* 8da28 */ /* test rsi, rsi */
    /* 8da2b */ if (((rsi & rsi) == 0)) goto L_ext_8da4c; /* outside */
    /* 8da2d */ rdx = (s32)*(u32*)(rbx + 0x25C8);
    /* 8da34 */ rdi = r13;
    /* 8da37 */ /* asm: rdx, rdx, 0x48 */
    /* 8da3b */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8da40 */ rdi = *(u64*)(rbx + 0x25D0);
    /* 8da47 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8da4c */ *(u64*)(rbx + 0x25D0) = r13;
    /* 8da53 */ *(u32*)(rbx + 0x25CC) = ebp;
    /* 8da59 */ rdi = (s32)*(u32*)(rbx + 0x25C8);
    /* 8da60 */ rsi = r12;
    /* 8da63 */ /* asm: rdi, rdi, 0x48 */
    /* 8da67 */ rdi += *(u64*)(rbx + 0x25D0);
    /* 8da6e */ push(0x48);
    /* 8da70 */ pop(rdx);
    /* 8da71 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8da76 */ *(u32*)(rbx + 0x25C8)++;
    /* 8da7c */ pop(rax);
    /* 8da7d */ pop(rbx);
    /* 8da7e */ pop(rbp);
    /* 8da7f */ pop(r12);
    /* 8da81 */ pop(r13);
    /* 8da83 */ return rax;
}

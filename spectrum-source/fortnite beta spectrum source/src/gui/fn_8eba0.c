// fn_8eba0
// address 0x8eba0  size 0x38  instructions 57
// callers: fn_965b0_collapse, fn_a5350, fn_a5550, fn_a5660, fn_a57c0, fn_a58b0, fn_a5c20, fn_a5f30, fn_a77e0, fn_a79d0, fn_a7cd0, fn_a81c0, fn_a8230, fn_a8700, fn_c1cb0
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8eba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8eba0 */ push(r13);
    /* 8eba2 */ push(r12);
    /* 8eba4 */ r12 = rsi;
    /* 8eba7 */ push(rbp);
    /* 8eba8 */ push(rbx);
    /* 8eba9 */ rbx = rdi;
    /* 8ebac */ push(rdx);
    /* 8ebad */ ecx = *(u32*)(rdi);
    /* 8ebaf */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 8ebb2 */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_ext_8ec0e; /* outside */
    /* 8ebb4 */ ebp = (u64)(rcx + 0x1);
    /* 8ebb7 */ /* test ecx, ecx */
    /* 8ebb9 */ if (((ecx & ecx) != 0)) goto L_8ebc5;
    /* 8ebbb */ push(0x8);
    /* 8ebbd */ pop(rax);
    /* 8ebbe */ /* cmp ebp, eax */
    /* 8ebc0 */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* 8ebc3 */ goto L_ext_8ebd8;

    L_8ebc5:
    /* 8ebc5 */ eax = ecx;
    /* 8ebc7 */ push(0x2);
    /* 8ebc9 */ pop(rsi);
    /* 8ebca */ /* sign extend for idiv */
    /* 8ebcb */ /* rax = rdx:rax s/ esi */
    /* 8ebcd */ eax += ecx;
    /* 8ebcf */ /* cmp eax, ebp */
    /* 8ebd1 */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* 8ebd4 */ /* cmp ecx, ebp */
    /* 8ebd6 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_8ec0e; /* outside */
    /* 8ebd8 */ rdi = (s32)ebp;
    /* 8ebdb */ rdi <<= 0x3;
    /* 8ebdf */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8ebe4 */ rsi = *(u64*)(rbx + 0x8);
    /* 8ebe8 */ /* asm: r13, rax */
    /* 8ebea */ /* test rsi, rsi */
    /* 8ebed */ if (((rsi & rsi) == 0)) goto L_ext_8ec07; /* outside */
    /* 8ebef */ rdx = (s32)*(u32*)(rbx);
    /* 8ebf2 */ rdi = r13;
    /* 8ebf5 */ rdx <<= 0x3;
    /* 8ebf9 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8ebfe */ rdi = *(u64*)(rbx + 0x8);
    /* 8ec02 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8ec07 */ *(u64*)(rbx + 0x8) = r13;
    /* 8ec0b */ *(u32*)(rbx + 0x4) = ebp;
    /* 8ec0e */ rdx = (s32)*(u32*)(rbx);
    /* 8ec11 */ rax = *(u64*)(rbx + 0x8);
    /* 8ec15 */ push(0x8);
    /* 8ec17 */ rsi = r12;
    /* 8ec1a */ rdi = (u64)(rax rdx * 8);
    /* 8ec1e */ pop(rdx);
    /* 8ec1f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8ec24 */ *(u32*)(rbx)++;
    /* 8ec26 */ pop(rax);
    /* 8ec27 */ pop(rbx);
    /* 8ec28 */ pop(rbp);
    /* 8ec29 */ pop(r12);
    /* 8ec2b */ pop(r13);
    /* 8ec2d */ return rax;
}

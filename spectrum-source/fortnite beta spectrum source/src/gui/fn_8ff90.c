// fn_8ff90
// address 0x8ff90  size 0x38  instructions 57
// callers: fn_90020, fn_90090
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ff90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ff90 */ push(r13);
    /* 8ff92 */ push(r12);
    /* 8ff94 */ r12 = rsi;
    /* 8ff97 */ push(rbp);
    /* 8ff98 */ push(rbx);
    /* 8ff99 */ rbx = rdi;
    /* 8ff9c */ push(rdx);
    /* 8ff9d */ ecx = *(u32*)(rdi);
    /* 8ff9f */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 8ffa2 */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_ext_8fffe; /* outside */
    /* 8ffa4 */ ebp = (u64)(rcx + 0x1);
    /* 8ffa7 */ /* test ecx, ecx */
    /* 8ffa9 */ if (((ecx & ecx) != 0)) goto L_8ffb5;
    /* 8ffab */ push(0x8);
    /* 8ffad */ pop(rax);
    /* 8ffae */ /* cmp ebp, eax */
    /* 8ffb0 */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* 8ffb3 */ goto L_ext_8ffc8;

    L_8ffb5:
    /* 8ffb5 */ eax = ecx;
    /* 8ffb7 */ push(0x2);
    /* 8ffb9 */ pop(rsi);
    /* 8ffba */ /* sign extend for idiv */
    /* 8ffbb */ /* rax = rdx:rax s/ esi */
    /* 8ffbd */ eax += ecx;
    /* 8ffbf */ /* cmp eax, ebp */
    /* 8ffc1 */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* 8ffc4 */ /* cmp ecx, ebp */
    /* 8ffc6 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_8fffe; /* outside */
    /* 8ffc8 */ rdi = (s32)ebp;
    /* 8ffcb */ /* asm: rdi, rdi, 0x14 */
    /* 8ffcf */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8ffd4 */ rsi = *(u64*)(rbx + 0x8);
    /* 8ffd8 */ /* asm: r13, rax */
    /* 8ffda */ /* test rsi, rsi */
    /* 8ffdd */ if (((rsi & rsi) == 0)) goto L_ext_8fff7; /* outside */
    /* 8ffdf */ rdx = (s32)*(u32*)(rbx);
    /* 8ffe2 */ rdi = r13;
    /* 8ffe5 */ /* asm: rdx, rdx, 0x14 */
    /* 8ffe9 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8ffee */ rdi = *(u64*)(rbx + 0x8);
    /* 8fff2 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 8fff7 */ *(u64*)(rbx + 0x8) = r13;
    /* 8fffb */ *(u32*)(rbx + 0x4) = ebp;
    /* 8fffe */ rdi = (s32)*(u32*)(rbx);
    /* 90001 */ rsi = r12;
    /* 90004 */ /* asm: rdi, rdi, 0x14 */
    /* 90008 */ rdi += *(u64*)(rbx + 0x8);
    /* 9000c */ push(0x14);
    /* 9000e */ pop(rdx);
    /* 9000f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 90014 */ *(u32*)(rbx)++;
    /* 90016 */ pop(rax);
    /* 90017 */ pop(rbx);
    /* 90018 */ pop(rbp);
    /* 90019 */ pop(r12);
    /* 9001b */ pop(r13);
    /* 9001d */ return rax;
}

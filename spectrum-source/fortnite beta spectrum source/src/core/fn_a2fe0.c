// fn_a2fe0
// address 0xa2fe0  size 0x74  instructions 48
// callers: fn_a3070, fn_a3140
// calls:   fn_85d60
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2fe0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2fe0 */ push(r15);
    /* a2fe2 */ r15 = r9;
    /* a2fe5 */ push(r14);
    /* a2fe7 */ push(r13);
    /* a2fe9 */ r13d = ecx;
    /* a2fec */ push(r12);
    /* a2fee */ r12d = edx;
    /* a2ff1 */ push(rbp);
    /* a2ff2 */ ebp = esi;
    /* a2ff4 */ push(rbx);
    /* a2ff5 */ rsp -= 0x18;
    /* a2ff9 */ rbx = *(u64*)(rdi + 0x20);
    /* a2ffd */ rax = (s32)*(u32*)(rdi + 0x28);
    /* a3001 */ r14 = (u64)(rbx rax * 8);

    L_a3005:
    /* a3005 */ /* cmp rbx, r14 */
    /* a3008 */ if (((u64)rbx >= (u64)r14)) goto L_a3052;
    /* a300a */ rcx = *(u64*)(rbx);
    /* a300d */ eax = *(u32*)(rcx + 0x4);
    /* a3010 */ /* cmp eax, r12d */
    /* a3013 */ sil = ((eax != r12d) ? 1 : 0); /* setne */
    /* a3017 */ /* cmp eax, ebp */
    /* a3019 */ dl = ((eax != ebp) ? 1 : 0); /* setne */
    /* a301c */ /* test sil, dl */
    /* a301f */ if (((sil & dl) == 0)) goto L_a3026;
    /* a3021 */ /* cmp eax, r13d */
    /* a3024 */ if ((eax != r13d)) goto L_a302c;

    L_a3026:
    /* a3026 */ rbx += 0x8;
    /* a302a */ goto L_a3005;

    L_a302c:
    /* a302c */ rdx = *(u64*)(rsp + 0x50);
    /* a3031 */ rcx += 0x8;
    /* a3035 */ rdi = r8;
    /* a3038 */ rsi = r15;
    /* a303b */ *(u64*)(rsp + 0x8) = r8;
    /* a3040 */ fn_85d60(a0, a1, a2, a3, a4, a5);
    /* a3045 */ r8 = *(u64*)(rsp + 0x8);
    /* a304a */ /* test al, al */
    /* a304c */ if (((al & al) == 0)) goto L_a3026;
    /* a304e */ eax ^= eax;
    /* a3050 */ goto L_ext_a3054;

    L_a3052:
    /* a3052 */ al = 0x1;
    /* a3054 */ rsp += 0x18;
    /* a3058 */ pop(rbx);
    /* a3059 */ pop(rbp);
    /* a305a */ pop(r12);
    /* a305c */ pop(r13);
    /* a305e */ pop(r14);
    /* a3060 */ pop(r15);
    /* a3062 */ return rax;
}

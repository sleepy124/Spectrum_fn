// fn_b2e30
// address 0xb2e30  size 0xce  instructions 100
// callers: (none)
// calls:   fn_87a80, fn_87b90, fn_a4ca0, fn_d59e0, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2e30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2e30 */ ecx = *(u32*)(rdi + 0x2A0);
    /* b2e36 */ edx ^= edx;

    L_b2e38:
    /* b2e38 */ /* cmp ecx, edx */
    /* b2e3a */ if (((s32)ecx <= (s32)edx)) goto L_b2e52;
    /* b2e3c */ /* asm: rax, rdx, 0x88 */
    /* b2e43 */ rax += *(u64*)(rdi + 0x2A8);
    /* b2e4a */ rdx++;
    /* b2e4d */ /* cmp *(u32*)(rax), esi */
    /* b2e4f */ if ((*(u32*)(rax) != esi)) goto L_b2e38;
    /* b2e51 */ return rax;

    L_b2e52:
    /* b2e52 */ push(r13);
    /* b2e54 */ push(r12);
    /* b2e56 */ push(rbp);
    /* b2e57 */ ebp = esi;
    /* b2e59 */ esi ^= esi;
    /* b2e5b */ push(rbx);
    /* b2e5c */ rbx = rdi;
    /* b2e5f */ rsp -= 0x98;
    /* b2e66 */ *(u64*)(rsp + 0x34) &= 0x0;
    /* b2e6c */ *(u64*)(rsp + 0x3C) &= 0x0;
    /* b2e72 */ *(u64*)(rsp + 0x44) &= 0x0;
    /* b2e78 */ *(u64*)(rsp + 0x4C) &= 0x0;
    /* b2e7e */ *(u64*)(rsp + 0x54) &= 0x0;
    /* b2e84 */ *(u64*)(rsp + 0x5C) &= 0x0;
    /* b2e8a */ *(u64*)(rsp + 0x68) &= 0x0;
    /* b2e90 */ *(u64*)(rsp + 0x70) &= 0x0;
    /* b2e96 */ *(u64*)(rsp + 0x80) &= 0x0;
    /* b2e9f */ *(u64*)(rsp + 0x88) &= 0x0;
    /* b2ea8 */ push(0x18);
    /* b2eaa */ pop(rdx);
    /* b2eab */ rdi = (u64)(rsp + 0x78);
    /* b2eb0 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b2eb5 */ edx = 0x88;
    /* b2eba */ esi ^= esi;
    /* b2ebc */ rdi = (u64)(rsp + 0x8);
    /* b2ec1 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* b2ec6 */ ecx = *(u32*)(rbx + 0x2A0);
    /* b2ecc */ /* cmp ecx, *(u32*)(rbx + 0x2A4) */
    /* b2ed2 */ if ((ecx != *(u32*)(rbx + 0x2A4))) goto L_ext_b2f4b; /* outside */
    /* b2ed4 */ r12d = (u64)(rcx + 0x1);
    /* b2ed8 */ /* test ecx, ecx */
    /* b2eda */ if (((ecx & ecx) != 0)) goto L_b2ee8;
    /* b2edc */ push(0x8);
    /* b2ede */ pop(rax);
    /* b2edf */ /* cmp r12d, eax */
    /* b2ee2 */ if (((s32)r12d < (s32)eax)) r12d = eax;
    /* b2ee6 */ goto L_ext_b2efe;

    L_b2ee8:
    /* b2ee8 */ eax = ecx;
    /* b2eea */ push(0x2);
    /* b2eec */ pop(rsi);
    /* b2eed */ /* sign extend for idiv */
    /* b2eee */ /* rax = rdx:rax s/ esi */
    /* b2ef0 */ eax += ecx;
    /* b2ef2 */ /* cmp eax, r12d */
    /* b2ef5 */ if (((s32)eax >= (s32)r12d)) r12d = eax;
    /* b2ef9 */ /* cmp ecx, r12d */
    /* b2efc */ if (((s32)ecx >= (s32)r12d)) goto L_ext_b2f4b; /* outside */
    /* b2efe */ rdi = (s32)r12d;
    /* b2f01 */ /* asm: rdi, rdi, 0x88 */
    /* b2f08 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* b2f0d */ rsi = *(u64*)(rbx + 0x2A8);
    /* b2f14 */ /* asm: r13, rax */
    /* b2f16 */ /* test rsi, rsi */
    /* b2f19 */ if (((rsi & rsi) == 0)) goto L_ext_b2f3d; /* outside */
    /* b2f1b */ rdx = (s32)*(u32*)(rbx + 0x2A0);
    /* b2f22 */ rdi = r13;
    /* b2f25 */ /* asm: rdx, rdx, 0x88 */
    /* b2f2c */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b2f31 */ rdi = *(u64*)(rbx + 0x2A8);
    /* b2f38 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b2f3d */ *(u64*)(rbx + 0x2A8) = r13;
    /* b2f44 */ *(u32*)(rbx + 0x2A4) = r12d;
    /* b2f4b */ rdi = (s32)*(u32*)(rbx + 0x2A0);
    /* b2f52 */ edx = 0x88;
    /* b2f57 */ rsi = (u64)(rsp + 0x8);
    /* b2f5c */ /* asm: rdi, rdi, 0x88 */
    /* b2f63 */ rdi += *(u64*)(rbx + 0x2A8);
    /* b2f6a */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* b2f6f */ *(u32*)(rbx + 0x2A0)++;
    /* b2f75 */ rdi = (u64)(rsp + 0x78);
    /* b2f7a */ fn_a4ca0(a0, a1, a2, a3, a4, a5);
    /* b2f7f */ rdi = *(u64*)(rsp + 0x88);
    /* b2f87 */ /* test rdi, rdi */
    /* b2f8a */ if (((rdi & rdi) == 0)) goto L_ext_b2f91; /* outside */
    /* b2f8c */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b2f91 */ rdi = *(u64*)(rsp + 0x70);
    /* b2f96 */ /* test rdi, rdi */
    /* b2f99 */ if (((rdi & rdi) == 0)) goto L_ext_b2fa0; /* outside */
    /* b2f9b */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* b2fa0 */ rax = (s32)*(u32*)(rbx + 0x2A0);
    /* b2fa7 */ rax--;
    /* b2faa */ /* asm: rax, rax, 0x88 */
    /* b2fb1 */ rax += *(u64*)(rbx + 0x2A8);
    /* b2fb8 */ *(u32*)(rax) = ebp;
    /* b2fba */ rsp += 0x98;
    /* b2fc1 */ pop(rbx);
    /* b2fc2 */ pop(rbp);
    /* b2fc3 */ pop(r12);
    /* b2fc5 */ pop(r13);
    /* b2fc7 */ return rax;
}

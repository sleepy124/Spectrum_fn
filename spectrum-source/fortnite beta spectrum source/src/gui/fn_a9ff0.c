// fn_a9ff0
// address 0xa9ff0  size 0xb3  instructions 68
// callers: fn_aed50
// calls:   fn_910a0, fn_a6090, fn_a64b0, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9ff0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9ff0 */ push(r14);
    /* a9ff2 */ push(r13);
    /* a9ff4 */ push(r12);
    /* a9ff6 */ push(rbp);
    /* a9ff7 */ rbp = rdi;
    /* a9ffa */ push(rbx);
    /* a9ffb */ r12d = *(u32*)(rdi + 0x8);
    /* a9fff */ ebx = edx;
    /* aa001 */ /* cmp r12d, edx */
    /* aa004 */ if (((s32)r12d >= (s32)edx)) goto L_aa03b;
    /* aa006 */ esi = edx;
    /* aa008 */ rdi = (u64)(rdi + 0x8);
    /* aa00c */ fn_a6090(a0, a1, a2, a3, a4, a5);
    /* aa011 */ ecx = *(u32*)(rbp + 0xC);
    /* aa014 */ /* cmp ebx, ecx */
    /* aa016 */ if (((s32)ebx <= (s32)ecx)) goto L_aa038;
    /* aa018 */ push(0x8);
    /* aa01a */ pop(rax);
    /* aa01b */ /* test ecx, ecx */
    /* aa01d */ if (((ecx & ecx) == 0)) goto L_aa029;
    /* aa01f */ eax = ecx;
    /* aa021 */ push(0x2);
    /* aa023 */ pop(rsi);
    /* aa024 */ /* sign extend for idiv */
    /* aa025 */ /* rax = rdx:rax s/ esi */
    /* aa027 */ eax += ecx;

    L_aa029:
    /* aa029 */ /* cmp ebx, eax */
    /* aa02b */ rdi = (u64)(rbp + 0x8);
    /* aa02f */ if (/* ge */ flags) eax = ebx;
    /* aa032 */ /* asm: esi, eax */
    /* aa033 */ fn_a6090(a0, a1, a2, a3, a4, a5);

    L_aa038:
    /* aa038 */ *(u32*)(rbp + 0x8) = ebx;

    L_aa03b:
    /* aa03b */ *(u32*)(rbp + 0x4) = ebx;
    /* aa03e */ rdi = *(u64*)(rbp + 0x10);
    /* aa042 */ esi ^= esi;
    /* aa044 */ push(0x20);
    /* aa046 */ pop(rdx);
    /* aa047 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* aa04c */ push(0x20);
    /* aa04e */ pop(r14);
    /* aa050 */ push(0x1);
    /* aa052 */ pop(r13);

    L_aa054:
    /* aa054 */ /* cmp r13d, ebx */
    /* aa057 */ if (((s32)r13d >= (s32)ebx)) goto L_aa09a;
    /* aa059 */ rdi = *(u64*)(rbp + 0x10);
    /* aa05d */ rdi += r14;
    /* aa060 */ /* cmp r13d, r12d */
    /* aa063 */ if (((s32)r13d < (s32)r12d)) goto L_aa07a;
    /* aa065 */ *(u64*)(rdi) &= 0x0;
    /* aa069 */ *(u64*)(rdi + 0x8) &= 0x0;
    /* aa06e */ *(u64*)(rdi + 0x10) &= 0x0;
    /* aa073 */ *(u64*)(rdi + 0x18) &= 0x0;
    /* aa078 */ goto L_aa091;

    L_aa07a:
    /* aa07a */ esi ^= esi;
    /* aa07c */ fn_a64b0(a0, a1, a2, a3, a4, a5);
    /* aa081 */ rdi = *(u64*)(rbp + 0x10);
    /* aa085 */ esi ^= esi;
    /* aa087 */ rdi = (u64)(rdi r14 + 0x10);
    /* aa08c */ fn_910a0(a0, a1, a2, a3, a4, a5);

    L_aa091:
    /* aa091 */ r13d++;
    /* aa094 */ r14 += 0x20;
    /* aa098 */ goto L_aa054;

    L_aa09a:
    /* aa09a */ pop(rbx);
    /* aa09b */ pop(rbp);
    /* aa09c */ pop(r12);
    /* aa09e */ pop(r13);
    /* aa0a0 */ pop(r14);
    /* aa0a2 */ return rax;
}

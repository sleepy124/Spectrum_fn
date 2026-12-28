// fn_aed50
// address 0xaed50  size 0x5c  instructions 97
// callers: fn_b0460
// calls:   fn_a9ff0, fn_d5a50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_aed50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* aed50 */ push(r13);
    /* aed52 */ push(r12);
    /* aed54 */ push(rbp);
    /* aed55 */ push(rbx);
    /* aed56 */ rbx = rdi;
    /* aed59 */ push(rdx);
    /* aed5a */ push(0x1);
    /* aed5c */ pop(rcx);
    /* aed5d */ /* cmp *(u16*)(rdi + 0x228), 0x0 */
    /* aed65 */ push(0x2);
    /* aed67 */ edx = (s16)*(u16*)(rdi + 0x202);
    /* aed6e */ pop(rbp);
    /* aed6f */ if (/* le */ flags) ebp = ecx;
    /* aed72 */ /* test *(u8*)(rdi + 0x6), 0x10 */
    /* aed76 */ eax = *(u32*)(rdi + 0x6C);
    /* aed79 */ if (/* e */ flags) ecx = edx;
    /* aed7c */ r12d = ecx;
    /* aed7f */ /* cmp eax, edx */
    /* aed81 */ if (((s32)eax > (s32)edx)) goto L_aeda8;
    /* aed83 */ edx = (u64)(rax + 0x1F);
    /* aed86 */ rsi = *(u64*)(rdi + 0x50);
    /* aed8a */ rdi = *(u64*)(rdi + 0x58);
    /* aed8e */ r13d ^= r13d;
    /* aed91 */ edx >>= 0x5;
    /* aed94 */ rdx = (s32)edx;
    /* aed97 */ rdx <<= 0x2;
    /* aed9b */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* aeda0 */ /* test eax, eax */
    /* aeda2 */ r13b = (((eax & eax) != 0) ? 1 : 0); /* setne */
    /* aeda6 */ goto L_ext_aedac;

    L_aeda8:
    /* aeda8 */ push(0x1);
    /* aedaa */ pop(r13);
    /* aedac */ eax = ebp;
    /* aedae */ rdi = *(u64*)(rbx + 0x1A0);
    /* aedb5 */ eax *= r12d;
    /* aedb9 */ ebp = (u64)(rbp rax + 0x1);
    /* aedbd */ rax = *(u64*)(rbx + 0x188);
    /* aedc4 */ ebp += r13d;
    /* aedc7 */ rsi = *(u64*)(rax + 0x2C0);
    /* aedce */ edx = ebp;
    /* aedd0 */ fn_a9ff0(a0, a1, a2, a3, a4, a5);
    /* aedd5 */ r13d--;
    /* aedd8 */ edx = 0xFFFFFFFF;
    /* aeddd */ eax = (u64)(rbp - 0x1);
    /* aede0 */ esi = *(u32*)(rbx + 0x228);
    /* aede6 */ if (/* ne */ flags) eax = edx;
    /* aede9 */ *(u16*)(rbx + 0x232) = 0x1;
    /* aedf2 */ edx = (u64)(r12 + 0x2);
    /* aedf7 */ *(u16*)(rbx + 0x230) = ax;
    /* aedfe */ /* test si, si */
    /* aee01 */ push(0x1);
    /* aee03 */ pop(rcx);
    /* aee04 */ if (((si & si) /* le */)) edx = ecx;
    /* aee07 */ ecx = (u64)(r12 + 0x1);
    /* aee0c */ r10d = *(u32*)(rbx + 0x6C);
    /* aee10 */ *(u16*)(rbx + 0x234) = dx;
    /* aee17 */ edx = 0x0;
    /* aee1c */ push(0x2);
    /* aee1e */ if (/* le */ flags) ecx = edx;
    /* aee21 */ pop(rsi);
    /* aee22 */ edi ^= edi;
    /* aee24 */ /* cmp r10d, edi */
    /* aee27 */ if (((s32)r10d <= (s32)edi)) goto L_ext_aee76; /* outside */
    /* aee29 */ /* asm: rdx, rdi, 0x74 */
    /* aee2d */ rdx += *(u64*)(rbx + 0x18);
    /* aee31 */ /* cmp *(u8*)(rdx + 0x69), 0x0 */
    /* aee35 */ if ((*(u8*)(rdx + 0x69) == 0x0)) goto L_ext_aee61; /* outside */
    /* aee37 */ /* cmp *(u8*)(rdx + 0x6A), 0x0 */
    /* aee3b */ if ((*(u8*)(rdx + 0x6A) == 0x0)) goto L_ext_aee61; /* outside */
    /* aee3d */ r8d = (u64)(rcx rsi);
    /* aee41 */ *(u16*)(rdx + 0x62) = si;
    /* aee45 */ r9d = esi;
    /* aee48 */ *(u16*)(rdx + 0x64) = r8w;
    /* aee4d */ r8d = *(u32*)(rbx + 0x4);
    /* aee51 */ r8d &= 0x100000;
    /* aee58 */ /* cmp r8d, 0x1 */
    /* aee5c */ /* asm: esi, 0 */
    /* aee5f */ goto L_ext_aee6c;
    /* aee61 */ *(u16*)(rdx + 0x64) = ax;
    /* aee65 */ r9d = eax;
    /* aee68 */ *(u16*)(rdx + 0x62) = ax;
    /* aee6c */ *(u16*)(rdx + 0x60) = r9w;
    /* aee71 */ rdi++;
    /* aee74 */ goto L_ext_aee24;
    /* aee76 */ xmm0 = *(v4f32*)(rbx + 0x120);
    /* aee7d */ rax = *(u64*)(rbx + 0x180);
    /* aee84 */ *(v4f32*)(rbx + 0x130) = xmm0;
    /* aee8b */ xmm0 = *(v4f32*)(rax + 0x258);
    /* aee92 */ *(v4f32*)(rbx + 0x140) = xmm0;
    /* aee99 */ xmm0 = *(v4f32*)(rbx + 0x160);
    /* aeea0 */ *(v4f32*)(rbx + 0x150) = xmm0;
    /* aeea7 */ pop(rax);
    /* aeea8 */ pop(rbx);
    /* aeea9 */ pop(rbp);
    /* aeeaa */ pop(r12);
    /* aeeac */ pop(r13);
    /* aeeae */ return rax;
}

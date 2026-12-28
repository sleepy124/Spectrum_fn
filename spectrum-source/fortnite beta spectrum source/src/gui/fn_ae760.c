// fn_ae760
// address 0xae760  size 0x65  instructions 145
// callers: fn_b0460
// calls:   fn_878f0, fn_8a770, fn_8aba0, fn_95620_333, fn_ade50, fn_ae290, fn_ae740, fn_b96f0_333
// global g_ef5f4 (width 4)
// global g_ef5f8 (width 4)
// global g_ef5fc (width 4)
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ae760(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ae760 */ push(r15);
    /* ae762 */ push(r14);
    /* ae764 */ push(r13);
    /* ae766 */ push(r12);
    /* ae768 */ r12 = rdi;
    /* ae76b */ push(rbp);
    /* ae76c */ push(rbx);
    /* ae76d */ rsp -= 0x48;
    /* ae771 */ rax = *(u64*)(g_ef650);
    /* ae778 */ esi = (s16)*(u16*)(rdi + 0x78);
    /* ae77c */ r14 = *(u64*)(rax);
    /* ae77f */ fn_ade50(a0, a1, a2, a3, a4, a5);
    /* ae784 */ xmm0 = *(f32*)(g_ef5f8);
    /* ae78c */ /* asm: xmm0, dword ptr [r14 + 0x10b4] */
    /* ae795 */ /* asm: edx, xmm0 */
    /* ae799 */ /* asm: xmm4, edx */
    /* ae79d */ *(f32*)(rsp + 0xC) = xmm4;
    /* ae7a3 */ /* cmp *(u16*)(r12 + 0x228), 0x0 */
    /* ae7ad */ if (((s16)*(u16*)(r12 + 0x228) <= (s16)0x0)) goto L_ae7bb;
    /* ae7af */ xmm1 = *(f32*)(r12 + 0xF4);
    /* ae7b9 */ goto L_ext_ae7c5;

    L_ae7bb:
    /* ae7bb */ xmm1 = *(f32*)(r12 + 0x114);
    /* ae7c5 */ xmm0 = *(f32*)(r12 + 0xE8);
    /* ae7cf */ /* asm: xmm1, xmm0 */
    /* ae7d3 */ *(f32*)(rsp + 0x8) = xmm1;
    /* ae7d9 */ /* asm: xmm1, dword ptr [rax + 4] */
    /* ae7de */ /* asm: xmm1, xmm0 */
    /* ae7e2 */ xmm0 = *(f32*)(r12 + 0xFC);
    /* ae7ec */ /* asm: xmm0, xmm1 */
    /* ae7ef */ ebx = xmm1;
    /* ae7f3 */ if (/* b */ flags) goto L_ext_ae7f9; /* outside */
    /* ae7f5 */ ebx = xmm0;
    /* ae7f9 */ xmm3 = *(f32*)(rsp + 0x8);
    /* ae7ff */ /* asm: xmm3, dword ptr [rax + 8] */
    /* ae804 */ ebp ^= ebp;
    /* ae806 */ *(f32*)(rsp + 0x18) = xmm3;
    /* ae80c */ /* cmp *(u32*)(r12 + 0x6C), ebp */
    /* ae811 */ if (((s32)*(u32*)(r12 + 0x6C) <= (s32)ebp)) goto L_ext_ae9dc; /* outside */
    /* ae817 */ rax = *(u64*)(r12 + 0x48);
    /* ae81c */ edx = ebp;
    /* ae81e */ edx >>= 0x5;
    /* ae821 */ eax = *(u32*)(rax rdx * 4);
    /* ae824 */ /* eax, ebp */
    /* ae827 */ if (/* ae */ flags) goto L_ext_ae9d4; /* outside */
    /* ae82d */ rax = *(u64*)(r12 + 0x28);
    /* ae832 */ rcx = (s16)*(u16*)(rax rbp * 2);
    /* ae837 */ r13 = rcx;
    /* ae83a */ /* asm: rcx, rcx, 0x74 */
    /* ae83e */ rcx += *(u64*)(r12 + 0x18);
    /* ae843 */ /* test *(u32*)(rcx), 0x40000020 */
    /* ae849 */ if (((*(u32*)(rcx) & 0x40000020) != 0)) goto L_ext_ae9d4; /* outside */
    /* ae84f */ /* test *(u8*)(r12 + 0x5), 0x8 */
    /* ae855 */ if (((*(u8*)(r12 + 0x5) & 0x8) == 0)) goto L_ext_ae86e; /* outside */
    /* ae857 */ /* cmp *(u8*)(r12 + 0x23B), 0x0 */
    /* ae860 */ if ((*(u8*)(r12 + 0x23B) == 0x0)) goto L_ext_ae9d4; /* outside */
    /* ae866 */ xmm1 = *(f32*)(rsp + 0x18);
    /* ae86c */ goto L_ext_ae872;
    /* ae86e */ xmm1 = ebx;
    /* ae872 */ /* cmp *(u8*)(rcx + 0x69), 0x0 */
    /* ae876 */ if ((*(u8*)(rcx + 0x69) == 0x0)) goto L_ext_ae918; /* outside */
    /* ae87c */ edx = (s16)*(u16*)(r12 + 0x78);
    /* ae882 */ esi = (s16)r13w;
    /* ae886 */ rdi = r12;
    /* ae889 */ *(u64*)(rsp + 0x10) = rcx;
    /* ae88e */ *(f32*)(rsp + 0x1C) = xmm1;
    /* ae894 */ fn_ae290(a0, a1, a2, a3, a4, a5);
    /* ae899 */ rcx = *(u64*)(rsp + 0x10);
    /* ae89e */ xmm7 = *(f32*)(rsp + 0x8);
    /* ae8a4 */ edx ^= edx;
    /* ae8a6 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* ae8ac */ /* asm: esi, eax */
    /* ae8ad */ xmm0 = *(f32*)(rcx + 0xC);
    /* ae8b2 */ *(f32*)(rsp + 0x34) = xmm7;
    /* ae8b8 */ *(f32*)(rsp + 0x3C) = xmm1;
    /* ae8be */ xmm2 = xmm0;
    /* ae8c1 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* ae8c7 */ /* asm: xmm2, dword ptr [rsp + 0xc] */
    /* ae8cd */ *(f32*)(rsp + 0x38) = xmm0;
    /* ae8d3 */ *(f32*)(rsp + 0x30) = xmm2;
    /* ae8d9 */ push(0x2);
    /* ae8db */ pop(rcx);
    /* ae8dc */ rdi = (u64)(rsp + 0x30);
    /* ae8e1 */ *(u32*)(rsp + 0x10) = esi;
    /* ae8e5 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* ae8ea */ esi = *(u32*)(rsp + 0x10);
    /* ae8ee */ rcx = (u64)(rsp + 0x2F);
    /* ae8f3 */ rdx = (u64)(rsp + 0x2E);
    /* ae8f8 */ r8d = 0x40910;
    /* ae8fe */ rdi = (u64)(rsp + 0x30);
    /* ae903 */ *(u8*)(rsp + 0x2E) = 0x0;
    /* ae908 */ *(u8*)(rsp + 0x2F) = 0x0;
    /* ae90d */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* ae912 */ /* test al, al */
    /* ae914 */ if (((al & al) == 0)) goto L_ext_ae94d; /* outside */
    /* ae916 */ goto L_ext_ae92c;
    /* ae918 */ /* cmp r13w, *(u16*)(r12 + 0x214) */
    /* ae921 */ if ((r13w == *(u16*)(r12 + 0x214))) goto L_ext_ae87c; /* outside */
    /* ae927 */ goto L_ext_ae9d4;
    /* ae92c */ edi ^= edi;
    /* ae92e */ fn_8aba0(a0, a1, a2, a3, a4, a5);
    /* ae933 */ /* test al, al */
    /* ae935 */ if (((al & al) == 0)) goto L_ext_ae94d; /* outside */
    /* ae937 */ esi = (s16)r13w;
    /* ae93b */ rdi = r12;
    /* ae93e */ fn_ae740(a0, a1, a2, a3, a4, a5);
    /* ae943 */ fn_878f0(a0, a1, a2, a3, a4, a5);
    /* ae948 */ *(u8*)(rsp + 0x2F) = 0x0;
    /* ae94d */ dl = *(u8*)(rsp + 0x2F);
    /* ae951 */ /* test dl, dl */
    /* ae953 */ if (((dl & dl) == 0)) goto L_ext_ae9a6; /* outside */
    /* ae955 */ /* cmp *(u16*)(r12 + 0x214), -0x1 */
    /* ae95f */ if ((*(u16*)(r12 + 0x214) != -0x1)) goto L_ext_ae992; /* outside */
    /* ae961 */ rax = (s16)*(u16*)(r12 + 0x21E);
    /* ae96a */ /* cmp ax, -0x1 */
    /* ae96e */ if ((ax == -0x1)) goto L_ext_ae980; /* outside */
    /* ae970 */ /* asm: rax, rax, 0x74 */
    /* ae974 */ rax += *(u64*)(r12 + 0x18);
    /* ae979 */ xmm0 = *(f32*)(rax + 0xC);
    /* ae97e */ goto L_ext_ae988;
    /* ae980 */ xmm0 = *(f32*)(g_ef5f4);
    /* ae988 */ *(f32*)(r12 + 0xE0) = xmm0;
    /* ae992 */ *(u16*)(r12 + 0x212) = r13w;
    /* ae99b */ eax = *(u32*)(r12 + 0x78);
    /* ae9a0 */ *(u16*)(r12 + 0x7A) = ax;
    /* ae9a6 */ /* cmp *(u8*)(rsp + 0x2E), 0x0 */
    /* ae9ab */ if ((*(u8*)(rsp + 0x2E) == 0x0)) goto L_ext_ae9bf; /* outside */
    /* ae9ad */ xmm0 = *(f32*)(r14 + 0x13F8);
    /* ae9b6 */ /* asm: xmm0, dword ptr [rip + 0x40c3f] */
    /* ae9bd */ if (/* a */ flags) goto L_ext_ae9c3; /* outside */
    /* ae9bf */ /* test dl, dl */
    /* ae9c1 */ if (((dl & dl) == 0)) goto L_ext_ae9d4; /* outside */
    /* ae9c3 */ *(u16*)(r12 + 0x20C) = r13w;
    /* ae9cc */ push(0x4);
    /* ae9ce */ pop(rdi);
    /* ae9cf */ fn_8a770(a0, a1, a2, a3, a4, a5);
    /* ae9d4 */ rbp++;
    /* ae9d7 */ goto L_ext_ae80c;
    /* ae9dc */ rsp += 0x48;
    /* ae9e0 */ pop(rbx);
    /* ae9e1 */ pop(rbp);
    /* ae9e2 */ pop(r12);
    /* ae9e4 */ pop(r13);
    /* ae9e6 */ pop(r14);
    /* ae9e8 */ pop(r15);
    /* ae9ea */ return rax;
}

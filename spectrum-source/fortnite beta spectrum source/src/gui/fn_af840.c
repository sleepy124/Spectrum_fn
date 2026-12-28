// fn_af840
// address 0xaf840  size 0x64  instructions 92
// callers: fn_b0460
// calls:   fn_87a80, fn_87b90, fn_af6e0, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_af840(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* af840 */ push(r14);
    /* af842 */ push(r13);
    /* af844 */ push(r12);
    /* af846 */ push(rbp);
    /* af847 */ push(rbx);
    /* af848 */ r12b = *(u8*)(rdi + 0x23A);
    /* af84f */ rbx = rdi;
    /* af852 */ /* test r12b, r12b */
    /* af855 */ if (((r12b & r12b) == 0)) goto L_ext_af8fe; /* outside */
    /* af85b */ fn_af6e0(a0, a1, a2, a3, a4, a5);
    /* af860 */ r13d = (s16)*(u16*)(rdi + 0x200);
    /* af868 */ eax ^= eax;
    /* af86a */ ecx = *(u32*)(rdi + 0x1E4);
    /* af870 */ /* cmp r13w, 0x1 */
    /* af875 */ if (((s16)r13w <= (s16)0x1)) r13d = eax;
    /* af879 */ /* cmp r13d, ecx */
    /* af87c */ if (((s32)r13d <= (s32)ecx)) goto L_ext_af8e9; /* outside */
    /* af87e */ /* test ecx, ecx */
    /* af880 */ if (((ecx & ecx) != 0)) goto L_af88e;
    /* af882 */ push(0x8);
    /* af884 */ pop(rbp);
    /* af885 */ /* cmp r13d, ebp */
    /* af888 */ if (((s32)r13d >= (s32)ebp)) ebp = r13d;
    /* af88c */ goto L_ext_af8a4;

    L_af88e:
    /* af88e */ eax = ecx;
    /* af890 */ push(0x2);
    /* af892 */ pop(rsi);
    /* af893 */ /* sign extend for idiv */
    /* af894 */ /* rax = rdx:rax s/ esi */
    /* af896 */ ebp = (u64)(rax rcx);
    /* af899 */ /* cmp ebp, r13d */
    /* af89c */ if (((s32)ebp < (s32)r13d)) ebp = r13d;
    /* af8a0 */ /* cmp ecx, ebp */
    /* af8a2 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_af8e9; /* outside */
    /* af8a4 */ edi = ebp;
    /* af8a6 */ /* asm: rdi, rdi, 0xc */
    /* af8aa */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* af8af */ rsi = *(u64*)(rbx + 0x1E8);
    /* af8b6 */ /* asm: r14, rax */
    /* af8b8 */ /* test rsi, rsi */
    /* af8bb */ if (((rsi & rsi) == 0)) goto L_ext_af8dc; /* outside */
    /* af8bd */ rdx = (s32)*(u32*)(rbx + 0x1E0);
    /* af8c4 */ rdi = r14;
    /* af8c7 */ /* asm: rdx, rdx, 0xc */
    /* af8cb */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* af8d0 */ rdi = *(u64*)(rbx + 0x1E8);
    /* af8d7 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* af8dc */ *(u64*)(rbx + 0x1E8) = r14;
    /* af8e3 */ *(u32*)(rbx + 0x1E4) = ebp;
    /* af8e9 */ *(u32*)(rbx + 0x1E0) = r13d;
    /* af8f0 */ *(u8*)(rbx + 0x1FC) = 0x1;
    /* af8f7 */ *(u8*)(rbx + 0x23A) = 0x0;
    /* af8fe */ edx = (s16)*(u16*)(rbx + 0x200);
    /* af905 */ ecx ^= ecx;
    /* af907 */ /* test dx, dx */
    /* af90a */ if (((dx & dx) == 0)) goto L_ext_af920; /* outside */
    /* af90c */ rcx = (u64)(rbx + 0x1D0);
    /* af913 */ /* cmp dx, 0x1 */
    /* af917 */ if ((dx == 0x1)) goto L_ext_af920; /* outside */
    /* af919 */ rcx = *(u64*)(rbx + 0x1E8);
    /* af920 */ /* test rcx, rcx */
    /* af923 */ if (((rcx & rcx) == 0)) goto L_ext_af92a; /* outside */
    /* af925 */ /* test r12b, r12b */
    /* af928 */ if (((r12b & r12b) != 0)) goto L_ext_af940; /* outside */
    /* af92a */ *(u64*)(rbx + 0x1F0) = rcx;
    /* af931 */ *(u32*)(rbx + 0x1F8) = edx;
    /* af937 */ pop(rbx);
    /* af938 */ pop(rbp);
    /* af939 */ pop(r12);
    /* af93b */ pop(r13);
    /* af93d */ pop(r14);
    /* af93f */ return rax;
    /* af940 */ r9d = *(u32*)(rbx + 0x6C);
    /* af944 */ esi ^= esi;
    /* af946 */ /* cmp r9d, esi */
    /* af949 */ if (((s32)r9d <= (s32)esi)) goto L_ext_af92a; /* outside */
    /* af94b */ /* asm: rdi, rsi, 0x74 */
    /* af94f */ rdi += *(u64*)(rbx + 0x18);
    /* af953 */ r8w = *(u16*)(rdi + 0x5E);
    /* af958 */ /* cmp r8w, -0x1 */
    /* af95d */ if ((r8w == -0x1)) goto L_ext_af986; /* outside */
    /* af95f */ rax = (s16)r8w;
    /* af963 */ r10d = *(u32*)(rdi + 0x34);
    /* af967 */ dil = *(u8*)(rdi + 0x71);
    /* af96b */ /* asm: rax, rax, 0xc */
    /* af96f */ edi &= 0x3;
    /* af972 */ *(u32*)(rcx rax) = r10d;
    /* af976 */ *(u16*)(rcx rax + 0x4) = si;
    /* af97b */ *(u16*)(rcx rax + 0x6) = r8w;
    /* af981 */ *(u8*)(rcx rax + 0x8) = dil;
    /* af986 */ rsi++;
    /* af989 */ goto L_ext_af946;
}

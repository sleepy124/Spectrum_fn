// fn_b48b0
// address 0xb48b0  size 0x67  instructions 130
// callers: fn_b5ff8
// calls:   fn_ad9f0, fn_b1420, fn_b4870
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b48b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b48b0 */ push(r14);
    /* b48b2 */ push(r12);
    /* b48b4 */ push(rbp);
    /* b48b5 */ push(rbx);
    /* b48b6 */ push(rdx);
    /* b48b7 */ rax = *(u64*)(g_ef650);
    /* b48be */ ebp = *(u32*)(rdi + 0x4);
    /* b48c1 */ *(u8*)(rdi + 0x23E) = 0x0;
    /* b48c8 */ r12 = *(u64*)(rax);
    /* b48cb */ ebp &= 0x10;
    /* b48ce */ if (/* ne */ flags) goto L_ext_b4a62; /* outside */
    /* b48d4 */ rbx = rdi;
    /* b48d7 */ /* cmp *(u32*)(rdi + 0x64), -0x1 */
    /* b48db */ if ((*(u32*)(rdi + 0x64) != -0x1)) goto L_b4910;
    /* b48dd */ edi = *(u32*)(rdi);
    /* b48df */ fn_b4870(a0, a1, a2, a3, a4, a5);
    /* b48e4 */ /* asm: r8, rax */
    /* b48e6 */ /* test r8, r8 */
    /* b48e9 */ if (((r8 & r8) == 0)) goto L_ext_b4a62; /* outside */
    /* b48ef */ eax = (s16)*(u16*)(r8 + 0xC);
    /* b48f4 */ /* cmp eax, *(u32*)(rbx + 0x6C) */
    /* b48f7 */ if ((eax == *(u32*)(rbx + 0x6C))) goto L_b4900;
    /* b48f9 */ *(u8*)(rbx + 0x23F) = 0x1;

    L_b4900:
    /* b4900 */ rax = r8;
    /* b4903 */ rax -= *(u64*)(r12 + 0x25F0);
    /* b490b */ *(u32*)(rbx + 0x64) = eax;
    /* b490e */ goto L_ext_b4917;

    L_b4910:
    /* b4910 */ fn_b1420(a0, a1, a2, a3, a4, a5);
    /* b4915 */ /* asm: r8, rax */
    /* b4917 */ r9d = *(u32*)(r8 + 0x4);
    /* b491b */ xmm0 = *(f32*)(r8 + 0x8);
    /* b4921 */ r10d ^= r10d;
    /* b4924 */ *(u32*)(rbx + 0x60) = r9d;
    /* b4928 */ *(f32*)(rbx + 0xE4) = xmm0;
    /* b4930 */ esi = *(u32*)(rbx + 0x6C);
    /* b4933 */ /* cmp esi, r10d */
    /* b4936 */ if (((s32)esi <= (s32)r10d)) goto L_ext_b4954; /* outside */
    /* b4938 */ /* asm: rsi, r10, 0x74 */
    /* b493c */ edx |= 0xFFFFFFFF;
    /* b493f */ rsi += *(u64*)(rbx + 0x18);
    /* b4943 */ rdi = rbx;
    /* b4946 */ fn_ad9f0(a0, a1, a2, a3, a4, a5);
    /* b494b */ r10++;
    /* b494e */ *(u8*)(rsi + 0x6F) = 0x0;
    /* b4952 */ goto L_ext_b4930;
    /* b4954 */ r10d = (s16)*(u16*)(r8 + 0xC);
    /* b4959 */ rdx = (u64)(r8 + 0x14);
    /* b495d */ edi ^= edi;
    /* b495f */ r8d = r10d;
    /* b4962 */ /* cmp r10d, ebp */
    /* b4965 */ if (((s32)r10d <= (s32)ebp)) goto L_ext_b4a0e; /* outside */
    /* b496b */ rcx = (s16)*(u16*)(rdx + 0x8);
    /* b4970 */ /* test ecx, ecx */
    /* b4972 */ if (((ecx & ecx) /* s */)) goto L_ext_b4a03; /* outside */
    /* b4978 */ /* cmp esi, ecx */
    /* b497a */ if (((s32)esi <= (s32)ecx)) goto L_ext_b4a03; /* outside */
    /* b4980 */ /* asm: rax, rcx, 0x74 */
    /* b4984 */ rax += *(u64*)(rbx + 0x18);
    /* b4988 */ /* test r9d, 0x1 */
    /* b498f */ r12b = *(u8*)(rdx + 0xE);
    /* b4993 */ if (/* e */ flags) goto L_ext_b49ae; /* outside */
    /* b4995 */ xmm0 = *(f32*)(rdx);
    /* b4999 */ /* test r12d, 0x10 */
    /* b49a0 */ if (((r12d & 0x10) == 0)) goto L_ext_b49a9; /* outside */
    /* b49a2 */ *(f32*)(rax + 0x1C) = xmm0;
    /* b49a7 */ goto L_ext_b49ae;
    /* b49a9 */ *(f32*)(rax + 0x10) = xmm0;
    /* b49ae */ /* test r9d, 0x2 */
    /* b49b5 */ if (((r9d & 0x2) == 0)) goto L_ext_b49bf; /* outside */
    /* b49b7 */ cx = *(u16*)(rdx + 0xA);
    /* b49bb */ *(u16*)(rax + 0x56) = cx;
    /* b49bf */ ecx = (s16)*(u16*)(rax + 0x56);
    /* b49c3 */ push(0x1);
    /* b49c5 */ pop(r14);
    /* b49c7 */ r14 <<= cl;
    /* b49ca */ rdi |= r14;
    /* b49cd */ /* test r9d, 0x4 */
    /* b49d4 */ if (((r9d & 0x4) == 0)) goto L_ext_b49ec; /* outside */
    /* b49d6 */ ecx = r12d;
    /* b49d9 */ ecx &= 0xC;
    /* b49dc */ /* cmp cl, 0xC */
    /* b49df */ if ((cl == 0xC)) goto L_ext_b49ec; /* outside */
    /* b49e1 */ /* cmp cl, 0x4 */
    /* b49e4 */ *(u8*)(rax + 0x68) = ((cl == 0x4) ? 1 : 0); /* sete */
    /* b49e8 */ *(u8*)(rax + 0x67) = ((cl == 0x4) ? 1 : 0); /* sete */
    /* b49ec */ ecx = *(u32*)(rdx + 0xC);
    /* b49ef */ r12d &= 0x3;
    /* b49f3 */ *(u16*)(rax + 0x5E) = cx;
    /* b49f7 */ cl = *(u8*)(rax + 0x71);
    /* b49fa */ ecx &= 0xFFFFFFFC;
    /* b49fd */ ecx |= r12d;
    /* b4a00 */ *(u8*)(rax + 0x71) = cl;
    /* b4a03 */ ebp++;
    /* b4a05 */ rdx += 0x10;
    /* b4a09 */ goto L_ext_b4962;
    /* b4a0e */ push(0x1);
    /* b4a10 */ ecx = r10d;
    /* b4a13 */ pop(rax);
    /* b4a14 */ rax <<= cl;
    /* b4a17 */ push(-0x1);
    /* b4a19 */ pop(rdx);
    /* b4a1a */ rax--;
    /* b4a1d */ /* cmp r8w, 0x40 */
    /* b4a22 */ if ((r8w == 0x40)) rax = rdx;
    /* b4a26 */ edx ^= edx;
    /* b4a28 */ /* cmp rdi, rax */
    /* b4a2b */ if ((rdi == rax)) goto L_ext_b4a42; /* outside */
    /* b4a2d */ /* cmp esi, edx */
    /* b4a2f */ if (((s32)esi <= (s32)edx)) goto L_ext_b4a42; /* outside */
    /* b4a31 */ /* asm: rax, rdx, 0x74 */
    /* b4a35 */ rax += *(u64*)(rbx + 0x18);
    /* b4a39 */ *(u16*)(rax + 0x56) = dx;
    /* b4a3d */ rdx++;
    /* b4a40 */ goto L_ext_b4a2d;
    /* b4a42 */ eax ^= eax;
    /* b4a44 */ /* cmp esi, eax */
    /* b4a46 */ if (((s32)esi <= (s32)eax)) goto L_ext_b4a62; /* outside */
    /* b4a48 */ /* asm: rdx, rax, 0x74 */
    /* b4a4c */ rdx += *(u64*)(rbx + 0x18);
    /* b4a50 */ rcx = (s16)*(u16*)(rdx + 0x56);
    /* b4a55 */ rdx = *(u64*)(rbx + 0x28);
    /* b4a59 */ *(u16*)(rdx rcx * 2) = ax;
    /* b4a5d */ rax++;
    /* b4a60 */ goto L_ext_b4a44;
    /* b4a62 */ pop(rax);
    /* b4a63 */ pop(rbx);
    /* b4a64 */ pop(rbp);
    /* b4a65 */ pop(r12);
    /* b4a67 */ pop(r14);
    /* b4a69 */ return rax;
}

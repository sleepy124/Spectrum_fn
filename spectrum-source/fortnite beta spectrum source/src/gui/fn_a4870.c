// fn_a4870
// address 0xa4870  size 0x169  instructions 127
// callers: fn_a4a10, fn_a9830
// calls:   fn_864b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4870 */ push(r15);
    /* a4872 */ /* asm: xmm1, xmm0 */
    /* a4876 */ xmm0 = 0;
    /* a4879 */ cl = 0x1;
    /* a487b */ push(r14);
    /* a487d */ r15d ^= r15d;
    /* a4880 */ r14 = rdi;
    /* a4883 */ xmm2 = xmm0;
    /* a4886 */ push(r13);
    /* a4888 */ xmm3 = xmm0;
    /* a488b */ r13 = rdx;
    /* a488e */ push(r12);
    /* a4890 */ r12 = rsi;
    /* a4893 */ push(rbp);
    /* a4894 */ rbp = rsi;
    /* a4897 */ push(rbx);
    /* a4898 */ rbx = rsi;
    /* a489b */ rsp -= 0x38;

    L_a489f:
    /* a489f */ /* cmp rbx, r13 */
    /* a48a2 */ if (((u64)rbx >= (u64)r13)) goto L_ext_a49e5; /* outside */
    /* a48a8 */ eax = (s8)*(u8*)(rbx);
    /* a48ab */ rsi = (u64)(rbx + 0x1);
    /* a48af */ *(u32*)(rsp + 0x2C) = eax;
    /* a48b3 */ /* cmp eax, 0x7F */
    /* a48b6 */ if (((u32)eax <= (u32)0x7F)) goto L_a4906;
    /* a48b8 */ rsi = rbx;
    /* a48bb */ rdx = r13;
    /* a48be */ rdi = (u64)(rsp + 0x2C);
    /* a48c3 */ *(u8*)(rsp + 0x1B) = cl;
    /* a48c7 */ *(f32*)(rsp + 0x1C) = xmm1;
    /* a48cd */ *(f32*)(rsp + 0x14) = xmm0;
    /* a48d3 */ *(f32*)(rsp + 0x10) = xmm2;
    /* a48d9 */ *(f32*)(rsp + 0xC) = xmm3;
    /* a48df */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* a48e4 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* a48ea */ cl = *(u8*)(rsp + 0x1B);
    /* a48ee */ rsi = (s32)eax;
    /* a48f1 */ xmm0 = *(f32*)(rsp + 0x14);
    /* a48f7 */ xmm2 = *(f32*)(rsp + 0x10);
    /* a48fd */ xmm3 = *(f32*)(rsp + 0xC);
    /* a4903 */ rsi += rbx;

    L_a4906:
    /* a4906 */ eax = *(u32*)(rsp + 0x2C);
    /* a490a */ /* cmp eax, 0x1F */
    /* a490d */ if (((u32)eax > (u32)0x1F)) goto L_a4921;
    /* a490f */ /* cmp eax, 0xA */
    /* a4912 */ if ((eax == 0xA)) goto L_a49cc;
    /* a4918 */ /* cmp eax, 0xD */
    /* a491b */ if ((eax == 0xD)) goto L_ext_a49d9; /* outside */

    L_a4921:
    /* a4921 */ /* cmp *(u32*)(r14), eax */
    /* a4924 */ if (((s32)*(u32*)(r14) <= (s32)eax)) goto L_a4933;
    /* a4926 */ rdi = *(u64*)(r14 + 0x8);
    /* a492a */ edx = eax;
    /* a492c */ xmm4 = *(f32*)(rdi rdx * 4);
    /* a4931 */ goto L_a4939;

    L_a4933:
    /* a4933 */ xmm4 = *(f32*)(r14 + 0x10);

    L_a4939:
    /* a4939 */ /* cmp eax, 0x20 */
    /* a493c */ dl = ((eax == 0x20) ? 1 : 0); /* sete */
    /* a493f */ /* cmp eax, 0x9 */
    /* a4942 */ dil = ((eax == 0x9) ? 1 : 0); /* sete */
    /* a4946 */ edi |= edx;
    /* a4948 */ /* cmp eax, 0x3000 */
    /* a494d */ dl = ((eax == 0x3000) ? 1 : 0); /* sete */
    /* a4950 */ dl |= dil;
    /* a4953 */ if (/* ne */ flags) goto L_a4970;
    /* a4955 */ /* asm: xmm2, xmm4 */
    /* a4959 */ /* test cl, cl */
    /* a495b */ if (((cl & cl) != 0)) goto L_a4986;
    /* a495d */ /* asm: xmm0, xmm2 */
    /* a4961 */ r15 = rbp;
    /* a4964 */ /* asm: xmm3, xmm0 */
    /* a4968 */ xmm0 = 0;
    /* a496b */ xmm2 = xmm0;
    /* a496e */ goto L_a4989;

    L_a4970:
    /* a4970 */ /* test cl, cl */
    /* a4972 */ if (((cl & cl) == 0)) goto L_a497e;
    /* a4974 */ /* asm: xmm3, xmm0 */
    /* a4978 */ rbp = rbx;
    /* a497b */ xmm0 = 0;

    L_a497e:
    /* a497e */ /* asm: xmm0, xmm4 */
    /* a4982 */ edx ^= edx;
    /* a4984 */ goto L_a49aa;

    L_a4986:
    /* a4986 */ rbp = rsi;

    L_a4989:
    /* a4989 */ ecx = eax;
    /* a498b */ ecx &= 0xFFFFFFFD;
    /* a498e */ /* cmp ecx, 0x2C */
    /* a4991 */ if ((ecx == 0x2C)) goto L_a49aa;
    /* a4993 */ eax -= 0x21;
    /* a4996 */ edx = 0x44000003;
    /* a499b */ /* rdx, rax */
    /* a499f */ dl = (/* ae */ flags ? 1 : 0); /* setae */
    /* a49a2 */ /* cmp eax, 0x1F */
    /* a49a5 */ al = 0x1;
    /* a49a7 */ if (/* ae */ flags) edx = eax;

    L_a49aa:
    /* a49aa */ xmm4 = xmm3;
    /* a49ad */ /* asm: xmm4, xmm2 */
    /* a49b1 */ /* asm: xmm4, xmm1 */
    /* a49b4 */ if (/* be */ flags) goto L_ext_a49db; /* outside */
    /* a49b6 */ /* asm: xmm1, xmm2 */
    /* a49b9 */ if (/* be */ flags) goto L_a49c4;
    /* a49bb */ /* test r15, r15 */
    /* a49be */ if (((r15 & r15) != 0)) rbp = r15;
    /* a49c2 */ goto L_a49c7;

    L_a49c4:
    /* a49c4 */ rbp = rbx;

    L_a49c7:
    /* a49c7 */ rbx = rbp;
    /* a49ca */ goto L_ext_a49e5;

    L_a49cc:
    /* a49cc */ xmm0 = 0;
    /* a49cf */ dl = 0x1;
    /* a49d1 */ xmm2 = xmm0;
    /* a49d4 */ xmm3 = xmm0;
    /* a49d7 */ goto L_ext_a49db;
    /* a49d9 */ edx = ecx;
    /* a49db */ rbx = rsi;
    /* a49de */ ecx = edx;
    /* a49e0 */ goto L_a489f;
    /* a49e5 */ /* cmp rbx, r12 */
    /* a49e8 */ if ((rbx != r12)) goto L_ext_a49f1; /* outside */
    /* a49ea */ /* cmp r12, r13 */
    /* a49ed */ /* asm: rbx, 0 */
    /* a49f1 */ rsp += 0x38;
    /* a49f5 */ /* asm: rbx, rax */
    /* a49f7 */ pop(rbx);
    /* a49f8 */ pop(rbp);
    /* a49f9 */ pop(r12);
    /* a49fb */ pop(r13);
    /* a49fd */ pop(r14);
    /* a49ff */ pop(r15);
    /* a4a01 */ return rax;
}

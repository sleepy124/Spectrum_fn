// fn_ad8f0
// address 0xad8f0  size 0xd4  instructions 70
// callers: fn_83dc0, fn_9e320
// calls:   fn_ad860, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad8f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad8f0 */ push(rbp);
    /* ad8f1 */ push(rbx);
    /* ad8f2 */ rsp -= 0x18;
    /* ad8f6 */ rax = (s32)*(u32*)(rdx);
    /* ad8f9 */ *(u64*)(rsp + 0x8) = rdx;
    /* ad8fe */ /* test eax, eax */
    /* ad900 */ if (((eax & eax) == 0)) goto L_ad9bd;
    /* ad906 */ rbx = rsi;
    /* ad909 */ rsi = rdx;
    /* ad90c */ /* cmp eax, 0x1 */
    /* ad90f */ if ((eax != 0x1)) goto L_ad926;
    /* ad911 */ rdx = *(u64*)(rdx + 0x8);
    /* ad915 */ /* cmp *(u32*)(rdx + 0x20), 0x0 */
    /* ad919 */ if ((*(u32*)(rdx + 0x20) != 0x0)) goto L_ad926;
    /* ad91b */ /* cmp *(u64*)(rdx + 0x28), 0x0 */
    /* ad920 */ if ((*(u64*)(rdx + 0x28) == 0x0)) goto L_ad9bd;

    L_ad926:
    /* ad926 */ /* cmp *(u32*)(rsi + 0xB8), 0x0 */
    /* ad92d */ if (((s32)*(u32*)(rsi + 0xB8) <= (s32)0x0)) goto L_ad964;
    /* ad92f */ rdx = *(u64*)(rsi + 0x8);
    /* ad933 */ rax <<= 0x6;
    /* ad937 */ rax += rdx;

    L_ad93a:
    /* ad93a */ /* cmp *(u64*)(rdx + 0x28), 0x0 */
    /* ad93f */ if ((*(u64*)(rdx + 0x28) == 0x0)) goto L_ad95b;
    /* ad941 */ rcx = (s32)*(u32*)(rdx + 0x3C);
    /* ad945 */ /* cmp ecx, -0x1 */
    /* ad948 */ if ((ecx == -0x1)) goto L_ad95b;
    /* ad94a */ /* cmp *(u32*)(rdx + 0x38), 0x0 */
    /* ad94e */ if (((s32)*(u32*)(rdx + 0x38) <= (s32)0x0)) goto L_ad95b;
    /* ad950 */ rcx += *(u64*)(rsi + 0xC0);
    /* ad957 */ *(u64*)(rdx + 0x30) = rcx;

    L_ad95b:
    /* ad95b */ rdx += 0x40;
    /* ad95f */ /* cmp rdx, rax */
    /* ad962 */ if ((rdx != rax)) goto L_ad93a;

    L_ad964:
    /* ad964 */ ecx = *(u32*)(rbx);
    /* ad966 */ rbp = rdi;
    /* ad969 */ /* cmp ecx, *(u32*)(rbx + 0x4) */
    /* ad96c */ if ((ecx != *(u32*)(rbx + 0x4))) goto L_ad98f;
    /* ad96e */ push(0x8);
    /* ad970 */ esi = (u64)(rcx + 0x1);
    /* ad973 */ pop(rax);
    /* ad974 */ /* test ecx, ecx */
    /* ad976 */ if (((ecx & ecx) == 0)) goto L_ad982;
    /* ad978 */ eax = ecx;
    /* ad97a */ push(0x2);
    /* ad97c */ pop(rdi);
    /* ad97d */ /* sign extend for idiv */
    /* ad97e */ /* rax = rdx:rax s/ edi */
    /* ad980 */ eax += ecx;

    L_ad982:
    /* ad982 */ /* cmp esi, eax */
    /* ad984 */ rdi = rbx;
    /* ad987 */ if (/* l */ flags) esi = eax;
    /* ad98a */ fn_ad860(a0, a1, a2, a3, a4, a5);

    L_ad98f:
    /* ad98f */ rdx = (s32)*(u32*)(rbx);
    /* ad992 */ rax = *(u64*)(rbx + 0x8);
    /* ad996 */ rsi = (u64)(rsp + 0x8);
    /* ad99b */ push(0x8);
    /* ad99d */ rdi = (u64)(rax rdx * 8);
    /* ad9a1 */ pop(rdx);
    /* ad9a2 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* ad9a7 */ rax = *(u64*)(rsp + 0x8);
    /* ad9ac */ *(u32*)(rbx)++;
    /* ad9ae */ *(u32*)(rbp + 0x4)++;
    /* ad9b1 */ edx = *(u32*)(rax + 0x20);
    /* ad9b4 */ eax = *(u32*)(rax + 0x10);
    /* ad9b7 */ *(u32*)(rbp + 0xC) += edx;
    /* ad9ba */ *(u32*)(rbp + 0x8) += eax;

    L_ad9bd:
    /* ad9bd */ rsp += 0x18;
    /* ad9c1 */ pop(rbx);
    /* ad9c2 */ pop(rbp);
    /* ad9c3 */ return rax;
}

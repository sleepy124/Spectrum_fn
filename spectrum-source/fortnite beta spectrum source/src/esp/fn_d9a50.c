// fn_d9a50
// address 0xd9a50  size 0x92  instructions 55
// callers: fn_6e40c
// calls:   fn_6f23e
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9a50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9a50 */ push(r12);
    /* d9a52 */ r12 = rdi;
    /* d9a55 */ push(rbp);
    /* d9a56 */ rbp = rsi;
    /* d9a59 */ push(rbx);
    /* d9a5a */ rbx = rdx;
    /* d9a5d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9a62 */ /* test eax, eax */
    /* d9a64 */ if (((eax & eax) == 0)) goto L_d9ae0;
    /* d9a66 */ /* cmp *(u64*)(rbp), 0x0 */
    /* d9a6b */ if ((*(u64*)(rbp) == 0x0)) goto L_d9ae0;
    /* d9a6d */ eax = *(u32*)(rbp + 0x8);
    /* d9a70 */ edx = (u64)(rax - 0x2);
    /* d9a73 */ /* cmp edx, 0x3F */
    /* d9a76 */ if (((u32)edx > (u32)0x3F)) goto L_d9ae0;
    /* d9a78 */ /* cmp eax, *(u32*)(rbp + 0xC) */
    /* d9a7b */ if (((s32)eax > (s32)*(u32*)(rbp + 0xC))) goto L_d9ae0;
    /* d9a7d */ rax = *(u64*)(r12);
    /* d9a81 */ /* test rax, rax */
    /* d9a84 */ if (((rax & rax) == 0)) goto L_d9ae0;
    /* d9a86 */ rax = *(u64*)(rax + 0x330);
    /* d9a8d */ /* test rax, rax */
    /* d9a90 */ if (((rax & rax) == 0)) goto L_d9ae0;
    /* d9a92 */ rdi = r12;
    /* d9a95 */ call rax;
    /* d9a97 */ edx = eax;
    /* d9a99 */ /* cmp al, 0x6 */
    /* d9a9b */ if (((u8)al > (u8)0x6)) goto L_d9ae0;
    /* d9a9d */ *(u32*)(rbx + 0x80) &= 0x0;
    /* d9aa4 */ eax ^= eax;
    /* d9aa6 */ rdi = rbx;
    /* d9aa9 */ push(0x20);
    /* d9aab */ pop(rcx);
    /* d9aac */ /* asm: dword ptr [rdi], eax */
    /* d9aae */ *(u8*)(rbx + 0x82) = dl;
    /* d9ab4 */ eax = *(u32*)(rbp + 0x8);
    /* d9ab7 */ edx = (u64)(rax - 0x1);
    /* d9aba */ eax ^= eax;

    L_d9abc:
    /* d9abc */ /* cmp edx, eax */
    /* d9abe */ if (((s32)edx > (s32)eax)) goto L_d9ac9;

    L_d9ac0:
    /* d9ac0 */ /* cmp *(u16*)(rbx), 0x0 */
    /* d9ac4 */ al = ((*(u16*)(rbx) != 0x0) ? 1 : 0); /* setne */
    /* d9ac7 */ goto L_ext_d9ae2;

    L_d9ac9:
    /* d9ac9 */ /* cmp rax, 0x40 */
    /* d9acd */ if ((rax == 0x40)) goto L_d9ac0;
    /* d9acf */ rcx = *(u64*)(rbp);
    /* d9ad3 */ cx = *(u16*)(rcx rax * 2);
    /* d9ad7 */ *(u16*)(rbx rax * 2) = cx;
    /* d9adb */ rax++;
    /* d9ade */ goto L_d9abc;

    L_d9ae0:
    /* d9ae0 */ eax ^= eax;
    /* d9ae2 */ pop(rbx);
    /* d9ae3 */ pop(rbp);
    /* d9ae4 */ pop(r12);
    /* d9ae6 */ return rax;
}

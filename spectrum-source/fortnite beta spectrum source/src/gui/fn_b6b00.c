// fn_b6b00
// address 0xb6b00  size 0xa3  instructions 51
// callers: fn_b6bb0, fn_b6be0
// calls:   fn_864b0, fn_867c0, fn_b6480, fn_b6580
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6b00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6b00 */ /* test *(u8*)(rdi + 0x11), 0x4 */
    /* b6b04 */ if (((*(u8*)(rdi + 0x11) & 0x4) != 0)) goto L_b6ba0;
    /* b6b0a */ /* test esi, esi */
    /* b6b0c */ if (((esi & esi) /* le */)) goto L_b6ba0;
    /* b6b12 */ push(r12);
    /* b6b14 */ esi = esi;
    /* b6b16 */ push(rbp);
    /* b6b17 */ rbp = rdi;
    /* b6b1a */ push(rbx);
    /* b6b1b */ rsp -= 0x10;
    /* b6b1f */ rdi = *(u64*)(rdi + 0x20);
    /* b6b23 */ rbx = (u64)(rdi rsi);
    /* b6b27 */ rsi = rbx;
    /* b6b2a */ fn_867c0(a0, a1, a2, a3, a4, a5);
    /* b6b2f */ rdx = (s32)*(u32*)(rbp + 0x18);
    /* b6b33 */ rdi = (u64)(rsp + 0x8);
    /* b6b38 */ rsi = rbx;
    /* b6b3b */ /* asm: r12, rax */
    /* b6b3d */ rdx += *(u64*)(rbp + 0x20);
    /* b6b41 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* b6b46 */ rdx = (s32)*(u32*)(rbp + 0x18);
    /* b6b4a */ rdi = (u64)(rsp + 0xC);
    /* b6b4f */ rsi = r12;
    /* b6b52 */ rdx += *(u64*)(rbp + 0x20);
    /* b6b56 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* b6b5b */ edi = *(u32*)(rsp + 0xC);
    /* b6b5f */ fn_b6480(a0, a1, a2, a3, a4, a5);
    /* b6b64 */ ecx = eax;
    /* b6b66 */ fn_b6580(a0, a1, a2, a3, a4, a5);
    /* b6b6b */ edi = *(u32*)(rsp + 0x8);
    /* b6b6f */ esi = eax;
    /* b6b71 */ fn_b6580(a0, a1, a2, a3, a4, a5);
    /* b6b76 */ r8d = eax;
    /* b6b79 */ cl |= sil;
    /* b6b7c */ if (/* e */ flags) goto L_b6b8c;
    /* b6b7e */ fn_b6480(a0, a1, a2, a3, a4, a5);
    /* b6b83 */ /* test al, al */
    /* b6b85 */ if (((al & al) != 0)) goto L_b6b8c;
    /* b6b87 */ /* test r8b, r8b */
    /* b6b8a */ if (((r8b & r8b) == 0)) goto L_b6b94;

    L_b6b8c:
    /* b6b8c */ esi ^= 0x1;
    /* b6b8f */ ecx = esi;
    /* b6b91 */ ecx &= r8d;

    L_b6b94:
    /* b6b94 */ rsp += 0x10;
    /* b6b98 */ eax = (u8)cl;
    /* b6b9b */ pop(rbx);
    /* b6b9c */ pop(rbp);
    /* b6b9d */ pop(r12);
    /* b6b9f */ return rax;

    L_b6ba0:
    /* b6ba0 */ eax ^= eax;
    /* b6ba2 */ return rax;
}

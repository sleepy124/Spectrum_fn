// fn_c3b60
// address 0xc3b60  size 0x3e  instructions 71
// callers: fn_c3dc0
// calls:   fn_866d0, fn_b6640, fn_b82d0, fn_b83f0, fn_b8440, fn_c3000, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c3b60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c3b60 */ push(r13);
    /* c3b62 */ push(r12);
    /* c3b64 */ push(rbp);
    /* c3b65 */ rbp = rdi;
    /* c3b68 */ push(rbx);
    /* c3b69 */ rsp -= 0x18;
    /* c3b6d */ rdi = (u64)(rsp + 0xB);
    /* c3b72 */ fn_866d0(a0, a1, a2, a3, a4, a5);
    /* c3b77 */ rdi = (u64)(rsp + 0xB);
    /* c3b7c */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* c3b81 */ rbx = *(u64*)(rbp + 0x8);
    /* c3b85 */ /* asm: r12, rax */
    /* c3b87 */ /* cmp *(u8*)(rsp + 0xB), 0xA */
    /* c3b8c */ if ((*(u8*)(rsp + 0xB) == 0xA)) goto L_c3b96;

    L_c3b8e:
    /* c3b8e */ /* cmp *(u8*)(rbx + 0xC), 0x0 */
    /* c3b92 */ if ((*(u8*)(rbx + 0xC) != 0x0)) goto L_ext_c3b9e; /* outside */
    /* c3b94 */ goto L_ext_c3be4;

    L_c3b96:
    /* c3b96 */ /* cmp *(u8*)(rbx + 0x17), 0x0 */
    /* c3b9a */ if ((*(u8*)(rbx + 0x17) == 0x0)) goto L_c3b8e;
    /* c3b9c */ goto L_ext_c3c1c;
    /* c3b9e */ eax = *(u32*)(rbx + 0x8);
    /* c3ba1 */ /* cmp *(u32*)(rbx + 0x4), eax */
    /* c3ba4 */ if ((*(u32*)(rbx + 0x4) != eax)) goto L_ext_c3be4; /* outside */
    /* c3ba6 */ edx = *(u32*)(rbx);
    /* c3ba8 */ /* cmp edx, *(u32*)(rbp + 0x18) */
    /* c3bab */ if (((s32)edx >= (s32)*(u32*)(rbp + 0x18))) goto L_ext_c3be4; /* outside */
    /* c3bad */ push(0x1);
    /* c3baf */ pop(r8);
    /* c3bb1 */ rsi = rbx;
    /* c3bb4 */ rdi = rbp;
    /* c3bb7 */ push(0x1);
    /* c3bb9 */ pop(rcx);
    /* c3bba */ fn_b8440(a0, a1, a2, a3, a4, a5);
    /* c3bbf */ push(0x1);
    /* c3bc1 */ esi = *(u32*)(rbx);
    /* c3bc3 */ rdi = rbp;
    /* c3bc6 */ pop(rdx);
    /* c3bc7 */ fn_b6640(a0, a1, a2, a3, a4, a5);
    /* c3bcc */ esi = *(u32*)(rbx);
    /* c3bce */ ecx = r12d;
    /* c3bd1 */ rdx = (u64)(rsp + 0xB);
    /* c3bd6 */ rdi = rbp;
    /* c3bd9 */ fn_c3000(a0, a1, a2, a3, a4, a5);
    /* c3bde */ /* test al, al */
    /* c3be0 */ if (((al & al) != 0)) goto L_ext_c3c15; /* outside */
    /* c3be2 */ goto L_ext_c3c1c;
    /* c3be4 */ rsi = rbx;
    /* c3be7 */ rdi = rbp;
    /* c3bea */ fn_b83f0(a0, a1, a2, a3, a4, a5);
    /* c3bef */ esi = *(u32*)(rbx);
    /* c3bf1 */ ecx = r12d;
    /* c3bf4 */ rdx = (u64)(rsp + 0xB);
    /* c3bf9 */ rdi = rbp;
    /* c3bfc */ fn_c3000(a0, a1, a2, a3, a4, a5);
    /* c3c01 */ /* test al, al */
    /* c3c03 */ if (((al & al) == 0)) goto L_ext_c3c1c; /* outside */
    /* c3c05 */ esi = *(u32*)(rbx);
    /* c3c07 */ rdi = (u64)(rbx + 0x20);
    /* c3c0b */ ecx = r12d;
    /* c3c0e */ edx ^= edx;
    /* c3c10 */ fn_b82d0(a0, a1, a2, a3, a4, a5);
    /* c3c15 */ *(u32*)(rbx) += r12d;
    /* c3c18 */ *(u8*)(rbx + 0x16) = 0x0;
    /* c3c1c */ *(u8*)(rbp + 0x68) = 0x1;
    /* c3c20 */ *(u32*)(rbp + 0x64) = 0xBE99999A;
    /* c3c27 */ rsp += 0x18;
    /* c3c2b */ pop(rbx);
    /* c3c2c */ pop(rbp);
    /* c3c2d */ pop(r12);
    /* c3c2f */ pop(r13);
    /* c3c31 */ return rax;
}

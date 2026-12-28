// fn_83e50
// address 0x83e50  size 0xa3  instructions 65
// callers: fn_866d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83e50(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83e50 */ /* cmp edx, 0x7F */
    /* 83e53 */ if (((u32)edx > (u32)0x7F)) goto L_83e5b;
    /* 83e55 */ push(0x1);
    /* 83e57 */ pop(rax);
    /* 83e58 */ *(u8*)(rdi) = dl;
    /* 83e5a */ return rax;

    L_83e5b:
    /* 83e5b */ /* cmp edx, 0x7FF */
    /* 83e61 */ if (((u32)edx > (u32)0x7FF)) goto L_83e81;
    /* 83e63 */ esi--;
    /* 83e65 */ if (/* g */ flags) goto L_83e6a;

    L_83e67:
    /* 83e67 */ eax ^= eax;
    /* 83e69 */ return rax;

    L_83e6a:
    /* 83e6a */ eax = edx;
    /* 83e6c */ edx &= 0x3F;
    /* 83e6f */ push(0x2);
    /* 83e71 */ eax >>= 0x6;
    /* 83e74 */ edx += -0x80;
    /* 83e77 */ eax -= 0x40;
    /* 83e7a */ *(u8*)(rdi + 0x1) = dl;
    /* 83e7d */ *(u8*)(rdi) = al;
    /* 83e7f */ pop(rax);
    /* 83e80 */ return rax;

    L_83e81:
    /* 83e81 */ /* cmp edx, 0xFFFF */
    /* 83e87 */ if (((u32)edx > (u32)0xFFFF)) goto L_83eb3;
    /* 83e89 */ /* cmp esi, 0x2 */
    /* 83e8c */ if (((s32)esi <= (s32)0x2)) goto L_83e67;
    /* 83e8e */ eax = edx;
    /* 83e90 */ push(0x3);
    /* 83e92 */ eax >>= 0xC;
    /* 83e95 */ eax -= 0x20;
    /* 83e98 */ *(u8*)(rdi) = al;
    /* 83e9a */ eax = edx;
    /* 83e9c */ edx &= 0x3F;
    /* 83e9f */ eax >>= 0x6;
    /* 83ea2 */ edx += -0x80;
    /* 83ea5 */ eax &= 0x3F;
    /* 83ea8 */ *(u8*)(rdi + 0x2) = dl;
    /* 83eab */ eax += -0x80;
    /* 83eae */ *(u8*)(rdi + 0x1) = al;
    /* 83eb1 */ pop(rax);
    /* 83eb2 */ return rax;

    L_83eb3:
    /* 83eb3 */ /* cmp edx, 0x10FFFF */
    /* 83eb9 */ if (((u32)edx > (u32)0x10FFFF)) goto L_83e67;
    /* 83ebb */ /* cmp esi, 0x3 */
    /* 83ebe */ if (((s32)esi <= (s32)0x3)) goto L_83e67;
    /* 83ec0 */ eax = edx;
    /* 83ec2 */ push(0x4);
    /* 83ec4 */ eax >>= 0x12;
    /* 83ec7 */ eax -= 0x10;
    /* 83eca */ *(u8*)(rdi) = al;
    /* 83ecc */ eax = edx;
    /* 83ece */ eax >>= 0xC;
    /* 83ed1 */ eax &= 0x3F;
    /* 83ed4 */ eax += -0x80;
    /* 83ed7 */ *(u8*)(rdi + 0x1) = al;
    /* 83eda */ eax = edx;
    /* 83edc */ edx &= 0x3F;
    /* 83edf */ eax >>= 0x6;
    /* 83ee2 */ edx += -0x80;
    /* 83ee5 */ eax &= 0x3F;
    /* 83ee8 */ *(u8*)(rdi + 0x3) = dl;
    /* 83eeb */ eax += -0x80;
    /* 83eee */ *(u8*)(rdi + 0x2) = al;
    /* 83ef1 */ pop(rax);
    /* 83ef2 */ return rax;
}

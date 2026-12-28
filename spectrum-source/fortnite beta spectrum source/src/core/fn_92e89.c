// fn_92e89
// address 0x92e89  size 0x3a  instructions 75
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92e89(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92e89 */ rsp -= 0x20;
    /* 92e8d */ rbp = *(u64*)(rdi + 0xD8);
    /* 92e94 */ r11b = *(u8*)(rdi + 0x58);

    L_92e98:
    /* 92e98 */ /* test ebx, ebx */
    /* 92e9a */ if (((ebx & ebx) != 0)) goto L_ext_92ec3; /* outside */
    /* 92e9c */ /* test r11d, 0x1 */
    /* 92ea3 */ if (((r11d & 0x1) == 0)) goto L_ext_92ec3; /* outside */
    /* 92ea5 */ /* cmp *(u8*)(r10 + 0xB6B), 0x0 */
    /* 92ead */ if ((*(u8*)(r10 + 0xB6B) == 0x0)) goto L_ext_92ec3; /* outside */
    /* 92eaf */ /* test r9b, r9b */
    /* 92eb2 */ if (((r9b & r9b) == 0)) goto L_92eb9;

    L_92eb4:
    /* 92eb4 */ push(0x1);
    /* 92eb6 */ pop(rbx);
    /* 92eb7 */ goto L_ext_92ec3;

    L_92eb9:
    /* 92eb9 */ *(u8*)(r10 + 0xB6B) = 0x0;
    /* 92ec1 */ goto L_92eb4;
    /* 92ec3 */ push(0x3);
    /* 92ec5 */ edx = ebx;
    /* 92ec7 */ pop(rsi);
    /* 92ec8 */ rdi = rbp;
    /* 92ecb */ fn_83890(a0, a1, a2, a3, a4, a5);
    /* 92ed0 */ /* asm: rdx, rax */
    /* 92ed2 */ rax = (s32)ebx;
    /* 92ed5 */ rax = (u64)(rbp rax + 0xF0);
    /* 92edd */ rcx = (u64)(rdx + 0x10);
    /* 92ee1 */ /* test rdx, rdx */
    /* 92ee4 */ if (((rdx & rdx) != 0)) rax = rcx;
    /* 92ee8 */ al = *(u8*)(rax);
    /* 92eea */ /* cmp al, r9b */
    /* 92eed */ if ((al == r9b)) goto L_ext_92f93; /* outside */
    /* 92ef3 */ /* test r11b, r11b */
    /* 92ef6 */ if (((r11b & r11b) == 0)) goto L_ext_92f3c; /* outside */
    /* 92ef8 */ /* test ebx, ebx */
    /* 92efa */ r12b = (((ebx & ebx) == 0) ? 1 : 0); /* sete */
    /* 92efe */ r12b &= r9b;
    /* 92f01 */ if (/* e */ flags) goto L_ext_92f3c; /* outside */
    /* 92f03 */ push(0x4);
    /* 92f05 */ edx = 0x8000;
    /* 92f0a */ pop(rsi);
    /* 92f0b */ fn_83890(a0, a1, a2, a3, a4, a5);
    /* 92f10 */ /* asm: rdx, rax */
    /* 92f12 */ rax = (u64)(rbp + 0x107);
    /* 92f19 */ rcx = (u64)(rdx + 0x10);
    /* 92f1d */ /* test rdx, rdx */
    /* 92f20 */ if (((rdx & rdx) != 0)) rax = rcx;
    /* 92f24 */ r9b = *(u8*)(rax);
    /* 92f27 */ /* test r9b, r9b */
    /* 92f2a */ if (((r9b & r9b) == 0)) goto L_ext_92f41; /* outside */
    /* 92f2c */ *(u8*)(r10 + 0xB6B) = 0x1;
    /* 92f34 */ push(0x1);
    /* 92f36 */ pop(rbx);
    /* 92f37 */ goto L_92e98;
    /* 92f3c */ r12d = r9d;
    /* 92f3f */ goto L_ext_92f43;
    /* 92f41 */ ebx ^= ebx;
    /* 92f43 */ rdi = (u64)(rsp + 0x4);
    /* 92f48 */ fn_83cf0(a0, a1, a2, a3, a4, a5);
    /* 92f4d */ rdi = (u64)(rbp + 0x1308);
    /* 92f54 */ rsi = (u64)(rsp + 0x4);
    /* 92f59 */ rax = 0x100000003;
    /* 92f63 */ *(u64*)(rsp + 0x4) = rax;
    /* 92f68 */ eax = *(u32*)(rbp + 0x132C);
    /* 92f6e */ *(u32*)(rsp + 0x10) = ebx;
    /* 92f72 */ edx = (u64)(rax + 0x1);
    /* 92f75 */ *(u32*)(rsp + 0xC) = eax;
    /* 92f79 */ eax = *(u32*)(rbp + 0x1328);
    /* 92f7f */ *(u32*)(rbp + 0x132C) = edx;
    /* 92f85 */ *(u8*)(rsp + 0x14) = r12b;
    /* 92f8a */ *(u32*)(rsp + 0x18) = eax;
    /* 92f8e */ fn_92a60(a0, a1, a2, a3, a4, a5);
    /* 92f93 */ rsp += 0x20;
    /* 92f97 */ pop(rbx);
    /* 92f98 */ pop(rbp);
    /* 92f99 */ pop(r12);
    /* 92f9b */ return rax;
}

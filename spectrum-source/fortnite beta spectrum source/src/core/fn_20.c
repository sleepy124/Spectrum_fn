// fn_20
// address 0x0020  size 0x128  instructions 102
// callers: (none)
// global g_41820 (width 8)
// global g_41d1c (width 1)
// global g_4e508 (width 8)
// global g_526b0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 00020 */ push(rbp);
    /* 00021 */ rbp = rsp;
    /* 00024 */ rsp -= 0x80;
    /* 0002b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0002f */ /* test *(u8*)(g_41d1c), 0x1 */
    /* 00036 */ if (((*(u8*)(g_41d1c) & 0x1) != 0)) goto L_3d;
    /* 00038 */ goto L_ext_1b0;

    L_3d:
    /* 0003d */ fn_15a80(a0, a1, a2, a3, a4, a5);
    /* 00042 */ *(u64*)(rbp - 0x10) = rax;
    /* 00046 */ rax = *(u64*)(rbp - 0x10);
    /* 0004a */ rax -= *(u64*)(g_526b0);
    /* 00051 */ /* cmp rax, 0x80E8 */
    /* 00057 */ if (((u64)rax >= (u64)0x80E8)) goto L_5e;
    /* 00059 */ goto L_ext_1b0;

    L_5e:
    /* 0005e */ rax = *(u64*)(rbp - 0x10);
    /* 00062 */ *(u64*)(g_526b0) = rax;
    /* 00069 */ rax = *(u64*)(rbp - 0x8);
    /* 0006d */ rax = *(u64*)(rax + 0x310);
    /* 00074 */ *(u64*)(rbp - 0x18) = rax;
    /* 00078 */ fn_20a0(a0, a1, a2, a3, a4, a5);
    /* 0007d */ *(u64*)(rbp - 0x20) = rax;
    /* 00081 */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 00086 */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_8d;
    /* 00088 */ goto L_ext_1b0;

    L_8d:
    /* 0008d */ rax = *(u64*)(rbp - 0x20);
    /* 00091 */ rax = *(u64*)(rax + 0x70);
    /* 00095 */ *(u64*)(rbp - 0x28) = rax;
    /* 00099 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0009e */ if ((*(u64*)(rbp - 0x28) != 0x0)) goto L_a5;
    /* 000a0 */ goto L_ext_1b0;

    L_a5:
    /* 000a5 */ rax = *(u64*)(rbp - 0x28);
    /* 000a9 */ rax = *(u64*)(rax + 0x1A8);
    /* 000b0 */ *(u64*)(rbp - 0x30) = rax;
    /* 000b4 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 000b9 */ if ((*(u64*)(rbp - 0x30) != 0x0)) goto L_c0;
    /* 000bb */ goto L_ext_1b0;

    L_c0:
    /* 000c0 */ rax = *(u64*)(rbp - 0x30);
    /* 000c4 */ rax += 0x280;
    /* 000ca */ *(u64*)(rbp - 0x38) = rax;
    /* 000ce */ rax = *(u64*)(rbp - 0x38);
    /* 000d2 */ /* cmp *(u64*)(rax), 0x0 */
    /* 000d6 */ if ((*(u64*)(rax) != 0x0)) goto L_dd;
    /* 000d8 */ goto L_ext_1b0;

    L_dd:
    /* 000dd */ rax = *(u64*)(g_41820);
    /* 000e4 */ rax += 0x8D43558;
    /* 000ea */ *(u64*)(rbp - 0x40) = rax;
    /* 000ee */ rdi = (u64)(rbp - 0x58);
    /* 000f2 */ esi ^= esi;
    /* 000f4 */ edx = 0x18;
    /* 000f9 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 000fe */ *(u32*)(rbp - 0x5C) = 0x0;

    L_105:
    /* 00105 */ eax = *(u32*)(rbp - 0x5C);
    /* 00108 */ rcx = *(u64*)(rbp - 0x38);
    /* 0010c */ /* cmp eax, *(u32*)(rcx + 0x8) */
    /* 0010f */ if (((s32)eax >= (s32)*(u32*)(rcx + 0x8))) goto L_ext_1b0; /* outside */
    /* 00115 */ rax = *(u64*)(rbp - 0x38);
    /* 00119 */ rax = *(u64*)(rax);
    /* 0011c */ rcx = (s32)*(u32*)(rbp - 0x5C);
    /* 00120 */ rax = *(u64*)(rax rcx * 8);
    /* 00124 */ *(u64*)(rbp - 0x68) = rax;
    /* 00128 */ /* cmp *(u64*)(rbp - 0x68), 0x0 */
    /* 0012d */ if ((*(u64*)(rbp - 0x68) == 0x0)) goto L_140;
    /* 0012f */ rax = *(u64*)(rbp - 0x68);
    /* 00133 */ rax = *(u64*)(rax + 0x2E0);
    /* 0013a */ *(u64*)(rbp - 0x78) = rax;
    /* 0013e */ goto L_ext_148;

    L_140:
    /* 00140 */ eax ^= eax;
    /* 00142 */ *(u64*)(rbp - 0x78) = rax;
    /* 00146 */ goto L_ext_148;
    /* 00148 */ rax = *(u64*)(rbp - 0x78);
    /* 0014c */ *(u64*)(rbp - 0x70) = rax;
    /* 00150 */ rdi = *(u64*)(rbp - 0x70);
    /* 00154 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 00159 */ /* test al, 0x1 */
    /* 0015b */ if (((al & 0x1) != 0)) goto L_ext_15f; /* outside */
    /* 0015d */ goto L_ext_179;
    /* 0015f */ rax = *(u64*)(rbp - 0x70);
    /* 00163 */ /* cmp rax, *(u64*)(rbp - 0x18) */
    /* 00167 */ if ((rax == *(u64*)(rbp - 0x18))) goto L_ext_179; /* outside */
    /* 00169 */ rax = *(u64*)(rbp - 0x40);
    /* 0016d */ rdi = *(u64*)(rbp - 0x70);
    /* 00171 */ call rax;
    /* 00173 */ /* test al, 0x1 */
    /* 00175 */ if (((al & 0x1) != 0)) goto L_ext_179; /* outside */
    /* 00177 */ goto L_ext_17b;
    /* 00179 */ goto L_ext_1a2;
    /* 0017b */ rax = *(u64*)(rbp - 0x70);
    /* 0017f */ rax = *(u64*)(rax);
    /* 00182 */ rax = *(u64*)(rax + 0x5A8);
    /* 00189 */ rdi = *(u64*)(rbp - 0x70);
    /* 0018d */ rsi = (u64)&g_4e508;
    /* 00194 */ rdx = (u64)(rbp - 0x58);
    /* 00198 */ ecx ^= ecx;
    /* 0019a */ r8d = 0x1;
    /* 001a0 */ call rax;
    /* 001a2 */ eax = *(u32*)(rbp - 0x5C);
    /* 001a5 */ eax += 0x1;
    /* 001a8 */ *(u32*)(rbp - 0x5C) = eax;
    /* 001ab */ goto L_105;
    /* 001b0 */ rsp += 0x80;
    /* 001b7 */ pop(rbp);
    /* 001b8 */ return rax;
}

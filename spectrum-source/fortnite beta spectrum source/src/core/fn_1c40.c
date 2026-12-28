// fn_1c40
// address 0x1c40  size 0x56  instructions 44
// callers: fn_13b20
// calls:   fn_17f0
// global g_1825c (width 8)
// global g_40e50 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_1c40(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 01c40 */ push(rbp);
    /* 01c41 */ rbp = rsp;
    /* 01c44 */ rsp -= 0x40;
    /* 01c48 */ *(u32*)(rbp - 0x4) = edi;
    /* 01c4b */ edi = *(u32*)(rbp - 0x4);
    /* 01c4e */ fn_17f0(a0, a1, a2, a3, a4, a5);
    /* 01c53 */ *(u32*)(rbp - 0x8) = eax;
    /* 01c56 */ /* cmp *(u32*)(rbp - 0x8), 0x0 */
    /* 01c5a */ if (((s32)*(u32*)(rbp - 0x8) < (s32)0x0)) goto L_1c8e;
    /* 01c5c */ rcx = (s32)*(u32*)(rbp - 0x8);
    /* 01c60 */ rax = (u64)&g_40e50;
    /* 01c67 */ /* asm: rcx, rcx, 0x78 */
    /* 01c6b */ rax += rcx;
    /* 01c6e */ eax = (s8)*(u8*)(rax);
    /* 01c71 */ /* cmp eax, 0x0 */
    /* 01c74 */ if ((eax == 0x0)) goto L_1c8e;
    /* 01c76 */ rcx = (s32)*(u32*)(rbp - 0x8);
    /* 01c7a */ rax = (u64)&g_40e50;
    /* 01c81 */ /* asm: rcx, rcx, 0x78 */
    /* 01c85 */ rax += rcx;
    /* 01c88 */ *(u64*)(rbp - 0x28) = rax;
    /* 01c8c */ goto L_ext_1c96;

    L_1c8e:
    /* 01c8e */ eax ^= eax;
    /* 01c90 */ *(u64*)(rbp - 0x28) = rax;
    /* 01c94 */ goto L_ext_1c96;
    /* 01c96 */ rax = *(u64*)(rbp - 0x28);
    /* 01c9a */ *(u64*)(rbp - 0x10) = rax;
    /* 01c9e */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 01ca3 */ if ((*(u64*)(rbp - 0x10) != 0x0)) goto L_ext_1caa; /* outside */
    /* 01ca5 */ goto L_ext_1efc;
    /* 01caa */ eax = *(u32*)(rbp - 0x4);
    /* 01cad */ eax += -0x7;
    /* 01cb0 */ ecx = eax;
    /* 01cb2 */ *(u64*)(rbp - 0x30) = rcx;
    /* 01cb6 */ eax -= 0x3E;
    /* 01cb9 */ if (/* a */ flags) goto L_ext_1efc; /* outside */
    /* 01cbf */ rcx = *(u64*)(rbp - 0x30);
    /* 01cc3 */ rax = (u64)&g_1825c;
    /* 01cca */ rcx = (s32)*(u32*)(rax rcx * 4);
    /* 01cce */ rax += rcx;
    /* 01cd1 */ /* jmp rax */
    /* 01efc */ rsp += 0x40;
    /* 01f00 */ pop(rbp);
    /* 01f01 */ return rax;
}

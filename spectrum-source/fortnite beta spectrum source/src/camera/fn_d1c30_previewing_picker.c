// fn_d1c30_previewing_picker
// address 0xd1c30  size 0x1ef  instructions 123
// callers: fn_cffe0
// calls:   fn_8b1f0_calling_popitemflag_too_many_times, fn_8b340_calling_popid_too_many_times, fn_8b5e0, fn_8b600, fn_8b8a0_calling_popitemwidth_too_many_times, fn_8b920, fn_92020, fn_938e0, fn_93cc0, fn_9db80, fn_bc330, fn_c89d0, fn_c8b70, fn_cffe0, fn_d59e0
// str 0xef8c8 "context"
// str 0xefa0e "##selectable"
// str 0xefa1b "##previewing_picker"
// str 0xefa2f "Alpha Bar"
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efc50 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d1c30_previewing_picker(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d1c30 */ push(r15);
    /* d1c32 */ push(r14);
    /* d1c34 */ push(r13);
    /* d1c36 */ push(r12);
    /* d1c38 */ r12d = esi;
    /* d1c3b */ push(rbp);
    /* d1c3c */ push(rbx);
    /* d1c3d */ rsp -= 0x38;
    /* d1c41 */ r12d &= 0x6000000;
    /* d1c48 */ if (/* e */ flags) goto L_d1c56;
    /* d1c4a */ /* test esi, 0x10002 */
    /* d1c50 */ if (((esi & 0x10002) != 0)) goto L_d1e10;

    L_d1c56:
    /* d1c56 */ *(u64*)(rsp) = rdi;
    /* d1c5a */ ebx = esi;
    /* d1c5c */ rdi = (u64)&str_ef8c8; /* "context" */
    /* d1c63 */ esi ^= esi;
    /* d1c65 */ fn_9db80(a0, a1, a2, a3, a4, a5);
    /* d1c6a */ /* test al, al */
    /* d1c6c */ if (((al & al) == 0)) goto L_d1e10;
    /* d1c72 */ rax = *(u64*)(g_ef650);
    /* d1c79 */ edi = 0x10000;
    /* d1c7e */ rbp = *(u64*)(rax);
    /* d1c81 */ push(0x1);
    /* d1c83 */ pop(rsi);
    /* d1c84 */ fn_938e0(a0, a1, a2, a3, a4, a5);
    /* d1c89 */ /* test r12d, r12d */
    /* d1c8c */ if (((r12d & r12d) != 0)) goto L_d1e06;
    /* d1c92 */ xmm1 = *(f32*)(g_efc50);
    /* d1c9a */ /* asm: xmm1, dword ptr [rbp + 0x10a8] */
    /* d1ca2 */ r15d = ebx;
    /* d1ca5 */ r15d &= 0x2;
    /* d1ca9 */ *(f32*)(rsp + 0xC) = xmm1;
    /* d1caf */ fn_8b920(a0, a1, a2, a3, a4, a5);
    /* d1cb4 */ /* asm: xmm0, dword ptr [rbp + 0xc68] */
    /* d1cbc */ xmm1 = *(f32*)(rsp + 0xC);
    /* d1cc2 */ xmm3 = *(f32*)(g_efb48);
    /* d1cca */ xmm2 = *(f32*)(g_efc50);
    /* d1cd2 */ /* asm: xmm2, dword ptr [rbp + 0x10a8] */
    /* d1cda */ /* asm: xmm1, xmm0 */
    /* d1cde */ xmm0 = xmm3;
    /* d1ce1 */ /* asm: xmm0, xmm1 */
    /* d1ce6 */ *(f32*)(rsp + 0x10) = xmm2;
    /* d1cec */ /* asm: xmm1, xmm0 */
    /* d1cef */ /* asm: xmm0, xmm3 */
    /* d1cf2 */ /* asm: xmm0, xmm1 */
    /* d1cf5 */ *(f32*)(rsp + 0x14) = xmm0;
    /* d1cfb */ xmm0 = xmm2;
    /* d1cfe */ fn_93cc0(a0, a1, a2, a3, a4, a5);
    /* d1d03 */ /* cmp r15d, 0x1 */
    /* d1d07 */ /* asm: r13, r13 */
    /* d1d0a */ r13d &= 0x4;
    /* d1d0e */ r13 += 0xC;

    L_d1d12:
    /* d1d12 */ edi = r12d;
    /* d1d15 */ r14d = r15d;
    /* d1d18 */ fn_92020(a0, a1, a2, a3, a4, a5);
    /* d1d1d */ eax = r15d;
    /* d1d20 */ r14d |= 0x40001A8;
    /* d1d27 */ eax |= 0x20001A8;
    /* d1d2c */ /* test r12d, r12d */
    /* d1d2f */ if (((r12d & r12d) == 0)) r14d = eax;
    /* d1d33 */ fn_8b5e0(a0, a1, a2, a3, a4, a5);
    /* d1d38 */ edx ^= edx;
    /* d1d3a */ rcx = (u64)(rsp + 0x10);
    /* d1d3f */ esi ^= esi;
    /* d1d41 */ rdi = (u64)&str_efa0e; /* "##selectable" */
    /* d1d48 */ *(f64*)(rsp + 0x18) = xmm0;
    /* d1d4e */ fn_c8b70(a0, a1, a2, a3, a4, a5);
    /* d1d53 */ /* test al, al */
    /* d1d55 */ if (((al & al) == 0)) goto L_d1d73;
    /* d1d57 */ eax = *(u32*)(rbp + 0x2474);
    /* d1d5d */ edx = r14d;
    /* d1d60 */ edx &= 0x6000000;
    /* d1d66 */ eax &= 0xF9FFFFFF;
    /* d1d6b */ eax |= edx;
    /* d1d6d */ *(u32*)(rbp + 0x2474) = eax;

    L_d1d73:
    /* d1d73 */ rdi = (u64)(rsp + 0x18);
    /* d1d78 */ fn_8b600(a0, a1, a2, a3, a4, a5);
    /* d1d7d */ rsi = *(u64*)(rsp);
    /* d1d81 */ xmm0 = 0;
    /* d1d84 */ rdx = r13;
    /* d1d87 */ rdi = (u64)(rsp + 0x20);
    /* d1d8c */ *(v4f32*)(rsp + 0x20) = xmm0;
    /* d1d91 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* d1d96 */ ecx ^= ecx;
    /* d1d98 */ edx = r14d;
    /* d1d9b */ rsi = (u64)(rsp + 0x20);
    /* d1da0 */ rdi = (u64)&str_efa1b; /* "##previewing_picker" */
    /* d1da7 */ fn_cffe0(a0, a1, a2, a3, a4, a5);
    /* d1dac */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d1db1 */ r12d--;
    /* d1db4 */ if (/* e */ flags) goto L_d1dc4;
    /* d1db6 */ fn_bc330(a0, a1, a2, a3, a4, a5);
    /* d1dbb */ push(0x1);
    /* d1dbd */ pop(r12);
    /* d1dbf */ goto L_d1d12;

    L_d1dc4:
    /* d1dc4 */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d1dc9 */ ebx &= 0x10002;
    /* d1dcf */ if (/* ne */ flags) goto L_d1dee;
    /* d1dd1 */ fn_bc330(a0, a1, a2, a3, a4, a5);

    L_d1dd6:
    /* d1dd6 */ rsi = (u64)(rbp + 0x2474);
    /* d1ddd */ edx = 0x10000;
    /* d1de2 */ rdi = (u64)&str_efa2f; /* "Alpha Bar" */
    /* d1de9 */ fn_c89d0(a0, a1, a2, a3, a4, a5);

    L_d1dee:
    /* d1dee */ fn_8b1f0_calling_popitemflag_too_many_times(a0, a1, a2, a3, a4, a5);
    /* d1df3 */ rsp += 0x38;
    /* d1df7 */ pop(rbx);
    /* d1df8 */ pop(rbp);
    /* d1df9 */ pop(r12);
    /* d1dfb */ pop(r13);
    /* d1dfd */ pop(r14);
    /* d1dff */ pop(r15);
    /* d1e01 */ return fn_96270(a0, a1, a2, a3, a4, a5); /* tail */

    L_d1e06:
    /* d1e06 */ ebx &= 0x10002;
    /* d1e0c */ if (/* e */ flags) goto L_d1dd6;
    /* d1e0e */ goto L_d1dee;

    L_d1e10:
    /* d1e10 */ rsp += 0x38;
    /* d1e14 */ pop(rbx);
    /* d1e15 */ pop(rbp);
    /* d1e16 */ pop(r12);
    /* d1e18 */ pop(r13);
    /* d1e1a */ pop(r14);
    /* d1e1c */ pop(r15);
    /* d1e1e */ return rax;
}

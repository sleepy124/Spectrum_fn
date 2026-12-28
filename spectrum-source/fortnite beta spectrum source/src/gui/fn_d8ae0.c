// fn_d8ae0
// address 0xd8ae0  size 0x1d2  instructions 122
// callers: fn_d8cc0, fn_df920_advanced_tabs, fn_e3438_waiting_stable_playable_character
// calls:   fn_89fc0, fn_a4a10, fn_a9df0
// global g_10607a (width 8)
// global g_107e80 (width 4)
// global g_107e84 (width 4)
// global g_107e88 (width 4)
// global g_107e8c (width 4)
// global g_dfcdf0 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8ae0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8ae0 */ push(r15);
    /* d8ae2 */ r15d = esi;
    /* d8ae5 */ push(r14);
    /* d8ae7 */ r14 = rdx;
    /* d8aea */ push(r13);
    /* d8aec */ r13d = xmm0;
    /* d8af1 */ push(r12);
    /* d8af3 */ r12d = xmm1;
    /* d8af8 */ push(rbp);
    /* d8af9 */ ebp = xmm2;
    /* d8afd */ push(rbx);
    /* d8afe */ rsp -= 0x238;
    /* d8b05 */ /* asm: xmm2, dword ptr [rip + 0x2f378] */
    /* d8b0c */ *(u64*)(rsp) = rdi;
    /* d8b10 */ if (/* be */ flags) goto L_d8b1e;
    /* d8b12 */ rbx = *(u64*)(g_dfcdf0);
    /* d8b19 */ /* test rbx, rbx */
    /* d8b1c */ if (((rbx & rbx) != 0)) goto L_d8b31;

    L_d8b1e:
    /* d8b1e */ *(f32*)(rsp + 0xC) = xmm3;
    /* d8b24 */ fn_89fc0(a0, a1, a2, a3, a4, a5);
    /* d8b29 */ xmm3 = *(f32*)(rsp + 0xC);
    /* d8b2f */ /* asm: rbx, rax */

    L_d8b31:
    /* d8b31 */ xmm0 = 0;
    /* d8b34 */ /* asm: xmm3, xmm0 */
    /* d8b37 */ if (/* be */ flags) goto L_d8c1a;
    /* d8b3d */ xmm1 = *(f32*)(g_107e88);
    /* d8b45 */ ecx ^= ecx;
    /* d8b47 */ edx ^= edx;
    /* d8b49 */ xmm2 = xmm0;
    /* d8b4c */ rsi = r14;
    /* d8b4f */ xmm0 = ebp;
    /* d8b53 */ rdi = rbx;
    /* d8b56 */ *(f32*)(rsp + 0xC) = xmm3;
    /* d8b5c */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* d8b61 */ xmm3 = *(f32*)(rsp + 0xC);
    /* d8b67 */ /* asm: xmm0, xmm3 */
    /* d8b6a */ if (/* be */ flags) goto L_d8c1a;
    /* d8b70 */ xmm1 = *(f32*)(g_107e88);
    /* d8b78 */ ecx ^= ecx;
    /* d8b7a */ edx ^= edx;
    /* d8b7c */ xmm2 = 0;
    /* d8b7f */ rsi = (u64)&g_10607a;
    /* d8b86 */ xmm0 = ebp;
    /* d8b8a */ rdi = rbx;
    /* d8b8d */ *(u64*)(rsp + 0x20) = r14;
    /* d8b92 */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* d8b97 */ xmm3 = *(f32*)(rsp + 0xC);
    /* d8b9d */ xmm1 = 0;
    /* d8ba0 */ /* asm: xmm3, xmm0 */
    /* d8ba3 */ if (/* be */ flags) goto L_d8bac;
    /* d8ba5 */ xmm1 = xmm3;
    /* d8ba8 */ /* asm: xmm1, xmm0 */

    L_d8bac:
    /* d8bac */ edx ^= edx;
    /* d8bae */ rcx = (u64)(rsp + 0x20);
    /* d8bb3 */ rsi = r14;
    /* d8bb6 */ rdi = rbx;
    /* d8bb9 */ xmm2 = 0;
    /* d8bbc */ xmm0 = ebp;
    /* d8bc0 */ *(f32*)(rsp + 0xC) = xmm3;
    /* d8bc6 */ fn_a4a10(a0, a1, a2, a3, a4, a5);
    /* d8bcb */ rdx = *(u64*)(rsp + 0x20);
    /* d8bd0 */ xmm3 = *(f32*)(rsp + 0xC);
    /* d8bd6 */ eax ^= eax;

    L_d8bd8:
    /* d8bd8 */ rcx = (u64)(r14 rax);
    /* d8bdc */ /* cmp rcx, rdx */
    /* d8bdf */ if (((u64)rcx >= (u64)rdx)) goto L_d8bf6;
    /* d8be1 */ /* cmp rax, 0x1FC */
    /* d8be7 */ if ((rax == 0x1FC)) goto L_d8bf6;
    /* d8be9 */ cl = *(u8*)(r14 rax);
    /* d8bed */ *(u8*)(rsp rax + 0x30) = cl;
    /* d8bf1 */ rax++;
    /* d8bf4 */ goto L_d8bd8;

    L_d8bf6:
    /* d8bf6 */ edx = eax;
    /* d8bf8 */ r14 = (u64)(rsp + 0x30);
    /* d8bfd */ *(u8*)(rsp rdx + 0x30) = 0x2E;
    /* d8c02 */ edx = (u64)(rax + 0x1);
    /* d8c05 */ *(u8*)(rsp rdx + 0x30) = 0x2E;
    /* d8c0a */ edx = (u64)(rax + 0x2);
    /* d8c0d */ eax += 0x3;
    /* d8c10 */ *(u8*)(rsp rdx + 0x30) = 0x2E;
    /* d8c15 */ *(u8*)(rsp rax + 0x30) = 0x0;

    L_d8c1a:
    /* d8c1a */ xmm2 = 0;
    /* d8c1d */ xmm1 = ebp;
    /* d8c21 */ xmm5 = r12d;
    /* d8c26 */ /* asm: xmm3, xmm2 */
    /* d8c29 */ /* asm: xmm1, xmm5 */
    /* d8c2d */ xmm0 = xmm3;
    /* d8c30 */ /* asm: xmm1, dword ptr [rip + 0x2f254] */
    /* d8c38 */ if (/* a */ flags) goto L_d8c42;
    /* d8c3a */ xmm0 = *(f32*)(g_107e80);

    L_d8c42:
    /* d8c42 */ xmm6 = r13d;
    /* d8c47 */ edx ^= edx;
    /* d8c49 */ rax = (u64)(rsp + 0x20);
    /* d8c4e */ r8 = r14;
    /* d8c51 */ /* asm: xmm0, xmm6 */
    /* d8c55 */ *(u32*)(rsp + 0x20) = r13d;
    /* d8c5a */ rsi = rbx;
    /* d8c5d */ *(u32*)(rsp + 0x24) = r12d;
    /* d8c62 */ *(u32*)(rsp + 0x18) = r13d;
    /* d8c67 */ *(f32*)(rsp + 0x28) = xmm0;
    /* d8c6d */ xmm0 = 0;
    /* d8c70 */ /* asm: xmm3, xmm0 */
    /* d8c73 */ *(u32*)(rsp + 0x1C) = r12d;
    /* d8c78 */ *(f32*)(rsp + 0x2C) = xmm1;
    /* d8c7e */ xmm1 = xmm0;
    /* d8c81 */ xmm0 = ebp;
    /* d8c85 */ if (/* be */ flags) rax = rdx;
    /* d8c89 */ rdx = (u64)(rsp + 0x18);
    /* d8c8e */ push(rcx);
    /* d8c8f */ r9d ^= r9d;
    /* d8c92 */ ecx = r15d;
    /* d8c95 */ push(rax);
    /* d8c96 */ rdi = *(u64*)(rsp + 0x10);
    /* d8c9b */ fn_a9df0(a0, a1, a2, a3, a4, a5);
    /* d8ca0 */ rsp += 0x248;
    /* d8ca7 */ pop(rbx);
    /* d8ca8 */ pop(rbp);
    /* d8ca9 */ pop(r12);
    /* d8cab */ pop(r13);
    /* d8cad */ pop(r14);
    /* d8caf */ pop(r15);
    /* d8cb1 */ return rax;
}

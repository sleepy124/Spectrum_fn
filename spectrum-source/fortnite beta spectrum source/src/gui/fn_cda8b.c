// fn_cda8b
// address 0xcda8b  size 0x2d  instructions 122
// callers: (none)
// calls:   fn_b7140, fn_bdd90, fn_ccdc0
// global g_efb48 (width 4)
// global g_efb58 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cda8b(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cda94 */ xmm3 = *(f32*)(rsp + 0x14);
    /* cda9a */ ebx = xmm0;
    /* cda9e */ xmm2 = *(f32*)(rsp + 0x10);
    /* cdaa4 */ xmm1 = *(f32*)(rsp + 0xC);
    /* cdaaa */ esi &= 0x1;
    /* cdaad */ fn_ccdc0(a0, a1, a2, a3, a4, a5);
    /* cdab2 */ /* cmp r13d, 0x1 */
    /* cdab6 */ if (((u32)r13d > (u32)0x1)) goto L_ext_cdac9; /* outside */
    /* cdab8 */ /* test *(u8*)(rsp + 0x34), 0x40 */
    /* cdabd */ if (((*(u8*)(rsp + 0x34) & 0x40) != 0)) goto L_ext_cdac9; /* outside */
    /* cdabf */ rdi = *(u64*)(rsp + 0x38);
    /* cdac4 */ fn_bdd90(a0, a1, a2, a3, a4, a5);
    /* cdac9 */ edi = *(u32*)(rsp + 0x20);
    /* cdacd */ xmm2 = *(f32*)(rsp + 0x10);
    /* cdad3 */ xmm1 = *(f32*)(rsp + 0xC);
    /* cdad9 */ xmm4 = *(f32*)(rsp + 0x18);
    /* cdadf */ xmm3 = *(f32*)(rsp + 0x14);
    /* cdae5 */ edi &= 0x1;
    /* cdae8 */ fn_b7140(a0, a1, a2, a3, a4, a5);
    /* cdaed */ xmm1 = 0;
    /* cdaf0 */ xmm5 = ebp;
    /* cdaf4 */ /* asm: xmm0, dword ptr [rsp + 0x40] */
    /* cdafa */ xmm2 = *(f32*)(r15 + 0x24E8);
    /* cdb03 */ /* asm: xmm5, xmm1 */
    /* cdb06 */ if (/* be */ flags) goto L_ext_cdb12; /* outside */
    /* cdb08 */ /* asm: xmm0, xmm5 */
    /* cdb0c */ /* asm: xmm2, xmm0 */
    /* cdb10 */ goto L_ext_cdb22;
    /* cdb12 */ /* asm: xmm0, xmm5 */
    /* cdb15 */ xmm1 = ebp;
    /* cdb19 */ if (/* b */ flags) goto L_ext_cdb1e; /* outside */
    /* cdb1b */ xmm1 = xmm0;
    /* cdb1e */ /* asm: xmm2, xmm1 */
    /* cdb22 */ *(u8*)(r15 + 0x24EC) = 0x0;
    /* cdb2a */ *(f32*)(r15 + 0x24E8) = xmm2;
    /* cdb33 */ eax = *(u32*)(r15 + 0x1D74);
    /* cdb3a */ edx = *(u32*)(rsp + 0x34);
    /* cdb3e */ eax &= 0x800;
    /* cdb43 */ edx &= 0x200000;
    /* cdb49 */ eax |= edx;
    /* cdb4b */ if (/* ne */ flags) goto L_ext_cd889; /* outside */
    /* cdb51 */ esi = *(u32*)(rsp + 0x20);
    /* cdb55 */ xmm4 = *(f32*)(rsp + 0x18);
    /* cdb5b */ xmm0 = ebx;
    /* cdb5f */ xmm3 = *(f32*)(rsp + 0x14);
    /* cdb65 */ xmm2 = *(f32*)(rsp + 0x10);
    /* cdb6b */ xmm1 = *(f32*)(rsp + 0xC);
    /* cdb71 */ edi = *(u32*)(rsp + 0x44);
    /* cdb75 */ esi &= 0x1;
    /* cdb78 */ fn_ccdc0(a0, a1, a2, a3, a4, a5);
    /* cdb7d */ /* cmp r13d, 0x1 */
    /* cdb81 */ if (((u32)r13d > (u32)0x1)) goto L_ext_cdb94; /* outside */
    /* cdb83 */ /* test *(u8*)(rsp + 0x34), 0x40 */
    /* cdb88 */ if (((*(u8*)(rsp + 0x34) & 0x40) != 0)) goto L_ext_cdb94; /* outside */
    /* cdb8a */ rdi = *(u64*)(rsp + 0x38);
    /* cdb8f */ fn_bdd90(a0, a1, a2, a3, a4, a5);
    /* cdb94 */ rax = *(u64*)(rsp + 0x28);
    /* cdb99 */ /* asm: xmm0, dword ptr [rax] */
    /* cdb9c */ if (/* p */ flags) goto L_ext_cdba4; /* outside */
    /* cdb9e */ if (/* e */ flags) goto L_ext_cd889; /* outside */
    /* cdba4 */ rax = *(u64*)(rsp + 0x28);
    /* cdba9 */ bl = 0x1;
    /* cdbab */ *(f32*)(rax) = xmm0;
    /* cdbaf */ xmm7 = *(f32*)(g_efb48);
    /* cdbb7 */ /* asm: xmm7, dword ptr [rsp + 0x24] */
    /* cdbbc */ if (/* be */ flags) goto L_ext_cdbd4; /* outside */
    /* cdbbe */ xmm1 = *(f32*)(r14);
    /* cdbc3 */ xmm2 = *(f32*)(r14 + 0x4);
    /* cdbc9 */ xmm4 = xmm1;
    /* cdbcc */ xmm0 = xmm2;
    /* cdbcf */ goto L_ext_cdc82;
    /* cdbd4 */ rax = *(u64*)(rsp + 0x28);
    /* cdbd9 */ edi = *(u32*)(rsp + 0x20);
    /* cdbdd */ xmm1 = *(f32*)(rsp + 0xC);
    /* cdbe3 */ xmm4 = *(f32*)(rsp + 0x18);
    /* cdbe9 */ xmm3 = *(f32*)(rsp + 0x14);
    /* cdbef */ xmm2 = *(f32*)(rsp + 0x10);
    /* cdbf5 */ edi &= 0x1;
    /* cdbf8 */ xmm0 = *(f32*)(rax);
    /* cdbfc */ fn_b7140(a0, a1, a2, a3, a4, a5);
    /* cdc01 */ xmm1 = xmm0;
    /* cdc04 */ /* test r12d, 0x1 */
    /* cdc0b */ if (((r12d & 0x1) == 0)) goto L_ext_cdc1c; /* outside */
    /* cdc0d */ xmm7 = *(f32*)(g_efb48);
    /* cdc15 */ /* asm: xmm7, xmm0 */
    /* cdc19 */ xmm1 = xmm7;
    /* cdc1c */ xmm0 = *(f32*)(rsp + 0x48);
    /* cdc22 */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cdc28 */ r12d &= 0x1;
    /* cdc2c */ xmm2 = *(f32*)(rsp + 0x1C);
    /* cdc32 */ xmm3 = *(f32*)(g_efb58);
    /* cdc3a */ /* asm: xmm0, xmm1 */
    /* cdc3e */ /* asm: xmm0, dword ptr [rsp + 0x30] */
    /* cdc44 */ /* asm: xmm2, xmm0 */
    /* cdc48 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* cdc4e */ if (/* ne */ flags) goto L_ext_cdc6f; /* outside */
    /* cdc50 */ xmm5 = *(f32*)(r14 + 0xC);
    /* cdc56 */ xmm4 = xmm0;
    /* cdc59 */ xmm0 = *(f32*)(r14 + 0x4);
    /* cdc5f */ xmm1 = xmm2;
    /* cdc62 */ /* asm: xmm5, xmm3 */
    /* cdc66 */ /* asm: xmm0, xmm3 */
    /* cdc6a */ xmm2 = xmm5;
    /* cdc6d */ goto L_ext_cdc82;
    /* cdc6f */ xmm1 = *(f32*)(r14 + 0x8);
    /* cdc75 */ xmm4 = *(f32*)(r14);
    /* cdc7a */ /* asm: xmm1, xmm3 */
    /* cdc7e */ /* asm: xmm4, xmm3 */
    /* cdc82 */ rax = *(u64*)(rsp + 0x90);
    /* cdc8a */ *(f32*)(rax) = xmm4;
    /* cdc8e */ *(f32*)(rax + 0x4) = xmm0;
    /* cdc93 */ *(f32*)(rax + 0x8) = xmm1;
    /* cdc98 */ *(f32*)(rax + 0xC) = xmm2;
    /* cdc9d */ rsp += 0x58;
    /* cdca1 */ eax = ebx;
    /* cdca3 */ pop(rbx);
    /* cdca4 */ pop(rbp);
    /* cdca5 */ pop(r12);
    /* cdca7 */ pop(r13);
    /* cdca9 */ pop(r14);
    /* cdcab */ pop(r15);
    /* cdcad */ return rax;
}

// fn_bae80
// address 0xbae80  size 0x21b  instructions 126
// callers: (none)
// calls:   fn_84fb0, fn_86ef0, fn_86f40, fn_95620_333, fn_a7890, fn_a8680, fn_ad5f0, fn_b80c0, fn_b89f0
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bae80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bae80 */ push(r15);
    /* bae82 */ r15 = r9;
    /* bae85 */ push(r14);
    /* bae87 */ r14 = rsi;
    /* bae8a */ push(r13);
    /* bae8c */ push(r12);
    /* bae8e */ push(rbp);
    /* bae8f */ push(rbx);
    /* bae90 */ rbx = r8;
    /* bae93 */ rsp -= 0x48;
    /* bae97 */ rax = *(u64*)(g_ef650);
    /* bae9e */ *(u64*)(rsp) = rdi;
    /* baea2 */ *(u64*)(rsp + 0x8) = rdx;
    /* baea7 */ rbp = *(u64*)(rax);
    /* baeaa */ *(u64*)(rsp + 0x10) = rcx;
    /* baeaf */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* baeb4 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* baebb */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_bb08c;
    /* baec1 */ /* asm: r13, rax */
    /* baec3 */ xmm3 = *(f32*)(r14 + 0x4);
    /* baec9 */ xmm2 = *(f32*)(r14);
    /* baece */ rdi = (u64)(rsp + 0x30);
    /* baed3 */ xmm1 = *(f32*)(r13 + 0x11C);
    /* baedc */ r12d = *(u32*)(rbp + 0xC9C);
    /* baee3 */ xmm0 = *(f32*)(r13 + 0x118);
    /* baeec */ xmm5 = r12d;
    /* baef1 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* baef6 */ /* asm: xmm5, xmm5 */
    /* baefa */ rax = *(u64*)(r13 + 0x118);
    /* baf01 */ xmm6 = xmm0;
    /* baf04 */ /* asm: xmm6, xmm6, 0x55 */
    /* baf08 */ xmm1 = xmm6;
    /* baf0b */ *(u64*)(rsp + 0x30) = rax;
    /* baf10 */ /* asm: xmm1, xmm5 */
    /* baf14 */ /* asm: xmm5, xmm0 */
    /* baf18 */ xmm0 = *(f32*)(g_efbd0);
    /* baf20 */ *(f32*)(rsp + 0x38) = xmm5;
    /* baf26 */ *(f32*)(rsp + 0x3C) = xmm1;
    /* baf2c */ fn_b89f0(a0, a1, a2, a3, a4, a5);
    /* baf31 */ ecx ^= ecx;
    /* baf33 */ edx ^= edx;
    /* baf35 */ esi ^= esi;
    /* baf37 */ rdi = (u64)(rsp + 0x30);
    /* baf3c */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* baf41 */ /* test al, al */
    /* baf43 */ if (((al & al) == 0)) goto L_bb08c;
    /* baf49 */ xmm1 = *(f32*)(rbp + 0xC9C);
    /* baf51 */ xmm0 = 0;
    /* baf54 */ /* asm: xmm1, xmm0 */
    /* baf57 */ if (/* be */ flags) goto L_baf95;
    /* baf59 */ rbp = *(u64*)(r13 + 0x2C0);
    /* baf60 */ push(0x5);
    /* baf62 */ xmm0 = *(f32*)(g_efb48);
    /* baf6a */ pop(rdi);
    /* baf6b */ *(f32*)(rsp + 0x1C) = xmm1;
    /* baf71 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* baf76 */ rdx = (u64)(rsp + 0x38);
    /* baf7b */ r8d ^= r8d;
    /* baf7e */ xmm0 = 0;
    /* baf81 */ xmm1 = *(f32*)(rsp + 0x1C);
    /* baf87 */ /* asm: ecx, eax */
    /* baf88 */ rsi = (u64)(rsp + 0x30);
    /* baf8d */ rdi = rbp;
    /* baf90 */ fn_a7890(a0, a1, a2, a3, a4, a5);

    L_baf95:
    /* baf95 */ xmm1 = *(f32*)(rbx + 0xC);
    /* baf9a */ xmm0 = 0;
    /* baf9d */ /* asm: xmm1, xmm0 */
    /* bafa0 */ if (/* be */ flags) goto L_bb011;
    /* bafa2 */ rdi = rbx;
    /* bafa5 */ rbp = *(u64*)(r13 + 0x2C0);
    /* bafac */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bafb1 */ xmm0 = *(f32*)(rsp + 0x3C);
    /* bafb7 */ xmm2 = r12d;
    /* bafbc */ r8d ^= r8d;
    /* bafbf */ xmm1 = *(f32*)(rsp + 0x38);
    /* bafc5 */ /* asm: ecx, eax */
    /* bafc6 */ rdx = (u64)(rsp + 0x28);
    /* bafcb */ rdi = rbp;
    /* bafce */ /* asm: xmm0, xmm2 */
    /* bafd2 */ rsi = (u64)(rsp + 0x20);
    /* bafd7 */ /* asm: xmm1, xmm2 */
    /* bafdb */ *(f32*)(rsp + 0x2C) = xmm0;
    /* bafe1 */ xmm0 = r12d;
    /* bafe6 */ /* asm: xmm0, dword ptr [rsp + 0x34] */
    /* bafec */ *(f32*)(rsp + 0x28) = xmm1;
    /* baff2 */ xmm1 = r12d;
    /* baff7 */ /* asm: xmm1, dword ptr [rsp + 0x30] */
    /* baffd */ *(f32*)(rsp + 0x24) = xmm0;
    /* bb003 */ xmm0 = 0;
    /* bb006 */ *(f32*)(rsp + 0x20) = xmm1;
    /* bb00c */ fn_a8680(a0, a1, a2, a3, a4, a5);

    L_bb011:
    /* bb011 */ rdi = r15;
    /* bb014 */ rbx = *(u64*)(r13 + 0x2C0);
    /* bb01b */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bb020 */ xmm0 = *(f32*)(rsp + 0x3C);
    /* bb026 */ xmm7 = r12d;
    /* bb02b */ xmm1 = *(f32*)(rsp + 0x38);
    /* bb031 */ xmm4 = r12d;
    /* bb036 */ /* asm: xmm4, dword ptr [rsp + 0x30] */
    /* bb03c */ rdi = rbx;
    /* bb03f */ /* asm: xmm0, xmm7 */
    /* bb043 */ /* asm: xmm1, xmm7 */
    /* bb047 */ *(f32*)(rsp + 0x20) = xmm4;
    /* bb04d */ *(f32*)(rsp + 0x2C) = xmm0;
    /* bb053 */ xmm0 = r12d;
    /* bb058 */ /* asm: xmm0, dword ptr [rsp + 0x34] */
    /* bb05e */ *(f32*)(rsp + 0x28) = xmm1;
    /* bb064 */ *(f32*)(rsp + 0x24) = xmm0;
    /* bb06a */ push(rdx);
    /* bb06b */ push(rax);
    /* bb06c */ r9 = *(u64*)(rsp + 0x20);
    /* bb071 */ r8 = *(u64*)(rsp + 0x18);
    /* bb076 */ rsi = *(u64*)(rsp + 0x10);
    /* bb07b */ rcx = (u64)(rsp + 0x38);
    /* bb080 */ rdx = (u64)(rsp + 0x30);
    /* bb085 */ fn_ad5f0(a0, a1, a2, a3, a4, a5);
    /* bb08a */ pop(rcx);
    /* bb08b */ pop(rsi);

    L_bb08c:
    /* bb08c */ rsp += 0x48;
    /* bb090 */ pop(rbx);
    /* bb091 */ pop(rbp);
    /* bb092 */ pop(r12);
    /* bb094 */ pop(r13);
    /* bb096 */ pop(r14);
    /* bb098 */ pop(r15);
    /* bb09a */ return rax;
}

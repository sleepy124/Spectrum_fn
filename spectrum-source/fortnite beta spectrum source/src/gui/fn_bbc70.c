// fn_bbc70
// address 0xbbc70  size 0x175  instructions 162
// callers: (none)
// calls:   fn_84fb0, fn_869c0, fn_86a50, fn_86f40, fn_87310, fn_87570, fn_89140, fn_8a770, fn_8b080_calling_popstylecolor_too_many_times, fn_8b470, fn_8f400, fn_90020, fn_91540, fn_95620_333, fn_a77e0, fn_b64a0, fn_b64d0, fn_b96f0_333, fn_d63e0
// global g_ef650 (width 8)
// global g_efb48 (width 4)
// global g_efbd0 (width 4)
// global g_efbf0 (width 4)
// global g_efbfc (width 4)
// global g_efc00 (width 4)
// global g_efc04 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bbc70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* bbc70 */ push(r15);
    /* bbc72 */ push(r14);
    /* bbc74 */ push(r13);
    /* bbc76 */ push(r12);
    /* bbc78 */ r12 = rdi;
    /* bbc7b */ push(rbp);
    /* bbc7c */ push(rbx);
    /* bbc7d */ ebx ^= ebx;
    /* bbc7f */ rsp -= 0x68;
    /* bbc83 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* bbc88 */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* bbc8f */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_bbf2b; /* outside */
    /* bbc95 */ /* asm: rbp, rax */
    /* bbc97 */ rax = *(u64*)(g_ef650);
    /* bbc9e */ edx ^= edx;
    /* bbca0 */ rsi = r12;
    /* bbca3 */ rdi = rbp;
    /* bbca6 */ r14 = *(u64*)(rax);
    /* bbca9 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* bbcae */ esi ^= esi;
    /* bbcb0 */ rdi = r12;
    /* bbcb3 */ /* asm: r15d, eax */
    /* bbcb5 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* bbcba */ xmm1 = *(f32*)(rbp + 0x118);
    /* bbcc2 */ xmm0 = *(f32*)(rbp + 0x11C);
    /* bbcca */ rdi = r12;
    /* bbccd */ /* asm: xmm0, dword ptr [rbp + 0x150] */
    /* bbcd5 */ /* asm: r13, rax */
    /* bbcd7 */ *(f32*)(rsp + 0xC) = xmm1;
    /* bbcdd */ rsi = r13;
    /* bbce0 */ push(0x1);
    /* bbce2 */ pop(rdx);
    /* bbce3 */ ebx = xmm0;
    /* bbce7 */ xmm0 = *(f32*)(g_efbd0);
    /* bbcef */ fn_89140(a0, a1, a2, a3, a4, a5);
    /* bbcf4 */ xmm1 = *(f32*)(rsp + 0xC);
    /* bbcfa */ rdi = (u64)(rsp + 0x18);
    /* bbcff */ *(u32*)(rsp + 0x34) = ebx;
    /* bbd03 */ *(f64*)(rsp + 0x18) = xmm0;
    /* bbd09 */ xmm2 = *(f32*)(rsp + 0x18);
    /* bbd0f */ xmm0 = ebx;
    /* bbd13 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* bbd19 */ *(f32*)(rsp + 0x30) = xmm1;
    /* bbd1f */ /* asm: xmm2, xmm1 */
    /* bbd23 */ *(f32*)(rsp + 0x3C) = xmm0;
    /* bbd29 */ xmm0 = 0;
    /* bbd2c */ *(f32*)(rsp + 0x38) = xmm2;
    /* bbd32 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* bbd37 */ ecx ^= ecx;
    /* bbd39 */ edx ^= edx;
    /* bbd3b */ esi = r15d;
    /* bbd3e */ rdi = (u64)(rsp + 0x30);
    /* bbd43 */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* bbd48 */ ebx = eax;
    /* bbd4a */ /* test al, al */
    /* bbd4c */ if (((al & al) == 0)) goto L_ext_bbf2b; /* outside */
    /* bbd52 */ esi = r15d;
    /* bbd55 */ rcx = (u64)(rsp + 0x13);
    /* bbd5a */ rdx = (u64)(rsp + 0x12);
    /* bbd5f */ r8d ^= r8d;
    /* bbd62 */ rdi = (u64)(rsp + 0x30);
    /* bbd67 */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* bbd6c */ esi = r15d;
    /* bbd6f */ edx ^= edx;
    /* bbd71 */ rdi = (u64)(rsp + 0x30);
    /* bbd76 */ ebx = eax;
    /* bbd78 */ fn_87570(a0, a1, a2, a3, a4, a5);
    /* bbd7d */ r15b = *(u8*)(rsp + 0x12);
    /* bbd82 */ /* test r15b, r15b */
    /* bbd85 */ if (((r15b & r15b) == 0)) goto L_bbd8f;
    /* bbd87 */ push(0x7);
    /* bbd89 */ pop(rdi);
    /* bbd8a */ fn_8a770(a0, a1, a2, a3, a4, a5);

    L_bbd8f:
    /* bbd8f */ xmm0 = *(v4f32*)(r14 + 0x101C);
    /* bbd97 */ rsi = (u64)(rsp + 0x20);
    /* bbd9c */ rdi = (u64)(rsp + 0x14);
    /* bbda1 */ rdx = (u64)(rsp + 0x28);
    /* bbda6 */ *(v4f32*)(rsp + 0x40) = xmm0;
    /* bbdab */ xmm2 = *(f32*)(rsp + 0x48);
    /* bbdb1 */ xmm1 = *(f32*)(rsp + 0x44);
    /* bbdb7 */ *(v4f32*)(rsp + 0x50) = xmm0;
    /* bbdbc */ xmm0 = *(f32*)(rsp + 0x40);
    /* bbdc2 */ fn_869c0(a0, a1, a2, a3, a4, a5);
    /* bbdc7 */ /* cmp *(u8*)(rsp + 0x13), 0x0 */
    /* bbdcc */ if ((*(u8*)(rsp + 0x13) != 0x0)) goto L_bbddd;
    /* bbdce */ /* test r15b, r15b */
    /* bbdd1 */ if (((r15b & r15b) == 0)) goto L_ext_bbe17; /* outside */
    /* bbdd3 */ xmm0 = *(f32*)(g_efc00);
    /* bbddb */ goto L_ext_bbde5;

    L_bbddd:
    /* bbddd */ xmm0 = *(f32*)(g_efbfc);
    /* bbde5 */ /* asm: xmm0, dword ptr [rsp + 0x28] */
    /* bbdeb */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bbdf0 */ xmm1 = *(f32*)(g_efb48);
    /* bbdf8 */ *(f32*)(rsp + 0x28) = xmm0;
    /* bbdfe */ xmm0 = *(f32*)(g_efc04);
    /* bbe06 */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* bbe0c */ fn_d63e0(a0, a1, a2, a3, a4, a5);
    /* bbe11 */ *(f32*)(rsp + 0x14) = xmm0;
    /* bbe17 */ xmm2 = *(f32*)(rsp + 0x28);
    /* bbe1d */ xmm1 = *(f32*)(rsp + 0x20);
    /* bbe23 */ rdx = (u64)(rsp + 0x48);
    /* bbe28 */ rsi = (u64)(rsp + 0x44);
    /* bbe2d */ xmm0 = *(f32*)(rsp + 0x14);
    /* bbe33 */ rdi = (u64)(rsp + 0x40);
    /* bbe38 */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* bbe3d */ xmm0 = *(f32*)(rsp + 0x28);
    /* bbe43 */ rdx = (u64)(rsp + 0x58);
    /* bbe48 */ /* asm: xmm0, dword ptr [rip + 0x33da0] */
    /* bbe50 */ rsi = (u64)(rsp + 0x54);
    /* bbe55 */ rdi = (u64)(rsp + 0x50);
    /* bbe5a */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* bbe5f */ xmm1 = *(f32*)(rsp + 0x20);
    /* bbe65 */ xmm2 = xmm0;
    /* bbe68 */ *(f32*)(rsp + 0x28) = xmm0;
    /* bbe6e */ xmm0 = *(f32*)(rsp + 0x14);
    /* bbe74 */ fn_86a50(a0, a1, a2, a3, a4, a5);
    /* bbe79 */ rax = *(u64*)(r14 + 0x10A0);
    /* bbe80 */ rdi = (u64)(rsp + 0x50);
    /* bbe85 */ xmm0 = *(f32*)(rax + 0x68);
    /* bbe8a */ /* asm: xmm0, dword ptr [r14 + 0x10b0] */
    /* bbe93 */ /* asm: xmm0, dword ptr [rip + 0x33d55] */
    /* bbe9b */ fn_b64d0(a0, a1, a2, a3, a4, a5);
    /* bbea0 */ /* asm: xmm0, dword ptr [rsp + 0x3c] */
    /* bbea6 */ rbp = *(u64*)(rbp + 0x2C0);
    /* bbead */ *(f32*)(rsp + 0xC) = xmm0;
    /* bbeb3 */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bbeb8 */ xmm0 = *(f32*)(rsp + 0xC);
    /* bbebe */ xmm1 = *(f32*)(rsp + 0x38);
    /* bbec4 */ rdi = rbp;
    /* bbec7 */ rdx = (u64)(rsp + 0x28);
    /* bbecc */ rsi = (u64)(rsp + 0x20);
    /* bbed1 */ /* asm: ecx, eax */
    /* bbed2 */ *(f32*)(rsp + 0x28) = xmm1;
    /* bbed8 */ xmm1 = *(f32*)(rsp + 0x30);
    /* bbede */ *(f32*)(rsp + 0x2C) = xmm0;
    /* bbee4 */ *(f32*)(rsp + 0x24) = xmm0;
    /* bbeea */ xmm0 = *(f32*)(g_efb48);
    /* bbef2 */ *(f32*)(rsp + 0x20) = xmm1;
    /* bbef8 */ fn_a77e0(a0, a1, a2, a3, a4, a5);
    /* bbefd */ rdi = (u64)(rsp + 0x40);
    /* bbf02 */ fn_86f40(a0, a1, a2, a3, a4, a5);
    /* bbf07 */ edi ^= edi;
    /* bbf09 */ /* asm: esi, eax */
    /* bbf0a */ fn_90020(a0, a1, a2, a3, a4, a5);
    /* bbf0f */ push(0x1);
    /* bbf11 */ pop(rdx);
    /* bbf12 */ rdi = r12;
    /* bbf15 */ xmm0 = *(f64*)(rsp + 0x30);
    /* bbf1b */ rsi = r13;
    /* bbf1e */ fn_8f400(a0, a1, a2, a3, a4, a5);
    /* bbf23 */ push(0x1);
    /* bbf25 */ pop(rdi);
    /* bbf26 */ fn_8b080_calling_popstylecolor_too_many_times(a0, a1, a2, a3, a4, a5);
    /* bbf2b */ rsp += 0x68;
    /* bbf2f */ eax = ebx;
    /* bbf31 */ pop(rbx);
    /* bbf32 */ pop(rbp);
    /* bbf33 */ pop(r12);
    /* bbf35 */ pop(r13);
    /* bbf37 */ pop(r14);
    /* bbf39 */ pop(r15);
    /* bbf3b */ return rax;
}

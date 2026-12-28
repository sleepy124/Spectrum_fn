// fn_b6870
// address 0xb6870  size 0x182  instructions 97
// callers: fn_cffe0
// calls:   fn_a83d0, fn_b64a0
// global g_efb48 (width 4)
// global g_efb50 (width 4)
// global g_efb54 (width 4)
// global g_efb58 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6870(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6870 */ push(r15);
    /* b6872 */ rdx = xmm0;
    /* b6877 */ push(r14);
    /* b6879 */ r14 = xmm1;
    /* b687e */ rdx >>= 0x20;
    /* b6882 */ push(r13);
    /* b6884 */ rax = r14;
    /* b6887 */ r13 = rdi;
    /* b688a */ push(r12);
    /* b688c */ rax >>= 0x20;
    /* b6890 */ push(rbp);
    /* b6891 */ ebp = edx;
    /* b6893 */ push(rbx);
    /* b6894 */ ebx = edx;
    /* b6896 */ rdx <<= 0x20;
    /* b689a */ rsp -= 0x28;
    /* b689e */ *(f32*)(rsp + 0xC) = xmm0;
    /* b68a4 */ xmm0 = xmm3;
    /* b68a7 */ xmm3 = eax;
    /* b68ab */ *(f32*)(rsp + 0x1C) = xmm2;
    /* b68b1 */ *(f32*)(rsp + 0x8) = xmm1;
    /* b68b7 */ fn_b64a0(a0, a1, a2, a3, a4, a5);
    /* b68bc */ /* asm: xmm0, dword ptr [rip + 0x3928c] */
    /* b68c4 */ xmm4 = *(f32*)(rsp + 0xC);
    /* b68ca */ /* asm: xmm0, dword ptr [rip + 0x39282] */
    /* b68d2 */ /* asm: xmm4, dword ptr [rsp + 8] */
    /* b68d8 */ /* asm: xmm3, dword ptr [rip + 0x39268] */
    /* b68e0 */ xmm6 = *(f32*)(g_efb48);
    /* b68e8 */ xmm5 = *(f32*)(rsp + 0x8);
    /* b68ee */ /* asm: xmm5, dword ptr [rip + 0x39262] */
    /* b68f6 */ /* asm: r12d, xmm0 */
    /* b68fb */ /* asm: xmm6, xmm4 */
    /* b68ff */ *(f32*)(rsp + 0x10) = xmm4;
    /* b6905 */ esi = xmm3;
    /* b6909 */ *(f32*)(rsp + 0x14) = xmm3;
    /* b690f */ eax = xmm5;
    /* b6913 */ rsi <<= 0x20;
    /* b6917 */ *(f32*)(rsp + 0x18) = xmm5;
    /* b691d */ rax |= rsi;
    /* b6920 */ push(0x1);
    /* b6922 */ esi = xmm6;
    /* b6926 */ r12d <<= 0x18;
    /* b692a */ rsi |= rdx;
    /* b692d */ xmm1 = rax;
    /* b6932 */ xmm0 = rsi;
    /* b6937 */ edx = r12d;
    /* b693a */ pop(rsi);
    /* b693b */ r15d = r12d;
    /* b693e */ fn_a83d0(a0, a1, a2, a3, a4, a5);
    /* b6943 */ edx = *(u32*)(rsp + 0x10);
    /* b6947 */ rcx = rbx;
    /* b694a */ push(0x1);
    /* b694c */ rcx <<= 0x20;
    /* b6950 */ r15d |= 0xFFFFFF;
    /* b6957 */ pop(rsi);
    /* b6958 */ rdi = r13;
    /* b695b */ rcx |= rdx;
    /* b695e */ xmm1 = r14;
    /* b6963 */ edx = r15d;
    /* b6966 */ xmm0 = rcx;
    /* b696b */ fn_a83d0(a0, a1, a2, a3, a4, a5);
    /* b6970 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* b6976 */ esi = ebp;
    /* b6978 */ rdi = r13;
    /* b697b */ edx = *(u32*)(rsp + 0x14);
    /* b697f */ ecx = *(u32*)(rsp + 0x18);
    /* b6983 */ rsi <<= 0x20;
    /* b6987 */ rbp <<= 0x20;
    /* b698b */ /* asm: xmm2, dword ptr [rsp + 0xc] */
    /* b6991 */ /* asm: xmm2, dword ptr [rsp + 8] */
    /* b6997 */ rdx <<= 0x20;
    /* b699b */ rcx |= rdx;
    /* b699e */ xmm7 = xmm2;
    /* b69a1 */ /* asm: xmm7, dword ptr [rip + 0x3919f] */
    /* b69a9 */ ebx = xmm2;
    /* b69ad */ xmm1 = rcx;
    /* b69b2 */ ebx = ebx;
    /* b69b4 */ rbx |= rbp;
    /* b69b7 */ edx = xmm7;
    /* b69bb */ rdx |= rsi;
    /* b69be */ esi ^= esi;
    /* b69c0 */ xmm0 = rdx;
    /* b69c5 */ edx = r12d;
    /* b69c8 */ fn_a83d0(a0, a1, a2, a3, a4, a5);
    /* b69cd */ rsp += 0x28;
    /* b69d1 */ edx = r15d;
    /* b69d4 */ rdi = r13;
    /* b69d7 */ xmm1 = r14;
    /* b69dc */ xmm0 = rbx;
    /* b69e1 */ esi ^= esi;
    /* b69e3 */ pop(rbx);
    /* b69e4 */ pop(rbp);
    /* b69e5 */ pop(r12);
    /* b69e7 */ pop(r13);
    /* b69e9 */ pop(r14);
    /* b69eb */ pop(r15);
    /* b69ed */ return fn_a83d0(a0, a1, a2, a3, a4, a5); /* tail */
}

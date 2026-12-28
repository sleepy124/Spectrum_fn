// fn_b2030
// address 0xb2030  size 0x4d  instructions 32
// callers: (none)
// calls:   fn_ae520, fn_b1770, fn_b1f60
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b2030(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b2030 */ rax = *(u64*)(g_ef650);
    /* b2037 */ push(rbx);
    /* b2038 */ rax = *(u64*)(rax);
    /* b203b */ rbx = *(u64*)(rax + 0x21C8);
    /* b2042 */ eax ^= eax;
    /* b2044 */ /* test rbx, rbx */
    /* b2047 */ if (((rbx & rbx) == 0)) goto L_ext_b2094; /* outside */
    /* b2049 */ /* cmp *(u8*)(rbx + 0x238), 0x0 */
    /* b2050 */ if ((*(u8*)(rbx + 0x238) == 0x0)) goto L_b2071;
    /* b2052 */ eax = *(u32*)(rbx + 0x74);
    /* b2055 */ edx = (u64)(rax + 0x1);
    /* b2058 */ /* cmp edx, *(u32*)(rbx + 0x6C) */
    /* b205b */ if (((s32)edx >= (s32)*(u32*)(rbx + 0x6C))) goto L_b2071;
    /* b205d */ eax++;
    /* b205f */ if (/* e */ flags) goto L_b2069;
    /* b2061 */ rdi = rbx;
    /* b2064 */ fn_ae520(a0, a1, a2, a3, a4, a5);

    L_b2069:
    /* b2069 */ eax = *(u32*)(rbx + 0x74);
    /* b206c */ esi = (u64)(rax + 0x1);
    /* b206f */ goto L_ext_b207d;

    L_b2071:
    /* b2071 */ xmm0 = 0;
    /* b2074 */ edi ^= edi;
    /* b2076 */ fn_b1f60(a0, a1, a2, a3, a4, a5);
    /* b207b */ esi ^= esi;
    /* b207d */ rdi = rbx;
    /* b2080 */ fn_b1770(a0, a1, a2, a3, a4, a5);
    /* b2085 */ rax = (s32)*(u32*)(rbx + 0x74);
    /* b2089 */ /* asm: rax, rax, 0x74 */
    /* b208d */ rax += *(u64*)(rbx + 0x18);
    /* b2091 */ al = *(u8*)(rax + 0x6B);
    /* b2094 */ pop(rbx);
    /* b2095 */ return rax;
}

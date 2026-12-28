// fn_d2c6
// address 0xd2c6  size 0x4  instructions 61
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d2c6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9

    L_d2c6:
    /* 0d2c6 */ rcx = *(u64*)(rbp - 0x8);
    /* 0d2ca */ eax ^= eax;
    /* 0d2cc */ /* cmp *(u64*)(rcx), 0x0 */
    /* 0d2d0 */ *(u8*)(rbp - 0x19) = al;
    /* 0d2d3 */ if (/* e */ flags) goto L_ext_d315; /* outside */
    /* 0d2d5 */ ecx = *(u32*)(rbp - 0x18);
    /* 0d2d8 */ rax = *(u64*)(rbp - 0x8);
    /* 0d2dc */ edx = *(u32*)(rax + 0x8);
    /* 0d2df */ edx -= 0x1;
    /* 0d2e2 */ eax ^= eax;
    /* 0d2e4 */ /* cmp ecx, edx */
    /* 0d2e6 */ *(u8*)(rbp - 0x19) = al;
    /* 0d2e9 */ if (/* ge */ flags) goto L_ext_d315; /* outside */
    /* 0d2eb */ ecx = *(u32*)(rbp - 0x18);
    /* 0d2ee */ edx = *(u32*)(rbp - 0x14);
    /* 0d2f1 */ edx -= 0x1;
    /* 0d2f4 */ eax ^= eax;
    /* 0d2f6 */ /* cmp ecx, edx */
    /* 0d2f8 */ *(u8*)(rbp - 0x19) = al;
    /* 0d2fb */ if (/* ge */ flags) goto L_ext_d315; /* outside */
    /* 0d2fd */ rax = *(u64*)(rbp - 0x8);
    /* 0d301 */ rax = *(u64*)(rax);
    /* 0d304 */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 0d308 */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 0d30c */ /* cmp eax, 0x0 */
    /* 0d30f */ al = ((eax != 0x0) ? 1 : 0); /* setne */
    /* 0d312 */ *(u8*)(rbp - 0x19) = al;
    /* 0d315 */ al = *(u8*)(rbp - 0x19);
    /* 0d318 */ /* test al, 0x1 */
    /* 0d31a */ if (((al & 0x1) != 0)) goto L_ext_d31e; /* outside */
    /* 0d31c */ goto L_ext_d373;
    /* 0d31e */ rax = *(u64*)(rbp - 0x8);
    /* 0d322 */ rax = *(u64*)(rax);
    /* 0d325 */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 0d329 */ eax = (u16)*(u16*)(rax rcx * 2);
    /* 0d32d */ /* cmp eax, 0x80 */
    /* 0d332 */ if (((s32)eax >= (s32)0x80)) goto L_ext_d34b; /* outside */
    /* 0d334 */ rax = *(u64*)(rbp - 0x8);
    /* 0d338 */ rax = *(u64*)(rax);
    /* 0d33b */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 0d33f */ ax = *(u16*)(rax rcx * 2);
    /* 0d343 */ eax = (s8)al;
    /* 0d346 */ *(u32*)(rbp - 0x20) = eax;
    /* 0d349 */ goto L_ext_d355;
    /* 0d34b */ eax = 0x3F;
    /* 0d350 */ *(u32*)(rbp - 0x20) = eax;
    /* 0d353 */ goto L_ext_d355;
    /* 0d355 */ eax = *(u32*)(rbp - 0x20);
    /* 0d358 */ dl = al;
    /* 0d35a */ rax = *(u64*)(rbp - 0x10);
    /* 0d35e */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 0d362 */ *(u8*)(rax rcx) = dl;
    /* 0d365 */ eax = *(u32*)(rbp - 0x18);
    /* 0d368 */ eax += 0x1;
    /* 0d36b */ *(u32*)(rbp - 0x18) = eax;
    /* 0d36e */ goto L_d2c6;
    /* 0d373 */ rax = *(u64*)(rbp - 0x10);
    /* 0d377 */ rcx = (s32)*(u32*)(rbp - 0x18);
    /* 0d37b */ *(u8*)(rax rcx) = 0x0;
    /* 0d37f */ pop(rbp);
    /* 0d380 */ return rax;
}

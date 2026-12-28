// fn_6e973
// address 0x6e973  size 0x62  instructions 38
// callers: fn_6a9d0
// calls:   imp_1c980
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e973(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e973 */ push(r12);
    /* 6e975 */ push(rbp);
    /* 6e976 */ push(rbx);
    /* 6e977 */ /* cmp edx, 0x1 */
    /* 6e97a */ if ((edx != 0x1)) goto L_6e990;
    /* 6e97c */ /* cmp *(u32*)(rdi + 0x164), esi */
    /* 6e982 */ if ((*(u32*)(rdi + 0x164) != esi)) goto L_6e98b;
    /* 6e984 */ *(u32*)(rdi + 0x164) &= 0x0;

    L_6e98b:
    /* 6e98b */ r12d ^= r12d;
    /* 6e98e */ goto L_ext_6e9e3;

    L_6e990:
    /* 6e990 */ r12d = edx;
    /* 6e993 */ r12d &= 0xFFFFFFFD;
    /* 6e997 */ if (/* ne */ flags) goto L_6e98b;
    /* 6e999 */ /* cmp edx, 0x2 */
    /* 6e99c */ if ((edx != 0x2)) goto L_6e9a6;
    /* 6e99e */ /* cmp *(u32*)(rdi + 0x164), esi */
    /* 6e9a4 */ if ((*(u32*)(rdi + 0x164) != esi)) goto L_ext_6e9e3; /* outside */

    L_6e9a6:
    /* 6e9a6 */ ebp = esi;
    /* 6e9a8 */ rbx = rdi;
    /* 6e9ab */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 6e9b0 */ /* asm: rdx, rax */
    /* 6e9b2 */ /* cmp *(u32*)(rbx + 0x164), ebp */
    /* 6e9b8 */ if ((*(u32*)(rbx + 0x164) == ebp)) goto L_6e9c7;
    /* 6e9ba */ *(u32*)(rbx + 0x164) = ebp;
    /* 6e9c0 */ eax = 0x493E0;
    /* 6e9c5 */ goto L_ext_6e9d5;

    L_6e9c7:
    /* 6e9c7 */ /* cmp rdx, *(u64*)(rbx + 0x168) */
    /* 6e9ce */ if (((u64)rdx < (u64)*(u64*)(rbx + 0x168))) goto L_ext_6e9e3; /* outside */
    /* 6e9d0 */ eax = 0x1D4C0;
    /* 6e9d5 */ rax += rdx;
    /* 6e9d8 */ *(u64*)(rbx + 0x168) = rax;
    /* 6e9df */ push(0x1);
    /* 6e9e1 */ pop(r12);
    /* 6e9e3 */ /* asm: r12d, eax */
    /* 6e9e5 */ pop(rbx);
    /* 6e9e6 */ pop(rbp);
    /* 6e9e7 */ pop(r12);
    /* 6e9e9 */ return rax;
}

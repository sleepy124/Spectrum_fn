// fn_9efb0
// address 0x9efb0  size 0x40  instructions 22
// callers: fn_9eff0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9efb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9efb0 */ /* cmp *(u32*)(rdi + 0x1C), esi */
    /* 9efb3 */ if (((s32)*(u32*)(rdi + 0x1C) < (s32)esi)) goto L_9efbb;
    /* 9efb5 */ /* cmp *(u32*)(rdi + 0x4), 0x0 */
    /* 9efb9 */ if ((*(u32*)(rdi + 0x4) != 0x0)) goto L_9efbe;

    L_9efbb:
    /* 9efbb */ *(u32*)(rdi + 0x1C) = esi;

    L_9efbe:
    /* 9efbe */ /* cmp *(u32*)(rdi + 0x24), edx */
    /* 9efc1 */ if (((s32)*(u32*)(rdi + 0x24) < (s32)edx)) goto L_9efc9;
    /* 9efc3 */ /* cmp *(u32*)(rdi + 0x4), 0x0 */
    /* 9efc7 */ if ((*(u32*)(rdi + 0x4) != 0x0)) goto L_9efcc;

    L_9efc9:
    /* 9efc9 */ *(u32*)(rdi + 0x24) = edx;

    L_9efcc:
    /* 9efcc */ /* cmp *(u32*)(rdi + 0x18), esi */
    /* 9efcf */ if (((s32)*(u32*)(rdi + 0x18) > (s32)esi)) goto L_9efd7;
    /* 9efd1 */ /* cmp *(u32*)(rdi + 0x4), 0x0 */
    /* 9efd5 */ if ((*(u32*)(rdi + 0x4) != 0x0)) goto L_9efda;

    L_9efd7:
    /* 9efd7 */ *(u32*)(rdi + 0x18) = esi;

    L_9efda:
    /* 9efda */ /* cmp *(u32*)(rdi + 0x20), edx */
    /* 9efdd */ if (((s32)*(u32*)(rdi + 0x20) > (s32)edx)) goto L_9efe5;
    /* 9efdf */ /* cmp *(u32*)(rdi + 0x4), 0x0 */
    /* 9efe3 */ if ((*(u32*)(rdi + 0x4) != 0x0)) goto L_9efe8;

    L_9efe5:
    /* 9efe5 */ *(u32*)(rdi + 0x20) = edx;

    L_9efe8:
    /* 9efe8 */ *(u32*)(rdi + 0x4) = 0x1;
    /* 9efef */ return rax;
}

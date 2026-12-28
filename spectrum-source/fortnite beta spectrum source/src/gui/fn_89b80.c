// fn_89b80
// address 0x89b80  size 0xb3  instructions 39
// callers: fn_965b0_collapse
// calls:   fn_89b00
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89b80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89b80 */ rcx = *(u64*)(g_143850);
    /* 89b87 */ *(u8*)(rdi + 0xD2) = 0x0;
    /* 89b8e */ /* test *(u8*)(rcx + 0x1DC1), 0x4 */
    /* 89b95 */ if (((*(u8*)(rcx + 0x1DC1) & 0x4) == 0)) goto L_89c32;
    /* 89b9b */ r8d = *(u32*)(rcx + 0x1E34);
    /* 89ba2 */ /* test r8d, 0x1 */
    /* 89ba9 */ if (((r8d & 0x1) == 0)) goto L_89c32;
    /* 89baf */ /* cmp *(u8*)(rdi + 0xD3), 0x0 */
    /* 89bb6 */ if ((*(u8*)(rdi + 0xD3) != 0x0)) goto L_89c32;
    /* 89bb8 */ /* cmp *(u8*)(rdi + 0xD4), 0x0 */
    /* 89bbf */ if ((*(u8*)(rdi + 0xD4) != 0x0)) goto L_89c32;
    /* 89bc1 */ rdx = rdi;
    /* 89bc4 */ /* test r8d, 0x2 */
    /* 89bcb */ if (((r8d & 0x2) == 0)) goto L_89bf5;
    /* 89bcd */ rax = *(u64*)(rcx + 0x1398);
    /* 89bd4 */ /* test rax, rax */
    /* 89bd7 */ if (((rax & rax) == 0)) goto L_89bf5;
    /* 89bd9 */ rdi = *(u64*)(rax + 0x3B0);
    /* 89be0 */ /* cmp *(u64*)(rdx + 0x3B0), rdi */
    /* 89be7 */ if ((*(u64*)(rdx + 0x3B0) == rdi)) goto L_89c32;
    /* 89be9 */ rsi = rdx;
    /* 89bec */ fn_89b00(a0, a1, a2, a3, a4, a5);
    /* 89bf1 */ /* test al, al */
    /* 89bf3 */ if (((al & al) != 0)) goto L_89c32;

    L_89bf5:
    /* 89bf5 */ r8d &= 0x4;
    /* 89bf9 */ if (/* e */ flags) goto L_89c23;
    /* 89bfb */ rax = *(u64*)(rcx + 0x1EE8);
    /* 89c02 */ /* test rax, rax */
    /* 89c05 */ if (((rax & rax) == 0)) goto L_89c23;
    /* 89c07 */ rdi = *(u64*)(rax + 0x3B0);
    /* 89c0e */ /* cmp *(u64*)(rdx + 0x3B0), rdi */
    /* 89c15 */ if ((*(u64*)(rdx + 0x3B0) == rdi)) goto L_89c32;
    /* 89c17 */ rsi = rdx;
    /* 89c1a */ fn_89b00(a0, a1, a2, a3, a4, a5);
    /* 89c1f */ /* test al, al */
    /* 89c21 */ if (((al & al) != 0)) goto L_89c32;

    L_89c23:
    /* 89c23 */ *(u8*)(rdx + 0xD2) = 0x1;
    /* 89c2a */ *(u64*)(rdx + 0x2C0) &= 0x0;

    L_89c32:
    /* 89c32 */ return rax;
}

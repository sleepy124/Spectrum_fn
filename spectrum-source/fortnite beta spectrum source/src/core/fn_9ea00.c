// fn_9ea00
// address 0x9ea00  size 0x75  instructions 38
// callers: fn_9f920, fn_9ff60
// calls:   fn_9e910
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9ea00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9ea00 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9ea05 */ esi = (u8)al;
    /* 9ea08 */ eax = (u64)(rsi - 0x20);
    /* 9ea0b */ /* cmp eax, 0xD6 */
    /* 9ea10 */ if (((u32)eax > (u32)0xD6)) goto L_9ea19;
    /* 9ea12 */ eax = (u64)(rsi - 0x8B);
    /* 9ea18 */ return rax;

    L_9ea19:
    /* 9ea19 */ r8d = (u64)(rsi - 0xF7);
    /* 9ea20 */ /* cmp r8d, 0x3 */
    /* 9ea24 */ if (((u32)r8d > (u32)0x3)) goto L_9ea38;
    /* 9ea26 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9ea2b */ r8d <<= 0x8;
    /* 9ea2f */ eax = (u8)al;
    /* 9ea32 */ eax = (u64)(r8 rax + 0x6C);
    /* 9ea37 */ return rax;

    L_9ea38:
    /* 9ea38 */ eax = (u64)(rsi - 0xFB);
    /* 9ea3e */ /* cmp eax, 0x3 */
    /* 9ea41 */ if (((u32)eax > (u32)0x3)) goto L_9ea5b;
    /* 9ea43 */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9ea48 */ edx = (u8)al;
    /* 9ea4b */ eax = 0xFB;
    /* 9ea50 */ eax -= esi;
    /* 9ea52 */ eax <<= 0x8;
    /* 9ea55 */ eax -= edx;
    /* 9ea57 */ eax -= 0x6C;
    /* 9ea5a */ return rax;

    L_9ea5b:
    /* 9ea5b */ /* cmp esi, 0x1C */
    /* 9ea5e */ if ((esi != 0x1C)) goto L_9ea65;
    /* 9ea60 */ push(0x2);
    /* 9ea62 */ pop(rsi);
    /* 9ea63 */ goto L_9ea6f;

    L_9ea65:
    /* 9ea65 */ eax ^= eax;
    /* 9ea67 */ /* cmp esi, 0x1D */
    /* 9ea6a */ if ((esi != 0x1D)) goto L_9ea74;
    /* 9ea6c */ push(0x4);
    /* 9ea6e */ pop(rsi);

    L_9ea6f:
    /* 9ea6f */ return fn_9e950(a0, a1, a2, a3, a4, a5); /* tail */

    L_9ea74:
    /* 9ea74 */ return rax;
}

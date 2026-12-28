// fn_8a210_unknown
// address 0x8a210  size 0x3d  instructions 17
// callers: fn_8a250_s_s_s_s_s
// calls:   fn_85030
// str 0xe7b4f "Unknown"
// str 0xe7b81 "None"
// global g_e8770 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a210_unknown(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a210 */ rax = (u64)&str_e7b81; /* "None" */
    /* 8a217 */ /* test edi, edi */
    /* 8a219 */ if (((edi & edi) == 0)) goto L_8a24c;
    /* 8a21b */ push(rcx);
    /* 8a21c */ /* test edi, 0xF000 */
    /* 8a222 */ if (((edi & 0xF000) == 0)) goto L_8a22a;
    /* 8a224 */ fn_85030(a0, a1, a2, a3, a4, a5);
    /* 8a229 */ /* asm: edi, eax */

    L_8a22a:
    /* 8a22a */ edi -= 0x200;
    /* 8a230 */ rax = (u64)&str_e7b4f; /* "Unknown" */
    /* 8a237 */ /* cmp edi, 0x9A */
    /* 8a23d */ if (((u32)edi > (u32)0x9A)) goto L_8a24a;
    /* 8a23f */ rax = (u64)&g_e8770;
    /* 8a246 */ rax = *(u64*)(rax rdi * 8);

    L_8a24a:
    /* 8a24a */ pop(rdx);
    /* 8a24b */ return rax;

    L_8a24c:
    /* 8a24c */ return rax;
}

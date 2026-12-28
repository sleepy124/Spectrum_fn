// fn_90210_calling_pushstylevar_variant_wrong_type
// address 0x90210  size 0x6f  instructions 25
// callers: fn_bcc30_combo_02d, fn_ca290
// calls:   fn_90100
// str 0xe7d74 "Calling PushStyleVar() variant with wrong type!"
// global g_e8dd0 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90210_calling_pushstylevar_variant_wrong_type(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90210 */ rdx = (u64)&g_e8dd0;
    /* 90217 */ rcx = (s32)edi;
    /* 9021a */ /* cmp *(u8*)(rdx rcx * 4 + 0x1), 0x8 */
    /* 9021f */ if ((*(u8*)(rdx rcx * 4 + 0x1) != 0x8)) goto L_90227;
    /* 90221 */ /* cmp *(u8*)(rdx rcx * 4), 0x2 */
    /* 90225 */ if ((*(u8*)(rdx rcx * 4) == 0x2)) goto L_90233;

    L_90227:
    /* 90227 */ rdi = (u64)&str_e7d74; /* "Calling PushStyleVar() variant with wron" */
    /* 9022e */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_90233:
    /* 90233 */ push(rbx);
    /* 90234 */ rsp -= 0x20;
    /* 90238 */ rax = *(u64*)(g_143850);
    /* 9023f */ edx = (u16)*(u16*)(rdx rcx * 4 + 0x2);
    /* 90244 */ rsi = (u64)(rsp + 0x14);
    /* 90249 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 9024f */ rbx = (u64)(rax rdx + 0xC10);
    /* 90257 */ rdx = *(u64*)(rbx);
    /* 9025a */ *(u32*)(rsp + 0x14) = edi;
    /* 9025e */ rdi = (u64)(rax + 0x1E50);
    /* 90265 */ *(u64*)(rsp + 0x18) = rdx;
    /* 9026a */ fn_90100(a0, a1, a2, a3, a4, a5);
    /* 9026f */ xmm0 = *(f32*)(rsp + 0xC);
    /* 90275 */ *(f32*)(rbx) = xmm0;
    /* 90279 */ rsp += 0x20;
    /* 9027d */ pop(rbx);
    /* 9027e */ return rax;
}

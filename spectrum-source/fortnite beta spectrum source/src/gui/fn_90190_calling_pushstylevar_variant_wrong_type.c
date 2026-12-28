// fn_90190_calling_pushstylevar_variant_wrong_type
// address 0x90190  size 0x71  instructions 25
// callers: fn_9cbc0_s_s_08x, fn_c0c20, fn_c3dc0
// calls:   fn_90100
// str 0xe7d74 "Calling PushStyleVar() variant with wrong type!"
// global g_e8dd0 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90190_calling_pushstylevar_variant_wrong_type(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90190 */ rdx = (u64)&g_e8dd0;
    /* 90197 */ rcx = (s32)edi;
    /* 9019a */ /* cmp *(u8*)(rdx rcx * 4 + 0x1), 0x8 */
    /* 9019f */ if ((*(u8*)(rdx rcx * 4 + 0x1) != 0x8)) goto L_901a7;
    /* 901a1 */ /* cmp *(u8*)(rdx rcx * 4), 0x1 */
    /* 901a5 */ if ((*(u8*)(rdx rcx * 4) == 0x1)) goto L_901b3;

    L_901a7:
    /* 901a7 */ rdi = (u64)&str_e7d74; /* "Calling PushStyleVar() variant with wron" */
    /* 901ae */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_901b3:
    /* 901b3 */ push(rbx);
    /* 901b4 */ rsp -= 0x20;
    /* 901b8 */ rax = *(u64*)(g_143850);
    /* 901bf */ edx = (u16)*(u16*)(rdx rcx * 4 + 0x2);
    /* 901c4 */ rsi = (u64)(rsp + 0x14);
    /* 901c9 */ *(f32*)(rsp + 0xC) = xmm0;
    /* 901cf */ rbx = (u64)(rax rdx + 0xC10);
    /* 901d7 */ xmm1 = *(f32*)(rbx);
    /* 901db */ *(u32*)(rsp + 0x14) = edi;
    /* 901df */ rdi = (u64)(rax + 0x1E50);
    /* 901e6 */ *(f32*)(rsp + 0x18) = xmm1;
    /* 901ec */ fn_90100(a0, a1, a2, a3, a4, a5);
    /* 901f1 */ xmm0 = *(f32*)(rsp + 0xC);
    /* 901f7 */ *(f32*)(rbx) = xmm0;
    /* 901fb */ rsp += 0x20;
    /* 901ff */ pop(rbx);
    /* 90200 */ return rax;
}

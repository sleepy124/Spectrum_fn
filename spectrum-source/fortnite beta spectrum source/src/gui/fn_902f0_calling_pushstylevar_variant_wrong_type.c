// fn_902f0_calling_pushstylevar_variant_wrong_type
// address 0x902f0  size 0x6c  instructions 27
// callers: fn_9cbc0_s_s_08x, fn_9d410_missing_text, fn_c0c20, fn_c3dc0
// calls:   fn_90100
// str 0xe7d74 "Calling PushStyleVar() variant with wrong type!"
// global g_e8dd0 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_902f0_calling_pushstylevar_variant_wrong_type(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 902f0 */ rdx = (u64)&g_e8dd0;
    /* 902f7 */ rcx = (s32)edi;
    /* 902fa */ /* cmp *(u8*)(rdx rcx * 4 + 0x1), 0x8 */
    /* 902ff */ if ((*(u8*)(rdx rcx * 4 + 0x1) != 0x8)) goto L_90307;
    /* 90301 */ /* cmp *(u8*)(rdx rcx * 4), 0x2 */
    /* 90305 */ if ((*(u8*)(rdx rcx * 4) == 0x2)) goto L_90313;

    L_90307:
    /* 90307 */ rdi = (u64)&str_e7d74; /* "Calling PushStyleVar() variant with wron" */
    /* 9030e */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_90313:
    /* 90313 */ push(rbp);
    /* 90314 */ push(rbx);
    /* 90315 */ rbx = rsi;
    /* 90318 */ rsp -= 0x18;
    /* 9031c */ rax = *(u64*)(g_143850);
    /* 90323 */ edx = (u16)*(u16*)(rdx rcx * 4 + 0x2);
    /* 90328 */ rsi = (u64)(rsp + 0x4);
    /* 9032d */ rbp = (u64)(rax rdx + 0xC10);
    /* 90335 */ rdx = *(u64*)(rbp);
    /* 90339 */ *(u32*)(rsp + 0x4) = edi;
    /* 9033d */ rdi = (u64)(rax + 0x1E50);
    /* 90344 */ *(u64*)(rsp + 0x8) = rdx;
    /* 90349 */ fn_90100(a0, a1, a2, a3, a4, a5);
    /* 9034e */ rax = *(u64*)(rbx);
    /* 90351 */ *(u64*)(rbp) = rax;
    /* 90355 */ rsp += 0x18;
    /* 90359 */ pop(rbx);
    /* 9035a */ pop(rbp);
    /* 9035b */ return rax;
}

// fn_8b080_calling_popstylecolor_too_many_times
// address 0x8b080  size 0x5f  instructions 24
// callers: fn_95f00_missing_endmultiselect, fn_9cbc0_s_s_08x, fn_afb40_call_should_only_done_while, fn_bbc70, fn_c3dc0, fn_ca290, fn_d3eb0
// calls:   fn_8af50
// str 0xe7bcf "Calling PopStyleColor() too many times!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b080_calling_popstylecolor_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b080 */ push(rbx);
    /* 8b081 */ rbx = *(u64*)(g_143850);
    /* 8b088 */ /* cmp *(u32*)(rbx + 0x1E40), edi */
    /* 8b08e */ if (((s32)*(u32*)(rbx + 0x1E40) >= (s32)edi)) goto L_8b0a2;
    /* 8b090 */ rdi = (u64)&str_e7bcf; /* "Calling PopStyleColor() too many times!" */
    /* 8b097 */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* 8b09c */ edi = *(u32*)(rbx + 0x1E40);

    L_8b0a2:
    /* 8b0a2 */ /* test edi, edi */
    /* 8b0a4 */ if (((edi & edi) /* le */)) goto L_8b0dd;
    /* 8b0a6 */ rax = (s32)*(u32*)(rbx + 0x1E40);
    /* 8b0ad */ edi--;
    /* 8b0af */ rdx = rax;
    /* 8b0b2 */ rax--;
    /* 8b0b5 */ /* asm: rax, rax, 0x14 */
    /* 8b0b9 */ rax += *(u64*)(rbx + 0x1E48);
    /* 8b0c0 */ edx--;
    /* 8b0c2 */ rcx = (s32)*(u32*)(rax);
    /* 8b0c5 */ xmm0 = *(v4f32*)(rax + 0x4);
    /* 8b0c9 */ rcx <<= 0x4;
    /* 8b0cd */ *(v4f32*)(rcx rbx + 0xD0C) = xmm0;
    /* 8b0d5 */ *(u32*)(rbx + 0x1E40) = edx;
    /* 8b0db */ goto L_8b0a2;

    L_8b0dd:
    /* 8b0dd */ pop(rbx);
    /* 8b0de */ return rax;
}

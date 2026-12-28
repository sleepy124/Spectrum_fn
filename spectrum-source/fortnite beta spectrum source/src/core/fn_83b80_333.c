// fn_83b80_333
// address 0x83b80  size 0x6c  instructions 21
// callers: fn_99e40_navupdatewindowing
// str 0xe8660 "333?"
// global g_e8650 (width 16)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83b80_333(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83b80 */ rax = *(u64*)(g_143850);
    /* 83b87 */ xmm1 = 0;
    /* 83b8a */ /* test rdi, rdi */
    /* 83b8d */ if (((rdi & rdi) == 0)) goto L_83bb1;
    /* 83b8f */ xmm2 = *(f32*)(str_e8660); /* "333?" */
    /* 83b97 */ /* asm: xmm0, xmmword ptr [rip + 0x64ab2] */
    /* 83b9e */ /* asm: xmm0, xmm2 */
    /* 83ba2 */ /* asm: xmm0, dword ptr [rax + 0x13d0] */
    /* 83baa */ xmm1 = xmm0;
    /* 83bad */ /* asm: xmm1, xmm2 */

    L_83bb1:
    /* 83bb1 */ *(f32*)(rax + 0x13D0) = xmm1;
    /* 83bb9 */ /* cmp *(u64*)(rax + 0x13B8), rdi */
    /* 83bc0 */ if ((*(u64*)(rax + 0x13B8) == rdi)) goto L_83beb;
    /* 83bc2 */ rdx = *(u64*)(rax + 0xE8);
    /* 83bc9 */ *(u64*)(rax + 0x13B8) = rdi;
    /* 83bd0 */ *(u64*)(rax + 0x13C0) = rdx;
    /* 83bd7 */ /* test rdi, rdi */
    /* 83bda */ if (((rdi & rdi) != 0)) goto L_83beb;
    /* 83bdc */ *(u32*)(rax + 0x13C8) |= 0xFFFFFFFF;
    /* 83be3 */ *(u64*)(rax + 0x13DC) &= 0x0;

    L_83beb:
    /* 83beb */ return rax;
}

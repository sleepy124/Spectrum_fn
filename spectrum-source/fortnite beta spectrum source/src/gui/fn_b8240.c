// fn_b8240
// address 0xb8240  size 0x83  instructions 20
// callers: fn_c7960_endmultiselect_focusscope_mismatch, fn_c8160
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8240(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8240 */ rax = *(u64*)(g_ef650);
    /* b8247 */ rsi++;
    /* b824a */ rax = *(u64*)(rax);
    /* b824d */ edx = *(u32*)(rax + 0x108);
    /* b8253 */ xmm0 = *(f32*)(rax + 0xEC);
    /* b825b */ *(u8*)(rax + 0x2286) = (/* e */ flags ? 1 : 0); /* sete */
    /* b8262 */ xmm1 = *(f32*)(rax + 0xE8);
    /* b826a */ *(u8*)(rax + 0x2287) = (/* e */ flags ? 1 : 0); /* sete */
    /* b8271 */ *(u16*)(rax + 0x228C) = dx;
    /* b8278 */ rdx = *(u64*)(rax + 0x1390);
    /* b827f */ *(u32*)(rax + 0x2280) = edi;
    /* b8285 */ /* asm: xmm0, dword ptr [rdx + 0x12c] */
    /* b828d */ /* asm: xmm1, dword ptr [rdx + 0x128] */
    /* b8295 */ *(u8*)(rax + 0x2285) = 0x1;
    /* b829c */ *(u64*)(rax + 0x22A0) &= 0x0;
    /* b82a4 */ *(f32*)(rax + 0x2298) = xmm1;
    /* b82ac */ *(f32*)(rax + 0x229C) = xmm0;
    /* b82b4 */ rdx = *(u64*)(rax + 0x2298);
    /* b82bb */ *(u64*)(rax + 0x2290) = rdx;
    /* b82c2 */ return rax;
}

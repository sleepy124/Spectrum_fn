// fn_d8a70
// address 0xd8a70  size 0x62  instructions 27
// callers: fn_df920_advanced_tabs
// calls:   fn_a8680, fn_d8840
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8a70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8a70 */ rsp -= 0x18;
    /* d8a74 */ rax = *(u64*)(rdi);
    /* d8a77 */ /* asm: xmm2, xmm0 */
    /* d8a7b */ xmm6 = xmm1;
    /* d8a7e */ xmm1 = xmm3;
    /* d8a81 */ xmm5 = xmm0;
    /* d8a84 */ ecx = esi;
    /* d8a86 */ r8d ^= r8d;
    /* d8a89 */ r9 = *(u64*)(rax);
    /* d8a8c */ rax = *(u64*)(rdi + 0x10);
    /* d8a90 */ /* asm: xmm1, xmm6 */
    /* d8a94 */ rsi = rsp;
    /* d8a97 */ rdi = *(u64*)(rdi + 0x8);
    /* d8a9b */ xmm0 = xmm2;
    /* d8a9e */ /* asm: xmm4, dword ptr [rax] */
    /* d8aa2 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* d8aa7 */ xmm1 = xmm6;
    /* d8aaa */ *(f64*)(rsp + 0x8) = xmm0;
    /* d8ab0 */ xmm0 = xmm5;
    /* d8ab3 */ fn_d8840(a0, a1, a2, a3, a4, a5);
    /* d8ab8 */ rdx = (u64)(rsp + 0x8);
    /* d8abd */ rdi = r9;
    /* d8ac0 */ *(f64*)(rsp) = xmm0;
    /* d8ac5 */ xmm0 = xmm4;
    /* d8ac8 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* d8acd */ rsp += 0x18;
    /* d8ad1 */ return rax;
}

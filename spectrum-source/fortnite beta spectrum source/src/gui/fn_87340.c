// fn_87340
// address 0x87340  size 0x126  instructions 70
// callers: fn_965b0_collapse, fn_b9d40, fn_ba0c0, fn_bb0e0, fn_bfe90_d_8_4g, fn_c3dc0, fn_c8560, fn_c8b70, fn_ca7e0_333, fn_ce840, fn_d32f0, fn_d36c0
// calls:   fn_86ef0, fn_a7890, fn_a8680
// global g_e8648 (width 4)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_87340(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 87340 */ push(r13);
    /* 87342 */ ecx = edi;
    /* 87344 */ r13d = esi;
    /* 87347 */ r8d ^= r8d;
    /* 8734a */ push(r12);
    /* 8734c */ push(rbp);
    /* 8734d */ ebp = xmm2;
    /* 87351 */ push(rbx);
    /* 87352 */ rsp -= 0x38;
    /* 87356 */ rbx = *(u64*)(g_143850);
    /* 8735d */ *(f64*)(rsp + 0x18) = xmm0;
    /* 87363 */ rdx = (u64)(rsp + 0x10);
    /* 87368 */ xmm0 = xmm2;
    /* 8736b */ rsi = (u64)(rsp + 0x18);
    /* 87370 */ r12 = *(u64*)(rbx + 0x1390);
    /* 87377 */ *(f64*)(rsp + 0x10) = xmm1;
    /* 8737d */ rdi = *(u64*)(r12 + 0x2C0);
    /* 87385 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* 8738a */ /* test r13b, r13b */
    /* 8738d */ if (((r13b & r13b) == 0)) goto L_8745b;
    /* 87393 */ xmm1 = *(f32*)(rbx + 0xC5C);
    /* 8739b */ xmm0 = 0;
    /* 8739e */ /* asm: xmm1, xmm0 */
    /* 873a1 */ if (/* be */ flags) goto L_8745b;
    /* 873a7 */ ebx = *(u32*)(g_e8648);
    /* 873ad */ r9 = *(u64*)(r12 + 0x2C0);
    /* 873b5 */ push(0x6);
    /* 873b7 */ r8d ^= r8d;
    /* 873ba */ pop(rdi);
    /* 873bb */ xmm0 = ebx;
    /* 873bf */ *(f32*)(rsp + 0xC) = xmm1;
    /* 873c5 */ rsi = (u64)(rsp + 0x20);
    /* 873ca */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 873cf */ xmm0 = ebx;
    /* 873d3 */ xmm2 = ebx;
    /* 873d7 */ rdi = r9;
    /* 873da */ /* asm: xmm0, dword ptr [rsp + 0x14] */
    /* 873e0 */ /* asm: xmm2, dword ptr [rsp + 0x10] */
    /* 873e6 */ /* asm: ecx, eax */
    /* 873e7 */ xmm1 = *(f32*)(rsp + 0xC);
    /* 873ed */ rdx = (u64)(rsp + 0x28);
    /* 873f2 */ *(f32*)(rsp + 0x2C) = xmm0;
    /* 873f8 */ xmm0 = ebx;
    /* 873fc */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* 87402 */ *(f32*)(rsp + 0x28) = xmm2;
    /* 87408 */ xmm2 = ebx;
    /* 8740c */ /* asm: xmm2, dword ptr [rsp + 0x18] */
    /* 87412 */ *(f32*)(rsp + 0x24) = xmm0;
    /* 87418 */ xmm0 = ebp;
    /* 8741c */ *(f32*)(rsp + 0x20) = xmm2;
    /* 87422 */ fn_a7890(a0, a1, a2, a3, a4, a5);
    /* 87427 */ r9 = *(u64*)(r12 + 0x2C0);
    /* 8742f */ push(0x5);
    /* 87431 */ xmm0 = ebx;
    /* 87435 */ pop(rdi);
    /* 87436 */ r8d ^= r8d;
    /* 87439 */ fn_86ef0(a0, a1, a2, a3, a4, a5);
    /* 8743e */ xmm1 = *(f32*)(rsp + 0xC);
    /* 87444 */ xmm0 = ebp;
    /* 87448 */ rdi = r9;
    /* 8744b */ /* asm: ecx, eax */
    /* 8744c */ rdx = (u64)(rsp + 0x10);
    /* 87451 */ rsi = (u64)(rsp + 0x18);
    /* 87456 */ fn_a7890(a0, a1, a2, a3, a4, a5);

    L_8745b:
    /* 8745b */ rsp += 0x38;
    /* 8745f */ pop(rbx);
    /* 87460 */ pop(rbp);
    /* 87461 */ pop(r12);
    /* 87463 */ pop(r13);
    /* 87465 */ return rax;
}

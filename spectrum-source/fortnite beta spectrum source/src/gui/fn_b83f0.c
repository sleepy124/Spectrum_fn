// fn_b83f0
// address 0xb83f0  size 0x45  instructions 29
// callers: fn_c30d0, fn_c3b60, fn_c3dc0
// calls:   fn_b7fa0, fn_b8390
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b83f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b83f0 */ push(rbx);
    /* b83f1 */ r8 = rdi;
    /* b83f4 */ edi = *(u32*)(rdi + 0x18);
    /* b83f7 */ rbx = rsi;
    /* b83fa */ fn_b7fa0(a0, a1, a2, a3, a4, a5);
    /* b83ff */ eax = *(u32*)(rsi + 0x4);
    /* b8402 */ edx = *(u32*)(rsi + 0x8);
    /* b8405 */ /* cmp eax, edx */
    /* b8407 */ if ((eax == edx)) goto L_ext_b8439; /* outside */
    /* b8409 */ if (/* ge */ flags) goto L_b8422;
    /* b840b */ ecx = edx;
    /* b840d */ rdi = r8;
    /* b8410 */ ecx -= eax;
    /* b8412 */ /* asm: edx, eax */
    /* b8413 */ fn_b8390(a0, a1, a2, a3, a4, a5);
    /* b8418 */ eax = *(u32*)(rbx + 0x4);
    /* b841b */ *(u32*)(rbx) = eax;
    /* b841d */ *(u32*)(rbx + 0x8) = eax;
    /* b8420 */ goto L_ext_b8435;

    L_b8422:
    /* b8422 */ eax -= edx;
    /* b8424 */ rdi = r8;
    /* b8427 */ /* asm: ecx, eax */
    /* b8428 */ fn_b8390(a0, a1, a2, a3, a4, a5);
    /* b842d */ eax = *(u32*)(rbx + 0x8);
    /* b8430 */ *(u32*)(rbx) = eax;
    /* b8432 */ *(u32*)(rbx + 0x4) = eax;
    /* b8435 */ *(u8*)(rbx + 0x16) = 0x0;
    /* b8439 */ pop(rbx);
    /* b843a */ return rax;
}

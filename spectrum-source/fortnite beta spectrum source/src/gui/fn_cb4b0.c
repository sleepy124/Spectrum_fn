// fn_cb4b0
// address 0xcb4b0  size 0x60  instructions 33
// callers: (none)
// calls:   fn_84fb0, fn_86220_null, fn_915f0, fn_ca7e0_333
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb4b0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb4b0 */ push(r13);
    /* cb4b2 */ r13 = rcx;
    /* cb4b5 */ push(r12);
    /* cb4b7 */ r12 = rdx;
    /* cb4ba */ push(rbp);
    /* cb4bb */ ebp = esi;
    /* cb4bd */ push(rbx);
    /* cb4be */ rbx = rdi;
    /* cb4c1 */ rsp -= 0x18;
    /* cb4c5 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* cb4ca */ /* asm: rdi, rax */
    /* cb4cc */ eax ^= eax;
    /* cb4ce */ /* cmp *(u8*)(rdi + 0xD1), 0x0 */
    /* cb4d5 */ if ((*(u8*)(rdi + 0xD1) != 0x0)) goto L_cb505;
    /* cb4d7 */ rsi = rbx;
    /* cb4da */ fn_915f0(a0, a1, a2, a3, a4, a5);
    /* cb4df */ rsi = (u64)(rsp + 0x8);
    /* cb4e4 */ rdi = rsp;
    /* cb4e7 */ rcx = r13;
    /* cb4ea */ rdx = r12;
    /* cb4ed */ /* asm: ebx, eax */
    /* cb4ee */ fn_86220_null(a0, a1, a2, a3, a4, a5);
    /* cb4f3 */ rcx = *(u64*)(rsp + 0x8);
    /* cb4f8 */ rdx = *(u64*)(rsp);
    /* cb4fc */ esi = ebp;
    /* cb4fe */ edi = ebx;
    /* cb500 */ fn_ca7e0_333(a0, a1, a2, a3, a4, a5);

    L_cb505:
    /* cb505 */ rsp += 0x18;
    /* cb509 */ pop(rbx);
    /* cb50a */ pop(rbp);
    /* cb50b */ pop(r12);
    /* cb50d */ pop(r13);
    /* cb50f */ return rax;
}

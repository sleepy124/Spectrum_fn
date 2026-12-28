// fn_cb300
// address 0xcb300  size 0x62  instructions 34
// callers: fn_cb372
// calls:   fn_84fb0, fn_86220_null, fn_91540, fn_ca7e0_333
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cb300(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cb300 */ push(r13);
    /* cb302 */ r13 = rcx;
    /* cb305 */ push(r12);
    /* cb307 */ r12 = rdx;
    /* cb30a */ push(rbp);
    /* cb30b */ ebp = esi;
    /* cb30d */ push(rbx);
    /* cb30e */ rbx = rdi;
    /* cb311 */ rsp -= 0x18;
    /* cb315 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* cb31a */ /* asm: rdi, rax */
    /* cb31c */ eax ^= eax;
    /* cb31e */ /* cmp *(u8*)(rdi + 0xD1), 0x0 */
    /* cb325 */ if ((*(u8*)(rdi + 0xD1) != 0x0)) goto L_cb357;
    /* cb327 */ rsi = rbx;
    /* cb32a */ edx ^= edx;
    /* cb32c */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* cb331 */ rsi = (u64)(rsp + 0x8);
    /* cb336 */ rdi = rsp;
    /* cb339 */ rcx = r13;
    /* cb33c */ rdx = r12;
    /* cb33f */ /* asm: ebx, eax */
    /* cb340 */ fn_86220_null(a0, a1, a2, a3, a4, a5);
    /* cb345 */ rcx = *(u64*)(rsp + 0x8);
    /* cb34a */ rdx = *(u64*)(rsp);
    /* cb34e */ esi = ebp;
    /* cb350 */ edi = ebx;
    /* cb352 */ fn_ca7e0_333(a0, a1, a2, a3, a4, a5);

    L_cb357:
    /* cb357 */ rsp += 0x18;
    /* cb35b */ pop(rbx);
    /* cb35c */ pop(rbp);
    /* cb35d */ pop(r12);
    /* cb35f */ pop(r13);
    /* cb361 */ return rax;
}

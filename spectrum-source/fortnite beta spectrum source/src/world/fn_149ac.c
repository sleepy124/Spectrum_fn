// fn_149ac
// address 0x149ac  size 0x8e  instructions 62
// callers: (none)
// calls:   fn_14550, fn_15bb0, fn_15cb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_149ac(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 149ac */ *(u64*)(rbp - 0x20) = 0x0;
    /* 149b4 */ rax = *(u64*)(rbp - 0x8);
    /* 149b8 */ /* cmp *(u64*)(rax + 0x8), 0x0 */
    /* 149bd */ if ((*(u64*)(rax + 0x8) == 0x0)) goto L_ext_14a89; /* outside */
    /* 149c3 */ rax = *(u64*)(rbp - 0x8);
    /* 149c7 */ eax = *(u32*)(rax);
    /* 149c9 */ *(u32*)(rbp - 0x24) = eax;
    /* 149cc */ /* test eax, eax */
    /* 149ce */ if (((eax & eax) == 0)) goto L_149fa;
    /* 149d0 */ goto L_149d2;

    L_149d2:
    /* 149d2 */ eax = *(u32*)(rbp - 0x24);
    /* 149d5 */ eax -= 0x1;
    /* 149d8 */ if (/* ne */ flags) goto L_ext_14a52; /* outside */
    /* 149da */ goto L_149dc;

    L_149dc:
    /* 149dc */ rax = *(u64*)(rbp - 0x8);
    /* 149e0 */ rax = *(u64*)(rax + 0x18);
    /* 149e4 */ *(u64*)(rbp - 0x10) = rax;
    /* 149e8 */ rax = *(u64*)(rbp - 0x8);
    /* 149ec */ rax = *(u64*)(rax + 0x10);
    /* 149f0 */ rax -= 0x5;
    /* 149f4 */ *(u64*)(rbp - 0x18) = rax;
    /* 149f8 */ goto L_ext_14a52;

    L_149fa:
    /* 149fa */ rdi = *(u64*)(rbp - 0x8);
    /* 149fe */ rax = *(u64*)(rbp - 0x8);
    /* 14a02 */ rsi = *(u64*)(rax + 0x18);
    /* 14a06 */ fn_14550(a0, a1, a2, a3, a4, a5);
    /* 14a0b */ *(u64*)(rbp - 0x20) = rax;
    /* 14a0f */ rax = *(u64*)(rbp - 0x20);
    /* 14a13 */ rcx = *(u64*)(rbp - 0x8);
    /* 14a17 */ rcx = *(u64*)(rcx + 0x20);
    /* 14a1b */ /* cmp rax, rcx */
    /* 14a1e */ if ((rax == rcx)) goto L_14a2e;
    /* 14a20 */ rax = *(u64*)(rbp - 0x8);
    /* 14a24 */ rax = *(u64*)(rax + 0x20);
    /* 14a28 */ *(u64*)(rbp - 0x30) = rax;
    /* 14a2c */ goto L_ext_14a3a;

    L_14a2e:
    /* 14a2e */ rax = *(u64*)(rbp - 0x8);
    /* 14a32 */ rax = *(u64*)(rax + 0x18);
    /* 14a36 */ *(u64*)(rbp - 0x30) = rax;
    /* 14a3a */ rax = *(u64*)(rbp - 0x30);
    /* 14a3e */ *(u64*)(rbp - 0x10) = rax;
    /* 14a42 */ rax = *(u64*)(rbp - 0x8);
    /* 14a46 */ rax = *(u64*)(rax + 0x10);
    /* 14a4a */ rax -= 0xE;
    /* 14a4e */ *(u64*)(rbp - 0x18) = rax;
    /* 14a52 */ /* cmp *(u64*)(rbp - 0x10), 0x0 */
    /* 14a57 */ if ((*(u64*)(rbp - 0x10) == 0x0)) goto L_ext_14a87; /* outside */
    /* 14a59 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 14a5e */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_ext_14a87; /* outside */
    /* 14a60 */ rdi = *(u64*)(rbp - 0x10);
    /* 14a64 */ rsi = *(u64*)(rbp - 0x18);
    /* 14a68 */ edx = 0x7;
    /* 14a6d */ fn_15cb0(a0, a1, a2, a3, a4, a5);
    /* 14a72 */ rdi = *(u64*)(rbp - 0x10);
    /* 14a76 */ rax = *(u64*)(rbp - 0x8);
    /* 14a7a */ rsi = *(u64*)(rax + 0x8);
    /* 14a7e */ rdx = *(u64*)(rbp - 0x18);
    /* 14a82 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 14a87 */ goto L_ext_14a89;
    /* 14a89 */ rsp += 0x30;
    /* 14a8d */ pop(rbp);
    /* 14a8e */ return rax;
}

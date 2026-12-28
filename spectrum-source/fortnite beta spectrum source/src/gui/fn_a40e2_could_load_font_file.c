// fn_a40e2_could_load_font_file
// address 0xa40e2  size 0x55  instructions 61
// callers: (none)
// str 0xe9313 "Could not load font file!"
// str 0xe932d "%s, %.0fpx"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a40e2_could_load_font_file(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a40e2 */ rsp -= 0xA8;
    /* a40e9 */ rdx = (u64)(rsp + 0x18);
    /* a40ee */ *(f32*)(rsp + 0xC) = xmm0;
    /* a40f4 */ *(u64*)(rsp + 0x18) &= 0x0;
    /* a40fa */ fn_864a0(a0, a1, a2, a3, a4, a5);
    /* a40ff */ rbx = rax;
    /* a4102 */ /* test rax, rax */
    /* a4105 */ if (((rax & rax) != 0)) goto L_a4118;
    /* a4107 */ rdi = (u64)&str_e9313; /* "Could not load font file!" */
    /* a410e */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* a4113 */ goto L_ext_a419a;

    L_a4118:
    /* a4118 */ /* test r13, r13 */
    /* a411b */ rbp = (u64)(rsp + 0x20);
    /* a4120 */ if (/* e */ flags) goto L_a412f;
    /* a4122 */ push(0x20);
    /* a4124 */ rdi = rbp;
    /* a4127 */ pop(rcx);
    /* a4128 */ rsi = r13;
    /* a412b */ /* asm: dword ptr [rdi], dword ptr [rsi] */
    /* a412d */ goto L_ext_a4137;

    L_a412f:
    /* a412f */ rdi = rbp;
    /* a4132 */ fn_a36a0(a0, a1, a2, a3, a4, a5);
    /* a4137 */ /* cmp *(u8*)(rsp + 0x6A), 0x0 */
    /* a413c */ if ((*(u8*)(rsp + 0x6A) != 0x0)) goto L_ext_a417d; /* outside */
    /* a413e */ rdi = r12;
    /* a4141 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* a4146 */ rcx = (u64)(r12 rax);
    /* a414a */ /* cmp r12, rcx */
    /* a414d */ if (((u64)r12 < (u64)rcx)) goto L_ext_a416d; /* outside */
    /* a414f */ rdi = (u64)(rsp + 0x6A);
    /* a4154 */ /* asm: xmm0, dword ptr [rsp + 0xc] */
    /* a415a */ push(0x28);
    /* a415c */ rdx = (u64)&str_e932d; /* "%s, %.0fpx" */
    /* a4163 */ pop(rsi);
    /* a4164 */ al = 0x1;
    /* a4166 */ fn_d65d0(a0, a1, a2, a3, a4, a5);
    /* a416b */ goto L_ext_a417d;
    /* a416d */ al = *(u8*)(rcx - 0x1);
    /* a4170 */ /* cmp al, 0x2F */
    /* a4172 */ if ((al == 0x2F)) goto L_ext_a414f; /* outside */
    /* a4174 */ /* cmp al, 0x5C */
    /* a4176 */ if ((al == 0x5C)) goto L_ext_a414f; /* outside */
    /* a4178 */ rcx--;
    /* a417b */ goto L_ext_a414a;
    /* a417d */ xmm0 = *(f32*)(rsp + 0xC);
    /* a4183 */ edx = *(u32*)(rsp + 0x18);
    /* a4187 */ rsi = rbx;
    /* a418a */ r8 = r15;
    /* a418d */ rcx = rbp;
    /* a4190 */ rdi = r14;
    /* a4193 */ fn_a4030(a0, a1, a2, a3, a4, a5);
    /* a4198 */ /* asm: rbx, rax */
    /* a419a */ rsp += 0xA8;
    /* a41a1 */ /* asm: rbx, rax */
    /* a41a3 */ pop(rbx);
    /* a41a4 */ pop(rbp);
    /* a41a5 */ pop(r12);
    /* a41a7 */ pop(r13);
    /* a41a9 */ pop(r14);
    /* a41ab */ pop(r15);
    /* a41ad */ return rax;
}

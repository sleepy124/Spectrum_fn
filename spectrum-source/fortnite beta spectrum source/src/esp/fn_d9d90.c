// fn_d9d90
// address 0xd9d90  size 0x179  instructions 112
// callers: fn_d9f20, fn_d9f50_fortplayerpawnathena, fn_dc0a0_spectrum_imgui_canvas_triangles_only, fn_dd210
// calls:   fn_6efe6, fn_6f054, fn_6f23e, fn_6f341, fn_7770_todm_now_using_loaded_map
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9d90(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9d90 */ push(r15);
    /* d9d92 */ push(r14);
    /* d9d94 */ r14 = rsi;
    /* d9d97 */ push(r13);
    /* d9d99 */ push(r12);
    /* d9d9b */ r12 = rdi;
    /* d9d9e */ push(rbp);
    /* d9d9f */ push(rbx);
    /* d9da0 */ rsp -= 0x28;
    /* d9da4 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d9da9 */ *(u32*)(rsp + 0x4) = eax;
    /* d9dad */ /* test eax, eax */
    /* d9daf */ if (((eax & eax) == 0)) goto L_d9db8;

    L_d9db1:
    /* d9db1 */ eax ^= eax;
    /* d9db3 */ goto L_ext_d9f09;

    L_d9db8:
    /* d9db8 */ rdi = r12;
    /* d9dbb */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9dc0 */ /* test eax, eax */
    /* d9dc2 */ if (((eax & eax) == 0)) goto L_d9db1;
    /* d9dc4 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* d9dc9 */ /* asm: rbx, rax */
    /* d9dcb */ rdi = rbx;
    /* d9dce */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9dd3 */ /* test eax, eax */
    /* d9dd5 */ if (((eax & eax) == 0)) goto L_d9db1;
    /* d9dd7 */ rdi = r12;
    /* d9dda */ fn_6f054(a0, a1, a2, a3, a4, a5);
    /* d9ddf */ *(u64*)(rsp + 0x10) = rax;
    /* d9de4 */ fn_7770_todm_now_using_loaded_map(a0, a1, a2, a3, a4, a5);
    /* d9de9 */ rdi = *(u64*)(rsp + 0x10);
    /* d9dee */ /* asm: r13, rax */
    /* d9df0 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9df5 */ /* test eax, eax */
    /* d9df7 */ if (((eax & eax) == 0)) goto L_d9db1;
    /* d9df9 */ rdi = r13;
    /* d9dfc */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9e01 */ /* test eax, eax */
    /* d9e03 */ if (((eax & eax) == 0)) goto L_d9db1;
    /* d9e05 */ rax = *(u64*)(r13 + 0xB70);
    /* d9e0c */ *(u64*)(rsp + 0x8) = rax;
    /* d9e11 */ /* asm: rdi, rax */
    /* d9e13 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9e18 */ /* test eax, eax */
    /* d9e1a */ if (((eax & eax) == 0)) goto L_d9db1;
    /* d9e1c */ /* cmp *(u64*)(r12 + 0x2E0), 0x0 */
    /* d9e25 */ if ((*(u64*)(r12 + 0x2E0) == 0x0)) goto L_d9db1;
    /* d9e27 */ r8 = *(u64*)(rbx + 0x310);
    /* d9e2e */ rbp = *(u64*)(rbx + 0x270);
    /* d9e35 */ r15d ^= r15d;
    /* d9e38 */ r13 = *(u64*)(rbx + 0x320);
    /* d9e3f */ rdi = r8;
    /* d9e42 */ *(u64*)(rsp + 0x18) = r8;
    /* d9e47 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9e4c */ r8 = *(u64*)(rsp + 0x18);
    /* d9e51 */ rdi = rbp;
    /* d9e54 */ /* test eax, eax */
    /* d9e56 */ if (((eax & eax) == 0)) r8 = r15;
    /* d9e5a */ *(u64*)(rsp + 0x18) = r8;
    /* d9e5f */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9e64 */ rdi = r13;
    /* d9e67 */ /* test eax, eax */
    /* d9e69 */ if (((eax & eax) == 0)) rbp = r15;
    /* d9e6d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9e72 */ r8 = *(u64*)(rsp + 0x18);
    /* d9e77 */ r11d = *(u32*)(rbx + 0xC);
    /* d9e7b */ /* test eax, eax */
    /* d9e7d */ rax = *(u64*)(rsp + 0x10);
    /* d9e82 */ if (/* e */ flags) r13 = r15;
    /* d9e86 */ r15d = *(u32*)(r12 + 0xC);
    /* d9e8b */ edi ^= edi;
    /* d9e8d */ r10d = *(u32*)(rax + 0xC);
    /* d9e91 */ rax = *(u64*)(rsp + 0x8);
    /* d9e96 */ r9d = *(u32*)(rax + 0xC);
    /* d9e9a */ /* test r8, r8 */
    /* d9e9d */ if (((r8 & r8) == 0)) goto L_d9ea3;
    /* d9e9f */ edi = *(u32*)(r8 + 0xC);

    L_d9ea3:
    /* d9ea3 */ eax ^= eax;
    /* d9ea5 */ /* test rbp, rbp */
    /* d9ea8 */ if (((rbp & rbp) == 0)) goto L_d9ead;
    /* d9eaa */ eax = *(u32*)(rbp + 0xC);

    L_d9ead:
    /* d9ead */ /* test r13, r13 */
    /* d9eb0 */ if (((r13 & r13) == 0)) goto L_d9eba;
    /* d9eb2 */ edx = *(u32*)(r13 + 0xC);
    /* d9eb6 */ *(u32*)(rsp + 0x4) = edx;

    L_d9eba:
    /* d9eba */ rcx = *(u64*)(rsp + 0x10);
    /* d9ebf */ rsi = *(u64*)(rsp + 0x8);
    /* d9ec4 */ *(u32*)(r14 + 0x4C) = eax;
    /* d9ec8 */ eax = *(u32*)(rsp + 0x4);
    /* d9ecc */ *(u64*)(r14) = r12;
    /* d9ecf */ *(u64*)(r14 + 0x8) = rbx;
    /* d9ed3 */ *(u64*)(r14 + 0x10) = rcx;
    /* d9ed7 */ *(u64*)(r14 + 0x18) = rsi;
    /* d9edb */ *(u64*)(r14 + 0x20) = r8;
    /* d9edf */ *(u64*)(r14 + 0x28) = rbp;
    /* d9ee3 */ *(u64*)(r14 + 0x30) = r13;
    /* d9ee7 */ *(u32*)(r14 + 0x38) = r15d;
    /* d9eeb */ *(u32*)(r14 + 0x3C) = r11d;
    /* d9eef */ *(u32*)(r14 + 0x40) = r10d;
    /* d9ef3 */ *(u32*)(r14 + 0x44) = r9d;
    /* d9ef7 */ *(u32*)(r14 + 0x48) = edi;
    /* d9efb */ *(u32*)(r14 + 0x50) = eax;
    /* d9eff */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d9f04 */ /* test eax, eax */
    /* d9f06 */ al = (((eax & eax) == 0) ? 1 : 0); /* sete */
    /* d9f09 */ rsp += 0x28;
    /* d9f0d */ pop(rbx);
    /* d9f0e */ pop(rbp);
    /* d9f0f */ pop(r12);
    /* d9f11 */ pop(r13);
    /* d9f13 */ pop(r14);
    /* d9f15 */ pop(r15);
    /* d9f17 */ return rax;
}

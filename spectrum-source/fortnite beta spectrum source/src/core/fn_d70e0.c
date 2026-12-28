// fn_d70e0
// address 0xd70e0  size 0xb2  instructions 49
// callers: fn_d71a0, fn_d7540, fn_daba0_infinity_landing_rejected_next_source
// calls:   fn_d68d0
// global g_d497d0 (width 8)
// global g_d4bf00 (width 8)
// global g_d4bf08 (width 1)
// global g_d4bf09 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d70e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d70e0 */ push(rbp);
    /* d70e1 */ rbp = rsp;
    /* d70e4 */ push(r15);
    /* d70e6 */ push(r14);
    /* d70e8 */ push(rbx);
    /* d70e9 */ rsp -= 0x18;
    /* d70ed */ fn_d68d0(a0, a1, a2, a3, a4, a5);
    /* d70f2 */ /* test rax, rax */
    /* d70f5 */ if (((rax & rax) == 0)) goto L_d7187;
    /* d70fb */ rdi = (u64)(rbp - 0x20);
    /* d70ff */ rsi = (u64)(rbp - 0x28);
    /* d7103 */ rbx = rax;
    /* d7106 */ *(u64*)(rbp - 0x28) = rax;
    /* d710a */ *(u64*)(rbp - 0x20) = 0x0;
    /* d7112 */ (**(u64*)(g_d497d0))();
    /* d7118 */ /* cmp *(u8*)(g_d4bf09), 0x1 */
    /* d711f */ r14 = *(u64*)(rbp - 0x20);
    /* d7123 */ if (/* ne */ flags) goto L_d714b;
    /* d7125 */ rax = r14;
    /* d7128 */ rax >>= 0x20;
    /* d712c */ /* test eax, eax */
    /* d712e */ if (((eax & eax) /* le */)) goto L_d7144;
    /* d7130 */ rcx = *(u64*)(g_d4bf00);
    /* d7137 */ /* cmp r14d, ecx */
    /* d713a */ if ((r14d != ecx)) goto L_d7144;
    /* d713c */ rcx >>= 0x20;
    /* d7140 */ /* cmp eax, ecx */
    /* d7142 */ if ((eax == ecx)) goto L_d714b;

    L_d7144:
    /* d7144 */ *(u8*)(g_d4bf09) = 0x0;

    L_d714b:
    /* d714b */ rax = *(u64*)(rbx);
    /* d714e */ rdi = rbx;
    /* d7151 */ r15 = *(u64*)(rax + 0x980);
    /* d7158 */ (**(u64*)(rax + 0x988))();
    /* d715e */ /* cmp *(u8*)(g_d4bf09), 0x0 */
    /* d7165 */ if ((*(u8*)(g_d4bf09) != 0x0)) goto L_d717b;
    /* d7167 */ *(u64*)(g_d4bf00) = r14;
    /* d716e */ *(u8*)(g_d4bf08) = al;
    /* d7174 */ *(u8*)(g_d4bf09) = 0x1;

    L_d717b:
    /* d717b */ /* test al, al */
    /* d717d */ if (((al & al) == 0)) goto L_d7187;
    /* d717f */ rdi = rbx;
    /* d7182 */ esi ^= esi;
    /* d7184 */ call r15;

    L_d7187:
    /* d7187 */ rsp += 0x18;
    /* d718b */ pop(rbx);
    /* d718c */ pop(r14);
    /* d718e */ pop(r15);
    /* d7190 */ pop(rbp);
    /* d7191 */ return rax;
}

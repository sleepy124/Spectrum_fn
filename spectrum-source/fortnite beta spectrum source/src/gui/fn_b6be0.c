// fn_b6be0
// address 0xb6be0  size 0x4c  instructions 30
// callers: fn_c30d0
// calls:   fn_b66a0, fn_b6b00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6be0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6be0 */ rax = *(u64*)(rdi);
    /* b6be3 */ /* cmp *(u8*)(rax + 0x60), 0x0 */
    /* b6be7 */ if ((*(u8*)(rax + 0x60) == 0x0)) goto L_b6bee;
    /* b6be9 */ return fn_b66e0(a0, a1, a2, a3, a4, a5); /* tail */

    L_b6bee:
    /* b6bee */ push(r12);
    /* b6bf0 */ push(rbp);
    /* b6bf1 */ rbp = rdi;
    /* b6bf4 */ push(rbx);
    /* b6bf5 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* b6bfa */ r12d = *(u32*)(rbp + 0x18);
    /* b6bfe */ /* asm: ebx, eax */

    L_b6bff:
    /* b6bff */ /* cmp r12d, ebx */
    /* b6c02 */ if (((s32)r12d <= (s32)ebx)) goto L_b6c1f;
    /* b6c04 */ esi = ebx;
    /* b6c06 */ rdi = rbp;
    /* b6c09 */ fn_b6b00(a0, a1, a2, a3, a4, a5);
    /* b6c0e */ /* test eax, eax */
    /* b6c10 */ if (((eax & eax) != 0)) goto L_b6c1f;
    /* b6c12 */ esi = ebx;
    /* b6c14 */ rdi = rbp;
    /* b6c17 */ fn_b66a0(a0, a1, a2, a3, a4, a5);
    /* b6c1c */ /* asm: ebx, eax */
    /* b6c1d */ goto L_b6bff;

    L_b6c1f:
    /* b6c1f */ /* cmp r12d, ebx */
    /* b6c22 */ /* asm: ebx, eax */
    /* b6c23 */ pop(rbx);
    /* b6c24 */ pop(rbp);
    /* b6c25 */ if (/* le */ flags) eax = r12d;
    /* b6c29 */ pop(r12);
    /* b6c2b */ return rax;
}

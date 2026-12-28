// fn_a3070
// address 0xa3070  size 0x71  instructions 42
// callers: fn_a3210
// calls:   fn_a2e60, fn_a2fe0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a3070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a3070 */ push(r13);
    /* a3072 */ push(r12);
    /* a3074 */ push(rbp);
    /* a3075 */ rbp = rdi;
    /* a3078 */ push(rbx);
    /* a3079 */ push(r11);
    /* a307b */ rbx = *(u64*)(rdi + 0x8);
    /* a307f */ r12d = *(u32*)(rdi);

    L_a3082:
    /* a3082 */ /* test r12d, r12d */
    /* a3085 */ if (((r12d & r12d) /* s */)) goto L_a30d9;
    /* a3087 */ /* cmp *(u32*)(rbx), 0x0 */
    /* a308a */ if ((*(u32*)(rbx) != 0x0)) goto L_a30d0;
    /* a308c */ rax = *(u64*)(rbx + 0x10);
    /* a3090 */ rdx = *(u64*)(rbx + 0x18);
    /* a3094 */ r9 = (u64)(rbx + 0x8);
    /* a3098 */ edi = *(u32*)(rbx + 0x4);
    /* a309b */ ecx = *(u32*)(rax + 0x4);
    /* a309e */ rax += 0x8;
    /* a30a2 */ esi = *(u32*)(rdx + 0x4);
    /* a30a5 */ push(r8);
    /* a30a7 */ push(rax);
    /* a30a8 */ r8 = (u64)(rdx + 0x8);
    /* a30ac */ edx = edi;
    /* a30ae */ rdi = rbp;
    /* a30b1 */ fn_a2fe0(a0, a1, a2, a3, a4, a5);
    /* a30b6 */ pop(r9);
    /* a30b8 */ pop(r10);
    /* a30ba */ /* test al, al */
    /* a30bc */ if (((al & al) == 0)) goto L_a30d0;
    /* a30be */ *(u32*)(rbx) = 0x1;
    /* a30c4 */ rsi = rbx;
    /* a30c7 */ rdi = (u64)(rbp + 0x10);
    /* a30cb */ fn_a2e60(a0, a1, a2, a3, a4, a5);

    L_a30d0:
    /* a30d0 */ rbx = *(u64*)(rbx + 0x10);
    /* a30d4 */ r12d--;
    /* a30d7 */ goto L_a3082;

    L_a30d9:
    /* a30d9 */ pop(rax);
    /* a30da */ pop(rbx);
    /* a30db */ pop(rbp);
    /* a30dc */ pop(r12);
    /* a30de */ pop(r13);
    /* a30e0 */ return rax;
}

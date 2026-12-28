// fn_f570_normal
// address 0xf570  size 0x36  instructions 92
// callers: fn_efd0_todm_old_one_destroyed
// calls:   fn_20a0, fn_e8b0, imp_-14e0
// str 0x3ba86 " - normal"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_f570_normal(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0f570 */ push(rbp);
    /* 0f571 */ rbp = rsp;
    /* 0f574 */ rsp -= 0x60;
    /* 0f578 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0f57c */ *(u64*)(rbp - 0x10) = rsi;
    /* 0f580 */ fn_20a0(a0, a1, a2, a3, a4, a5);
    /* 0f585 */ *(u64*)(rbp - 0x18) = rax;
    /* 0f589 */ /* cmp *(u64*)(rbp - 0x18), 0x0 */
    /* 0f58e */ if ((*(u64*)(rbp - 0x18) == 0x0)) goto L_f59e;
    /* 0f590 */ rax = *(u64*)(rbp - 0x18);
    /* 0f594 */ rax = *(u64*)(rax + 0x70);
    /* 0f598 */ *(u64*)(rbp - 0x40) = rax;
    /* 0f59c */ goto L_ext_f5a6;

    L_f59e:
    /* 0f59e */ eax ^= eax;
    /* 0f5a0 */ *(u64*)(rbp - 0x40) = rax;
    /* 0f5a4 */ goto L_ext_f5a6;
    /* 0f5a6 */ rax = *(u64*)(rbp - 0x40);
    /* 0f5aa */ *(u64*)(rbp - 0x20) = rax;
    /* 0f5ae */ /* cmp *(u64*)(rbp - 0x20), 0x0 */
    /* 0f5b3 */ if ((*(u64*)(rbp - 0x20) != 0x0)) goto L_ext_f5ba; /* outside */
    /* 0f5b5 */ goto L_ext_f6bc;
    /* 0f5ba */ rax = *(u64*)(rbp - 0x20);
    /* 0f5be */ rdi = *(u64*)(rax + 0x1A8);
    /* 0f5c5 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0f5ca */ /* test al, 0x1 */
    /* 0f5cc */ if (((al & 0x1) != 0)) goto L_ext_f5d0; /* outside */
    /* 0f5ce */ goto L_ext_f5e1;
    /* 0f5d0 */ rax = *(u64*)(rbp - 0x20);
    /* 0f5d4 */ rax = *(u64*)(rax + 0x1A8);
    /* 0f5db */ *(u64*)(rbp - 0x48) = rax;
    /* 0f5df */ goto L_ext_f5e9;
    /* 0f5e1 */ eax ^= eax;
    /* 0f5e3 */ *(u64*)(rbp - 0x48) = rax;
    /* 0f5e7 */ goto L_ext_f5e9;
    /* 0f5e9 */ rax = *(u64*)(rbp - 0x48);
    /* 0f5ed */ *(u64*)(rbp - 0x28) = rax;
    /* 0f5f1 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 0f5f6 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_f616; /* outside */
    /* 0f5f8 */ rcx = *(u64*)(rbp - 0x8);
    /* 0f5fc */ rax = *(u64*)(rbp - 0x28);
    /* 0f600 */ *(u64*)(rax + 0x330) = rcx;
    /* 0f607 */ rcx = *(u64*)(rbp - 0x10);
    /* 0f60b */ rax = *(u64*)(rbp - 0x28);
    /* 0f60f */ *(u64*)(rax + 0x338) = rcx;
    /* 0f616 */ rax = *(u64*)(rbp - 0x20);
    /* 0f61a */ rax = *(u64*)(rax + 0x30);
    /* 0f61e */ *(u64*)(rbp - 0x30) = rax;
    /* 0f622 */ /* cmp *(u64*)(rbp - 0x30), 0x0 */
    /* 0f627 */ if ((*(u64*)(rbp - 0x30) == 0x0)) goto L_ext_f671; /* outside */
    /* 0f629 */ rdi = *(u64*)(rbp - 0x30);
    /* 0f62d */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0f632 */ /* test al, 0x1 */
    /* 0f634 */ if (((al & 0x1) != 0)) goto L_ext_f638; /* outside */
    /* 0f636 */ goto L_ext_f671;
    /* 0f638 */ rax = *(u64*)(rbp - 0x30);
    /* 0f63c */ rdi = *(u64*)(rax + 0x2B8);
    /* 0f643 */ imp_-14e0(a0, a1, a2, a3, a4, a5);
    /* 0f648 */ /* test al, 0x1 */
    /* 0f64a */ if (((al & 0x1) != 0)) goto L_ext_f64e; /* outside */
    /* 0f64c */ goto L_ext_f65f;
    /* 0f64e */ rax = *(u64*)(rbp - 0x30);
    /* 0f652 */ rax = *(u64*)(rax + 0x2B8);
    /* 0f659 */ *(u64*)(rbp - 0x50) = rax;
    /* 0f65d */ goto L_ext_f667;
    /* 0f65f */ eax ^= eax;
    /* 0f661 */ *(u64*)(rbp - 0x50) = rax;
    /* 0f665 */ goto L_ext_f667;
    /* 0f667 */ rax = *(u64*)(rbp - 0x50);
    /* 0f66b */ *(u64*)(rbp - 0x58) = rax;
    /* 0f66f */ goto L_ext_f679;
    /* 0f671 */ eax ^= eax;
    /* 0f673 */ *(u64*)(rbp - 0x58) = rax;
    /* 0f677 */ goto L_ext_f679;
    /* 0f679 */ rax = *(u64*)(rbp - 0x58);
    /* 0f67d */ *(u64*)(rbp - 0x38) = rax;
    /* 0f681 */ /* cmp *(u64*)(rbp - 0x38), 0x0 */
    /* 0f686 */ if ((*(u64*)(rbp - 0x38) == 0x0)) goto L_ext_f6bc; /* outside */
    /* 0f688 */ rdi = *(u64*)(rbp - 0x38);
    /* 0f68c */ rsi = (u64)&str_3ba86; /* " - normal" */
    /* 0f693 */ fn_e8b0(a0, a1, a2, a3, a4, a5);
    /* 0f698 */ /* test al, 0x1 */
    /* 0f69a */ if (((al & 0x1) != 0)) goto L_ext_f69e; /* outside */
    /* 0f69c */ goto L_ext_f6bc;
    /* 0f69e */ rcx = *(u64*)(rbp - 0x8);
    /* 0f6a2 */ rax = *(u64*)(rbp - 0x38);
    /* 0f6a6 */ *(u64*)(rax + 0x9C0) = rcx;
    /* 0f6ad */ rcx = *(u64*)(rbp - 0x10);
    /* 0f6b1 */ rax = *(u64*)(rbp - 0x38);
    /* 0f6b5 */ *(u64*)(rax + 0x9C8) = rcx;
    /* 0f6bc */ rsp += 0x60;
    /* 0f6c0 */ pop(rbp);
    /* 0f6c1 */ return rax;
}

// fn_6e6ad
// address 0x6e6ad  size 0xa0  instructions 45
// callers: fn_63810
// calls:   fn_6f2c3, fn_6f366
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6e6ad(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6e6ad */ push(rbp);
    /* 6e6ae */ push(rbx);
    /* 6e6af */ push(rcx);
    /* 6e6b0 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6e6b5 */ rbx = rax;
    /* 6e6b8 */ eax = *(u32*)(rax + 0xF974);
    /* 6e6be */ /* test eax, eax */
    /* 6e6c0 */ if (((eax & eax) == 0)) goto L_ext_6e74d; /* outside */
    /* 6e6c6 */ eax = *(u32*)(rbx + 0xF8E8);
    /* 6e6cc */ /* test eax, eax */
    /* 6e6ce */ if (((eax & eax) == 0)) goto L_ext_6e74d; /* outside */
    /* 6e6d0 */ eax = *(u32*)(rbx + 0x28);
    /* 6e6d3 */ /* test eax, eax */
    /* 6e6d5 */ if (((eax & eax) == 0)) goto L_ext_6e74d; /* outside */
    /* 6e6d7 */ rbp = rdi;
    /* 6e6da */ /* cmp *(u64*)(rbx + 0xF960), rdi */
    /* 6e6e1 */ if ((*(u64*)(rbx + 0xF960) == rdi)) goto L_6e6e7;

    L_6e6e3:
    /* 6e6e3 */ eax ^= eax;
    /* 6e6e5 */ goto L_ext_6e74d;

    L_6e6e7:
    /* 6e6e7 */ esi = *(u32*)(rbx + 0xF970);
    /* 6e6ed */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6e6f2 */ /* test eax, eax */
    /* 6e6f4 */ if (((eax & eax) == 0)) goto L_ext_6e74d; /* outside */
    /* 6e6f6 */ esi = *(u32*)(rbx + 0xF968);
    /* 6e6fc */ rdi = *(u64*)(rbx + 0xF950);
    /* 6e703 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6e708 */ /* test eax, eax */
    /* 6e70a */ if (((eax & eax) == 0)) goto L_ext_6e74d; /* outside */
    /* 6e70c */ rax = *(u64*)(rbx + 0xF950);
    /* 6e713 */ /* cmp *(u64*)(rbp + 0x310), rax */
    /* 6e71a */ if ((*(u64*)(rbp + 0x310) != rax)) goto L_6e6e3;
    /* 6e71c */ esi = *(u32*)(rbx + 0xF96C);
    /* 6e722 */ rdi = *(u64*)(rbx + 0xF958);
    /* 6e729 */ fn_6f2c3(a0, a1, a2, a3, a4, a5);
    /* 6e72e */ /* test eax, eax */
    /* 6e730 */ if (((eax & eax) == 0)) goto L_ext_6e74d; /* outside */
    /* 6e732 */ rax = *(u64*)(rbx + 0xF950);
    /* 6e739 */ rdx = *(u64*)(rbx + 0xF958);
    /* 6e740 */ /* cmp *(u64*)(rax + 0x9F0), rdx */
    /* 6e747 */ al = ((*(u64*)(rax + 0x9F0) == rdx) ? 1 : 0); /* sete */
    /* 6e74a */ eax = (u8)al;
    /* 6e74d */ pop(rdx);
    /* 6e74e */ pop(rbx);
    /* 6e74f */ pop(rbp);
    /* 6e750 */ return rax;
}

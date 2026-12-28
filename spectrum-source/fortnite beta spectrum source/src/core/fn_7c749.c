// fn_7c749
// address 0x7c749  size 0x1ec1  instructions 22
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c749(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c749 */ push(rbp);
    /* 7c74a */ rbp = rsp;
    /* 7c74d */ push(r15);
    /* 7c74f */ push(r14);
    /* 7c751 */ push(r13);
    /* 7c753 */ push(r12);
    /* 7c755 */ push(rbx);
    /* 7c756 */ rsp &= -0x20;
    /* 7c75a */ rsp -= 0x220;
    /* 7c761 */ rbx = rsp;
    /* 7c764 */ rax = *(u64*)(g_1017ac89);
    /* 7c76b */ *(u64*)(rbx + 0x28) = rdx;
    /* 7c76f */ r14 = rsi;
    /* 7c772 */ r12 = rdi;
    /* 7c775 */ rax = *(u64*)(rax);
    /* 7c778 */ *(u64*)(rbx + 0x200) = rax;
    /* 7c77f */ esi = *(u32*)(rdi + 0xC);
    /* 7c782 */ ecx = *(u32*)(g_1477b781);
    /* 7c788 */ /* cmp ecx, esi */
    /* 7c78a */ if (((s32)ecx <= (s32)esi)) goto L_7de36;
    /* 7c790 */ eax = (u16)si;
    /* 7c793 */ rdi = *(u64*)(g_1477b779);
}

// fn_8ef60
// address 0x8ef60  size 0x22  instructions 48
// callers: fn_d4d80_close
// calls:   fn_8e7e0, fn_8ef20, fn_d59e0, fn_d5a80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8ef60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8ef60 */ push(r14);
    /* 8ef62 */ push(r13);
    /* 8ef64 */ r13 = rsi;
    /* 8ef67 */ push(r12);
    /* 8ef69 */ r12 = rdi;
    /* 8ef6c */ push(rbp);
    /* 8ef6d */ push(rbx);
    /* 8ef6e */ /* test rdx, rdx */
    /* 8ef71 */ if (((rdx & rdx) == 0)) goto L_8ef79;
    /* 8ef73 */ ebp = edx;
    /* 8ef75 */ ebp -= esi;
    /* 8ef77 */ goto L_ext_8ef82;

    L_8ef79:
    /* 8ef79 */ rdi = rsi;
    /* 8ef7c */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8ef81 */ /* asm: ebp, eax */
    /* 8ef82 */ ebx = *(u32*)(r12);
    /* 8ef86 */ push(0x1);
    /* 8ef88 */ pop(rax);
    /* 8ef89 */ esi = *(u32*)(r12 + 0x4);
    /* 8ef8e */ /* test ebx, ebx */
    /* 8ef90 */ if (((ebx & ebx) == 0)) ebx = eax;
    /* 8ef93 */ r14d = (u64)(rbp rbx);
    /* 8ef98 */ /* cmp esi, r14d */
    /* 8ef9b */ if (((s32)esi > (s32)r14d)) goto L_ext_8efae; /* outside */
    /* 8ef9d */ esi += esi;
    /* 8ef9f */ rdi = r12;
    /* 8efa2 */ /* cmp esi, r14d */
    /* 8efa5 */ if (((s32)esi < (s32)r14d)) esi = r14d;
    /* 8efa9 */ fn_8e7e0(a0, a1, a2, a3, a4, a5);
    /* 8efae */ esi = r14d;
    /* 8efb1 */ rdi = r12;
    /* 8efb4 */ ebx--;
    /* 8efb6 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* 8efbb */ rdx = (s32)ebp;
    /* 8efbe */ rdi = (s32)ebx;
    /* 8efc1 */ rsi = r13;
    /* 8efc4 */ rdi += *(u64*)(r12 + 0x8);
    /* 8efc9 */ ebx += ebp;
    /* 8efcb */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8efd0 */ rax = *(u64*)(r12 + 0x8);
    /* 8efd5 */ rbx = (s32)ebx;
    /* 8efd8 */ *(u8*)(rax rbx) = 0x0;
    /* 8efdc */ pop(rbx);
    /* 8efdd */ pop(rbp);
    /* 8efde */ pop(r12);
    /* 8efe0 */ pop(r13);
    /* 8efe2 */ pop(r14);
    /* 8efe4 */ return rax;
}

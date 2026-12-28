// fn_7c5a6
// address 0x7c5a6  size 0x4d  instructions 25
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7c5a6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7c5a6 */ push(rbp);
    /* 7c5a7 */ rbp = rsp;
    /* 7c5aa */ /* test rdi, rdi */
    /* 7c5ad */ if (((rdi & rdi) == 0)) goto L_7c5b6;

    L_7c5b6:
    /* 7c5b6 */ /* asm: eax, 0x53 */
    /* 7c5b8 */ push(rax);
    /* 7c5b9 */ /* cmp *(u8*)(g_14afd097), 0x5 */
    /* 7c5c0 */ ebx = edi;
    /* 7c5c2 */ if (/* b */ flags) goto L_7c5ea;
    /* 7c5c4 */ /* test rsi, rsi */
    /* 7c5c7 */ rcx = (u64)&g_cda5d85;
    /* 7c5ce */ push(rax);
    /* 7c5d0 */ if (/* le */ flags) goto L_7c5d2;

    L_7c5d2:
    /* 7c5d2 */ push(rbp);
    /* 7c5d3 */ rbp = rsp;
    /* 7c5d6 */ push(r15);
    /* 7c5d8 */ push(r14);
    /* 7c5da */ push(r13);
    /* 7c5dc */ push(r12);
    /* 7c5de */ push(rbx);
    /* 7c5df */ rsp -= 0x68;
    /* 7c5e3 */ rax = *(u64*)(g_105504ce);

    L_7c5ea:
    /* 7c5ea */ r15d = esi;
    /* 7c5ed */ r14 = rdi;
    /* 7c5f0 */ rax = *(u64*)(rax);
}

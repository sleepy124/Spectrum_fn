// fn_7d14f
// address 0x7d14f  size 0x8  instructions 43
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d14f(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d14f */ push(rbp);
    /* 7d150 */ rbp = rsp;
    /* 7d153 */ push(r15);
    /* 7d155 */ push(r14);
    /* 7d157 */ push(rbx);
    /* 7d158 */ rsp -= 0x18;
    /* 7d15c */ r15 = *(u64*)(g_923397f);
    /* 7d163 */ r14 = (u64)(rbp - 0x30);
    /* 7d167 */ rbx = rdx;
    /* 7d16a */ rdi = r14;
    /* 7d16d */ rax = *(u64*)(r15);
    /* 7d170 */ *(u64*)(rbp - 0x20) = rax;
    /* 7d174 */ rax = *(u64*)(rsi + 0x20);
    /* 7d178 */ /* cmp rax, 0x1 */
    /* 7d17c */ /* asm: rax, -1 */
    /* 7d180 */ *(u64*)(rsi + 0x20) = rax;
    /* 7d184 */ fn_7d1df(a0, a1, a2, a3, a4, a5);
    /* 7d189 */ /* cmp r14, rbx */
    /* 7d18c */ if ((r14 == rbx)) goto L_ext_7d1be; /* outside */
    /* 7d18e */ rdi = *(u64*)(rbx);
    /* 7d191 */ /* test rdi, rdi */
    /* 7d194 */ if (((rdi & rdi) == 0)) goto L_ext_7d19b; /* outside */
    /* 7d196 */ imp_-729fa15(a0, a1, a2, a3, a4, a5);
    /* 7d19b */ rax = *(u64*)(rbp - 0x30);
    /* 7d19f */ *(u64*)(rbx) = rax;
    /* 7d1a2 */ rax = *(u64*)(rbp - 0x28);
    /* 7d1a6 */ *(u64*)(rbx + 0x8) = rax;
    /* 7d1aa */ rax = *(u64*)(r15);
    /* 7d1ad */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 7d1b1 */ if ((rax != *(u64*)(rbp - 0x20))) goto L_ext_7d1cd; /* outside */
    /* 7d1b3 */ rsp += 0x18;
    /* 7d1b7 */ pop(rbx);
    /* 7d1b8 */ pop(r14);
    /* 7d1ba */ pop(r15);
    /* 7d1bc */ pop(rbp);
    /* 7d1bd */ return rax;
    /* 7d1be */ rdi = *(u64*)(rbx);
    /* 7d1c1 */ /* test rdi, rdi */
    /* 7d1c4 */ if (((rdi & rdi) == 0)) goto L_ext_7d1aa; /* outside */
    /* 7d1c6 */ imp_-729fa15(a0, a1, a2, a3, a4, a5);
    /* 7d1cb */ goto L_ext_7d1aa;
    /* 7d1cd */ imp_590b8ff(a0, a1, a2, a3, a4, a5);
}

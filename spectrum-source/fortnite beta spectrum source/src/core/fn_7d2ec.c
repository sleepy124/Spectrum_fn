// fn_7d2ec
// address 0x7d2ec  size 0x1d  instructions 43
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d2ec(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d2ec */ push(rbp);
    /* 7d2ed */ rbp = rsp;
    /* 7d2f0 */ push(r15);
    /* 7d2f2 */ push(r14);
    /* 7d2f4 */ push(rbx);
    /* 7d2f5 */ rsp -= 0x18;
    /* 7d2f9 */ r15 = *(u64*)(g_8e5c32c);
    /* 7d300 */ rbx = rdx;
    /* 7d303 */ r14 = rsi;
    /* 7d306 */ rax = *(u64*)(r15);
    /* 7d309 */ *(u64*)(rbp - 0x20) = rax;
    /* 7d30d */ *(u64*)(rbp - 0x28) = 0x0;
    /* 7d315 */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7d31a */ if ((*(u64*)(rsi + 0x20) != 0x0)) goto L_ext_7d33c; /* outside */
    /* 7d31c */ rdx = *(u64*)(r14 + 0x88);
    /* 7d323 */ rsi = (u64)(rbp - 0x28);
    /* 7d327 */ rdi = r14;
    /* 7d32a */ rax = *(u64*)(rdx + 0x18);
    /* 7d32e */ *(u64*)(r14 + 0x88) = rax;
    /* 7d335 */ imp_-72a990e(a0, a1, a2, a3, a4, a5);
    /* 7d33a */ goto L_ext_7d34c;
    /* 7d33c */ rsi = *(u64*)(r14 + 0x18);
    /* 7d340 */ rdx = (u64)(rbp - 0x28);
    /* 7d344 */ rdi = r14;
    /* 7d347 */ imp_-72aa67e(a0, a1, a2, a3, a4, a5);
    /* 7d34c */ rax = *(u64*)(r14 + 0x20);
    /* 7d350 */ /* cmp rax, 0x1 */
    /* 7d354 */ /* asm: rax, -1 */
    /* 7d358 */ *(u64*)(r14 + 0x20) = rax;
    /* 7d35c */ rdi = *(u64*)(rbp - 0x28);
    /* 7d360 */ fn_7d38c(a0, a1, a2, a3, a4, a5);
    /* 7d365 */ *(u32*)(rbx) = eax;
    /* 7d367 */ rax = *(u64*)(r15);
    /* 7d36a */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 7d36e */ if ((rax != *(u64*)(rbp - 0x20))) goto L_ext_7d37b; /* outside */
    /* 7d370 */ rsp += 0x18;
    /* 7d374 */ pop(rbx);
    /* 7d375 */ pop(r14);
    /* 7d377 */ pop(r15);
    /* 7d379 */ pop(rbp);
    /* 7d37a */ return rax;
    /* 7d37b */ imp_55342ac(a0, a1, a2, a3, a4, a5);
}

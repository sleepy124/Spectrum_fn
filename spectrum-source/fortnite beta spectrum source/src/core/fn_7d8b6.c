// fn_7d8b6
// address 0x7d8b6  size 0xae  instructions 50
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d8b6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d8b6 */ push(rbp);
    /* 7d8b7 */ rbp = rsp;
    /* 7d8ba */ push(r15);
    /* 7d8bc */ push(r14);
    /* 7d8be */ *(u32*)(rdi - 0x7A000001)++;
    /* 7d8c4 */ /* asm: xmm6, dword ptr [rdi + rdi*8 + 0x55] */
    /* 7d8c9 */ rbp = rsp;
    /* 7d8cc */ push(r15);
    /* 7d8ce */ push(r14);
    /* 7d8d0 */ push(rbx);
    /* 7d8d1 */ rsp -= 0x18;
    /* 7d8d5 */ r15 = *(u64*)(g_f089bc8);
    /* 7d8dc */ r14 = rsi;
    /* 7d8df */ rbx = rdi;
    /* 7d8e2 */ rax = *(u64*)(r15);
    /* 7d8e5 */ *(u64*)(rbp - 0x20) = rax;
    /* 7d8e9 */ *(u32*)(rbp - 0x24) = 0x0;
    /* 7d8f0 */ /* cmp *(u64*)(rsi + 0x20), 0x0 */
    /* 7d8f5 */ if ((*(u64*)(rsi + 0x20) == 0x0)) goto L_7d944;
    /* 7d8f7 */ rsi = *(u64*)(r14 + 0x18);
    /* 7d8fb */ rdx = (u64)(rbp - 0x24);
    /* 7d8ff */ rdi = r14;
    /* 7d902 */ imp_-107cde2(a0, a1, a2, a3, a4, a5);

    L_7d907:
    /* 7d907 */ esi ^= esi;
    /* 7d909 */ /* cmp *(u32*)(rbp - 0x24), 0x0 */
    /* 7d90d */ rax = *(u64*)(r14 + 0x20);
    /* 7d911 */ rdi = rbx;
    /* 7d914 */ sil = (/* ne */ flags ? 1 : 0); /* setne */
    /* 7d918 */ /* cmp rax, 0x1 */
    /* 7d91c */ /* asm: rax, -1 */
    /* 7d920 */ *(u64*)(r14 + 0x20) = rax;
    /* 7d924 */ fn_69912(a0, a1, a2, a3, a4, a5);
    /* 7d929 */ rax = *(u64*)(r15);
    /* 7d92c */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 7d930 */ if ((rax != *(u64*)(rbp - 0x20))) goto L_7d93d;
    /* 7d932 */ rsp += 0x18;
    /* 7d936 */ pop(rbx);
    /* 7d937 */ pop(r14);
    /* 7d939 */ pop(r15);
    /* 7d93b */ pop(rbp);
    /* 7d93c */ return rax;

    L_7d93d:
    /* 7d93d */ imp_b761b48(a0, a1, a2, a3, a4, a5);

    L_7d944:
    /* 7d944 */ rdx = *(u64*)(r14 + 0x88);
    /* 7d94b */ rsi = (u64)(rbp - 0x24);
    /* 7d94f */ rdi = r14;
    /* 7d952 */ rax = *(u64*)(rdx + 0x18);
    /* 7d956 */ *(u64*)(r14 + 0x88) = rax;
    /* 7d95d */ imp_-107c072(a0, a1, a2, a3, a4, a5);
    /* 7d962 */ goto L_7d907;
}

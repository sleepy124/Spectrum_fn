// fn_b8390
// address 0xb8390  size 0x5f  instructions 38
// callers: fn_b83f0, fn_c30d0
// calls:   fn_b6640, fn_b82d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8390(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8390 */ push(r13);
    /* b8392 */ r13 = rsi;
    /* b8395 */ push(r12);
    /* b8397 */ r12 = rdi;
    /* b839a */ rdi = (u64)(rsi + 0x20);
    /* b839e */ push(rbp);
    /* b839f */ ebp = ecx;
    /* b83a1 */ ecx ^= ecx;
    /* b83a3 */ push(rbx);
    /* b83a4 */ ebx = edx;
    /* b83a6 */ edx = ebp;
    /* b83a8 */ push(r8);
    /* b83aa */ esi = ebx;
    /* b83ac */ fn_b82d0(a0, a1, a2, a3, a4, a5);
    /* b83b1 */ /* asm: rdx, rax */
    /* b83b3 */ /* test rdx, rdx */
    /* b83b6 */ if (((rdx & rdx) != 0)) goto L_b83d1;

    L_b83b8:
    /* b83b8 */ edx = ebp;
    /* b83ba */ esi = ebx;
    /* b83bc */ rdi = r12;
    /* b83bf */ fn_b6640(a0, a1, a2, a3, a4, a5);
    /* b83c4 */ *(u8*)(r13 + 0x16) = 0x0;
    /* b83c9 */ pop(rax);
    /* b83ca */ pop(rbx);
    /* b83cb */ pop(rbp);
    /* b83cc */ pop(r12);
    /* b83ce */ pop(r13);
    /* b83d0 */ return rax;

    L_b83d1:
    /* b83d1 */ eax ^= eax;
    /* b83d3 */ rcx = (s32)ebx;

    L_b83d6:
    /* b83d6 */ /* cmp ebp, eax */
    /* b83d8 */ if (((s32)ebp <= (s32)eax)) goto L_b83b8;
    /* b83da */ rsi = *(u64*)(r12 + 0x20);
    /* b83df */ rsi += rax;
    /* b83e2 */ sil = *(u8*)(rsi rcx);
    /* b83e6 */ *(u8*)(rdx rax) = sil;
    /* b83ea */ rax++;
    /* b83ed */ goto L_b83d6;
}

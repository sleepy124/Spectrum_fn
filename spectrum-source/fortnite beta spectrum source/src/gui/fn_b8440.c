// fn_b8440
// address 0xb8440  size 0x43  instructions 27
// callers: fn_c3b60, fn_c3dc0
// calls:   fn_b82d0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b8440(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b8440 */ push(r12);
    /* b8442 */ r12d = ecx;
    /* b8445 */ ecx = r8d;
    /* b8448 */ push(rbp);
    /* b8449 */ rbp = rdi;
    /* b844c */ rdi = (u64)(rsi + 0x20);
    /* b8450 */ esi = edx;
    /* b8452 */ push(rbx);
    /* b8453 */ rbx = (s32)edx;
    /* b8456 */ edx = r12d;
    /* b8459 */ fn_b82d0(a0, a1, a2, a3, a4, a5);
    /* b845e */ /* asm: rdx, rax */
    /* b8460 */ eax ^= eax;
    /* b8462 */ /* test rdx, rdx */
    /* b8465 */ if (((rdx & rdx) == 0)) goto L_b847e;

    L_b8467:
    /* b8467 */ /* cmp r12d, eax */
    /* b846a */ if (((s32)r12d <= (s32)eax)) goto L_b847e;
    /* b846c */ rcx = *(u64*)(rbp + 0x20);
    /* b8470 */ rcx += rax;
    /* b8473 */ cl = *(u8*)(rcx rbx);
    /* b8476 */ *(u8*)(rdx rax) = cl;
    /* b8479 */ rax++;
    /* b847c */ goto L_b8467;

    L_b847e:
    /* b847e */ pop(rbx);
    /* b847f */ pop(rbp);
    /* b8480 */ pop(r12);
    /* b8482 */ return rax;
}

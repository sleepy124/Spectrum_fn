// fn_b66a0
// address 0xb66a0  size 0x32  instructions 18
// callers: fn_b66e0, fn_b6be0, fn_b85b0, fn_b86e0, fn_c30d0
// calls:   fn_864b0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b66a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b66a0 */ rax = (s32)*(u32*)(rdi + 0x18);
    /* b66a4 */ /* cmp eax, esi */
    /* b66a6 */ if (((s32)eax > (s32)esi)) goto L_b66ab;
    /* b66a8 */ eax++;
    /* b66aa */ return rax;

    L_b66ab:
    /* b66ab */ push(rbx);
    /* b66ac */ ebx = esi;
    /* b66ae */ rsp -= 0x10;
    /* b66b2 */ rsi = *(u64*)(rdi + 0x20);
    /* b66b6 */ rdi = (u64)(rsp + 0xC);
    /* b66bb */ rdx = (u64)(rsi rax);
    /* b66bf */ rax = (s32)ebx;
    /* b66c2 */ rsi += rax;
    /* b66c5 */ fn_864b0(a0, a1, a2, a3, a4, a5);
    /* b66ca */ rsp += 0x10;
    /* b66ce */ eax += ebx;
    /* b66d0 */ pop(rbx);
    /* b66d1 */ return rax;
}

// fn_cf030
// address 0xcf030  size 0x30  instructions 15
// callers: fn_cf3e0_02x_02x_02x_02x
// calls:   fn_ce840
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf030(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf030 */ rsp -= 0x18;
    /* cf034 */ /* asm: ecx, eax */
    /* cf035 */ r9 = rdx;
    /* cf038 */ *(f32*)(rsp + 0xC) = xmm1;
    /* cf03e */ rcx = (u64)(rsp + 0xC);
    /* cf043 */ *(f32*)(rsp + 0x8) = xmm2;
    /* cf049 */ push(rdx);
    /* cf04a */ rdx = rsi;
    /* cf04d */ push(rax);
    /* cf04e */ r8 = (u64)(rsp + 0x18);
    /* cf053 */ push(0x8);
    /* cf055 */ pop(rsi);
    /* cf056 */ fn_ce840(a0, a1, a2, a3, a4, a5);
    /* cf05b */ rsp += 0x28;
    /* cf05f */ return rax;
}

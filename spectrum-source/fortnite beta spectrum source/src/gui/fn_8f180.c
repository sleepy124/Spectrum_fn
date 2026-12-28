// fn_8f180
// address 0x8f180  size 0x37  instructions 18
// callers: fn_8f1c0
// calls:   fn_8ef20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8f180(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8f180 */ push(r12);
    /* 8f182 */ r12 = (u64)(rdi + 0x2678);
    /* 8f189 */ push(rbp);
    /* 8f18a */ push(rbx);
    /* 8f18b */ /* cmp *(u64*)(rdi + 0x2670), 0x0 */
    /* 8f193 */ if ((*(u64*)(rdi + 0x2670) == 0x0)) goto L_8f1ab;
    /* 8f195 */ rbp = rdx;
    /* 8f198 */ rbx = rsi;
    /* 8f19b */ rdi = r12;
    /* 8f19e */ esi ^= esi;
    /* 8f1a0 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* 8f1a5 */ rdx = rbp;
    /* 8f1a8 */ rsi = rbx;

    L_8f1ab:
    /* 8f1ab */ pop(rbx);
    /* 8f1ac */ rdi = r12;
    /* 8f1af */ pop(rbp);
    /* 8f1b0 */ pop(r12);
    /* 8f1b2 */ return fn_8eff0(a0, a1, a2, a3, a4, a5); /* tail */
}

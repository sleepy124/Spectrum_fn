// fn_9eff0
// address 0x9eff0  size 0x61  instructions 29
// callers: fn_9f060, fn_9f0a0, fn_9f100, fn_9f140
// calls:   fn_9efb0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9eff0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9eff0 */ r11d = esi;
    /* 9eff3 */ r10d = *(u32*)(rsp + 0x8);
    /* 9eff8 */ esi = edx;
    /* 9effa */ edx = ecx;
    /* 9effc */ ecx = *(u32*)(rsp + 0x10);
    /* 9f000 */ /* cmp *(u32*)(rdi), 0x0 */
    /* 9f003 */ if ((*(u32*)(rdi) == 0x0)) goto L_9f027;
    /* 9f005 */ fn_9efb0(a0, a1, a2, a3, a4, a5);
    /* 9f00a */ /* cmp r11b, 0x4 */
    /* 9f00e */ if ((r11b != 0x4)) goto L_ext_9f051; /* outside */
    /* 9f010 */ edx = r9d;
    /* 9f013 */ esi = r8d;
    /* 9f016 */ fn_9efb0(a0, a1, a2, a3, a4, a5);
    /* 9f01b */ edx = ecx;
    /* 9f01d */ esi = r10d;
    /* 9f020 */ fn_9efb0(a0, a1, a2, a3, a4, a5);
    /* 9f025 */ goto L_ext_9f051;

    L_9f027:
    /* 9f027 */ rax = (s32)*(u32*)(rdi + 0x30);
    /* 9f02b */ /* asm: rax, rax, 0xe */
    /* 9f02f */ rax += *(u64*)(rdi + 0x28);
    /* 9f033 */ *(u8*)(rax + 0xC) = r11b;
    /* 9f037 */ *(u16*)(rax) = si;
    /* 9f03a */ *(u16*)(rax + 0x2) = dx;
    /* 9f03e */ *(u16*)(rax + 0x4) = r8w;
    /* 9f043 */ *(u16*)(rax + 0x6) = r9w;
    /* 9f048 */ *(u16*)(rax + 0x8) = r10w;
    /* 9f04d */ *(u16*)(rax + 0xA) = cx;
    /* 9f051 */ *(u32*)(rdi + 0x30)++;
    /* 9f054 */ return rax;
}

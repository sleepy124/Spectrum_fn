// fn_8edd3
// address 0x8edd3  size 0x4b  instructions 23
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8edd3(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8edd3 */ rsp -= 0x18;
    /* 8edd7 */ rdi = *(u64*)(rdi + 0x8);
    /* 8eddb */ r10d = esi;
    /* 8edde */ r8 = (s32)*(u32*)(r9);
    /* 8ede1 */ r11 = rdx;
    /* 8ede4 */ edx = esi;
    /* 8ede6 */ r8 <<= 0x4;
    /* 8edea */ r8 += rdi;
    /* 8eded */ rsi = r8;
    /* 8edf0 */ fn_86b70(a0, a1, a2, a3, a4, a5);
    /* 8edf5 */ /* cmp r8, rax */
    /* 8edf8 */ if ((r8 == rax)) goto L_8edff;
    /* 8edfa */ /* cmp *(u32*)(rax), r10d */
    /* 8edfd */ if ((*(u32*)(rax) == r10d)) goto L_8ee15;

    L_8edff:
    /* 8edff */ rdx = rsp;
    /* 8ee02 */ /* asm: rsi, rax */
    /* 8ee04 */ rdi = r9;
    /* 8ee07 */ *(u32*)(rsp) = r10d;
    /* 8ee0b */ *(u64*)(rsp + 0x8) = r11;
    /* 8ee10 */ fn_8ec50(a0, a1, a2, a3, a4, a5);

    L_8ee15:
    /* 8ee15 */ rax += 0x8;
    /* 8ee19 */ rsp += 0x18;
    /* 8ee1d */ return rax;
}

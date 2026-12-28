// fn_6f0eb
// address 0x6f0eb  size 0x31  instructions 18
// callers: fn_67e9b
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f0eb(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f0eb */ eax = (u64)(rsi - 0x2);
    /* 6f0ee */ /* cmp eax, 0xFE */
    /* 6f0f3 */ if (((u32)eax > (u32)0xFE)) goto L_6f0fa;
    /* 6f0f5 */ /* test rdi, rdi */
    /* 6f0f8 */ if (((rdi & rdi) != 0)) goto L_6f0fd;

    L_6f0fa:
    /* 6f0fa */ eax ^= eax;
    /* 6f0fc */ return rax;

    L_6f0fd:
    /* 6f0fd */ rax = rsi;
    /* 6f100 */ rax >>= 0x20;
    /* 6f104 */ /* cmp esi, eax */
    /* 6f106 */ if (((s32)esi > (s32)eax)) goto L_6f0fa;
    /* 6f108 */ /* cmp *(u16*)(rdi), 0x0 */
    /* 6f10c */ if ((*(u16*)(rdi) == 0x0)) goto L_6f0fa;
    /* 6f10e */ esi = esi;
    /* 6f110 */ eax ^= eax;
    /* 6f112 */ /* cmp *(u16*)(rdi rsi * 2 - 0x2), 0x0 */
    /* 6f118 */ al = ((*(u16*)(rdi rsi * 2 - 0x2) == 0x0) ? 1 : 0); /* sete */
    /* 6f11b */ return rax;
}

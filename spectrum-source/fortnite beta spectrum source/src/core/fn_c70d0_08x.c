// fn_c70d0_08x
// address 0xc70d0  size 0x50  instructions 24
// callers: (none)
// str 0xef876 "%08X"
// global g_ef873 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c70d0_08x(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c70d0 */ rsp -= 0x18;
    /* c70d4 */ /* asm: r8d, eax */
    /* c70d6 */ r10d = edx;
    /* c70d9 */ *(u32*)(rsp + 0xC) = edx;
    /* c70dd */ /* test al, 0x2 */
    /* c70df */ r8 = (u64)(rsp + 0x8);
    /* c70e4 */ rdx = (u64)&str_ef876; /* "%08X" */
    /* c70eb */ r9 = (u64)&g_ef873;
    /* c70f2 */ *(u32*)(rsp + 0x8) = ecx;
    /* c70f6 */ if (/* ne */ flags) r9 = rdx;
    /* c70fa */ edx ^= edx;
    /* c70fc */ /* test ecx, ecx */
    /* c70fe */ if (((ecx & ecx) /* le */)) r8 = rdx;
    /* c7102 */ rcx = (u64)(rsp + 0xC);
    /* c7107 */ /* test r10d, r10d */
    /* c710a */ if (((r10d & r10d) /* le */)) rcx = rdx;
    /* c710e */ push(rdx);
    /* c710f */ rdx = rsi;
    /* c7112 */ push(rax);
    /* c7113 */ push(0x4);
    /* c7115 */ pop(rsi);
    /* c7116 */ fn_c6b20(a0, a1, a2, a3, a4, a5);
    /* c711b */ rsp += 0x28;
    /* c711f */ return rax;
}

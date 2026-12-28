// fn_7be31
// address 0x7be31  size 0x22  instructions 12
// callers: (none)
// global g_7be48 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7be31(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7be31 */ push(rbp);
    /* 7be32 */ rbp = rsp;
    /* 7be35 */ /* test rdi, rdi */
    /* 7be38 */ /* asm: byte ptr [rcx - 0x23], 7 */
    /* 7be3c */ /* asm: qword ptr [rdx] */
    /* 7be3e */ /* asm: dword ptr [rsi], dword ptr [rdi] */
    /* 7be3f */ /* lahf */
    /* 7be40 */ al += *(u8*)(rax);
    /* 7be42 */ *(u8*)(g_7be48) += dh;
    /* 7be48 */ rcx = *(u64*)(rdi + 0x68);
    /* 7be4c */ rax <<= 0x4;
    /* 7be50 */ *(u8*)(rdx - 0x23) &= bl;
}

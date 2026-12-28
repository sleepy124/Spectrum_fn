// fn_a92d5
// address 0xa92d5  size 0x2a  instructions 16
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a92d5(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a92d5 */ push(r15);
    /* a92d7 */ /* asm: r15d, edx, 0x30 */
    /* a92db */ push(r14);
    /* a92dd */ push(r13);
    /* a92df */ r13d = ecx;
    /* a92e2 */ push(r12);
    /* a92e4 */ r15d += 0x8;
    /* a92e8 */ r12 = rsi;
    /* a92eb */ esi = (u64)(rdx - 0x2);
    /* a92ee */ push(rbp);
    /* a92ef */ r15 = (s32)r15d;
    /* a92f2 */ ebp = edx;
    /* a92f4 */ esi = (u64)(rsi rsi * 2);
    /* a92f7 */ push(rbx);
    /* a92f8 */ rbx = rdi;
    /* a92fb */ r15 >>= 0x3;
}

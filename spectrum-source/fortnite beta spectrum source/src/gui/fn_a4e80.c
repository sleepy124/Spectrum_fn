// fn_a4e80
// address 0xa4e80  size 0x6a  instructions 28
// callers: fn_a4ef0, fn_a4f50
// calls:   fn_87b90, fn_a4c80
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a4e80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a4e80 */ push(rbx);
    /* a4e81 */ rbx = rdi;
    /* a4e84 */ *(u64*)(rdi + 0x10) &= 0x0;
    /* a4e89 */ rdi = *(u64*)(rdi + 0x30);
    /* a4e8d */ /* test rdi, rdi */
    /* a4e90 */ if (((rdi & rdi) == 0)) goto L_a4ea1;
    /* a4e92 */ *(u64*)(rbx + 0x28) &= 0x0;
    /* a4e97 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4e9c */ *(u64*)(rbx + 0x30) &= 0x0;

    L_a4ea1:
    /* a4ea1 */ rdi = *(u64*)(rbx + 0x8);
    /* a4ea5 */ /* test rdi, rdi */
    /* a4ea8 */ if (((rdi & rdi) == 0)) goto L_a4eb8;
    /* a4eaa */ *(u64*)(rbx) &= 0x0;
    /* a4eae */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* a4eb3 */ *(u64*)(rbx + 0x8) &= 0x0;

    L_a4eb8:
    /* a4eb8 */ rdi = (u64)(rbx + 0x18);
    /* a4ebc */ fn_a4c80(a0, a1, a2, a3, a4, a5);
    /* a4ec1 */ *(u8*)(rbx + 0x70) = 0x1;
    /* a4ec5 */ rdi = (u64)(rbx + 0x71);
    /* a4ec9 */ esi ^= esi;
    /* a4ecb */ *(u32*)(rbx + 0x64) = 0x0;
    /* a4ed2 */ *(u64*)(rbx + 0x38) &= 0x0;
    /* a4ed7 */ *(u64*)(rbx + 0x40) &= 0x0;
    /* a4edc */ *(u64*)(rbx + 0x68) &= 0x0;
    /* a4ee1 */ push(0x1);
    /* a4ee3 */ pop(rdx);
    /* a4ee4 */ pop(rbx);
    /* a4ee5 */ return fn_d5a00(a0, a1, a2, a3, a4, a5); /* tail */
}

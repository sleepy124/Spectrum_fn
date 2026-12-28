// fn_8fba0
// address 0x8fba0  size 0xab  instructions 48
// callers: (none)
// calls:   fn_86410, fn_8ef20, fn_d59e0, fn_d5a00, fn_d5a80, fn_d5f00
// global g_e7d35 (width 8)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8fba0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8fba0 */ push(r14);
    /* 8fba2 */ r14 = *(u64*)(g_143850);
    /* 8fba9 */ push(r13);
    /* 8fbab */ push(r12);
    /* 8fbad */ push(rbp);
    /* 8fbae */ push(rbx);
    /* 8fbaf */ rbx = rdi;
    /* 8fbb2 */ /* cmp *(u8*)(r14 + 0x8E), 0x0 */
    /* 8fbba */ if ((*(u8*)(r14 + 0x8E) != 0x0)) goto L_8fbcf;
    /* 8fbbc */ rsi = (u64)&g_e7d35;
    /* 8fbc3 */ fn_d5f00(a0, a1, a2, a3, a4, a5);
    /* 8fbc8 */ /* test rax, rax */
    /* 8fbcb */ if (((rax & rax) != 0)) rbx = rax;

    L_8fbcf:
    /* 8fbcf */ rdi = rbx;
    /* 8fbd2 */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 8fbd7 */ rbp = (s32)*(u32*)(r14 + 0x25D8);
    /* 8fbde */ rdi = (u64)(r14 + 0x25D8);
    /* 8fbe5 */ /* asm: r12, rax */
    /* 8fbe7 */ r13 = (u64)(r12 + 0x18);
    /* 8fbec */ r13d &= 0xFFFFFFFC;
    /* 8fbf0 */ esi = (u64)(rbp r13);
    /* 8fbf5 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* 8fbfa */ rax = *(u64*)(r14 + 0x25E0);
    /* 8fc01 */ esi ^= esi;
    /* 8fc03 */ *(u32*)(rax rbp) = r13d;
    /* 8fc07 */ rbp = (u64)(rax rbp + 0x4);
    /* 8fc0c */ *(u32*)(rbp + 0x4) &= 0x0;
    /* 8fc10 */ rdi = rbp;
    /* 8fc13 */ *(u32*)(rbp + 0x8) &= 0x0;
    /* 8fc17 */ push(0x10);
    /* 8fc19 */ pop(rdx);
    /* 8fc1a */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 8fc1f */ rsi = r12;
    /* 8fc22 */ rdi = rbx;
    /* 8fc25 */ edx ^= edx;
    /* 8fc27 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 8fc2c */ rdx = (u64)(r12 + 0x1);
    /* 8fc31 */ rdi = (u64)(rbp + 0x10);
    /* 8fc35 */ rsi = rbx;
    /* 8fc38 */ *(u32*)(rbp) = eax;
    /* 8fc3b */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 8fc40 */ pop(rbx);
    /* 8fc41 */ /* asm: rbp, rax */
    /* 8fc43 */ pop(rbp);
    /* 8fc44 */ pop(r12);
    /* 8fc46 */ pop(r13);
    /* 8fc48 */ pop(r14);
    /* 8fc4a */ return rax;
}

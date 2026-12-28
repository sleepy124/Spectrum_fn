// fn_d8f70
// address 0xd8f70  size 0x7a  instructions 61
// callers: fn_da8a0_data_goldhen_spectrum_config_02d
// calls:   imp_1c8c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8f70(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8f70 */ push(r14);
    /* d8f72 */ ecx ^= ecx;
    /* d8f74 */ eax ^= eax;
    /* d8f76 */ push(r13);
    /* d8f78 */ r13 = rsi;
    /* d8f7b */ rsi = rdi;
    /* d8f7e */ push(r12);
    /* d8f80 */ r12 = rdx;
    /* d8f83 */ edx ^= edx;
    /* d8f85 */ push(rbp);
    /* d8f86 */ push(rbx);
    /* d8f87 */ ebx ^= ebx;
    /* d8f89 */ rsp -= 0x10;
    /* d8f8d */ push(0x5);
    /* d8f8f */ pop(rdi);
    /* d8f90 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d8f95 */ /* test rax, rax */
    /* d8f98 */ if (((rax & rax) /* s */)) goto L_ext_d8ff7; /* outside */
    /* d8f9a */ /* asm: rbp, rax */
    /* d8f9c */ ebx ^= ebx;

    L_d8f9e:
    /* d8f9e */ push(0x3);
    /* d8fa0 */ r14 = r12;
    /* d8fa3 */ eax ^= eax;
    /* d8fa5 */ rdx = (u64)(r13 rbx);
    /* d8faa */ r14 -= rbx;
    /* d8fad */ rsi = rbp;
    /* d8fb0 */ pop(rdi);
    /* d8fb1 */ rcx = r14;
    /* d8fb4 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d8fb9 */ /* test rax, rax */
    /* d8fbc */ if (((rax & rax) /* le */)) goto L_d8fe8;
    /* d8fbe */ /* cmp r14, rax */
    /* d8fc1 */ if (((u64)r14 < (u64)rax)) goto L_d8fe8;
    /* d8fc3 */ rbx += rax;
    /* d8fc6 */ /* cmp rbx, r12 */
    /* d8fc9 */ if (((u64)rbx < (u64)r12)) goto L_d8f9e;
    /* d8fcb */ rdx = (u64)(rsp + 0xF);
    /* d8fd0 */ push(0x1);
    /* d8fd2 */ pop(rcx);
    /* d8fd3 */ eax ^= eax;
    /* d8fd5 */ push(0x3);
    /* d8fd7 */ rsi = rbp;
    /* d8fda */ pop(rdi);
    /* d8fdb */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d8fe0 */ /* test rax, rax */
    /* d8fe3 */ bl = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* d8fe6 */ goto L_ext_d8fea;

    L_d8fe8:
    /* d8fe8 */ ebx ^= ebx;
    /* d8fea */ push(0x6);
    /* d8fec */ rsi = rbp;
    /* d8fef */ pop(rdi);
    /* d8ff0 */ eax ^= eax;
    /* d8ff2 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d8ff7 */ rsp += 0x10;
    /* d8ffb */ eax = ebx;
    /* d8ffd */ pop(rbx);
    /* d8ffe */ pop(rbp);
    /* d8fff */ pop(r12);
    /* d9001 */ pop(r13);
    /* d9003 */ pop(r14);
    /* d9005 */ return rax;
}

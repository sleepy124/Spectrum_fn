// fn_7cd29
// address 0x7cd29  size 0x74  instructions 40
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cd29(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cd29 */ push(rbp);
    /* 7cd2a */ rbp = rsp;
    /* 7cd2d */ push(r15);
    /* 7cd2f */ push(r14);
    /* 7cd31 */ push(rbx);
    /* 7cd32 */ rsp -= 0x28;
    /* 7cd36 */ r15 = *(u64*)(g_e7b4d49);
    /* 7cd3d */ rax = *(u64*)(r15);
    /* 7cd40 */ *(u64*)(rbp - 0x20) = rax;
    /* 7cd44 */ rdi = *(u64*)(rdi + 0x3E0);
    /* 7cd4b */ /* test rdi, rdi */
    /* 7cd4e */ if (((rdi & rdi) == 0)) goto L_7cd99;
    /* 7cd50 */ eax = *(u32*)(rsi);
    /* 7cd52 */ *(u32*)(rbp - 0x38) = eax;
    /* 7cd55 */ /* asm: xmm0, xmmword ptr [rsi + 8] */
    /* 7cd5a */ rax = *(u64*)(rsi + 0x10);
    /* 7cd5e */ /* test rax, rax */
    /* 7cd61 */ /* asm: xmmword ptr [rbp - 0x30], xmm0 */
    /* 7cd66 */ if (/* e */ flags) goto L_7cd6c;
    /* 7cd68 */ /* asm: dword ptr [rax + 8] */

    L_7cd6c:
    /* 7cd6c */ r14 = (u64)(rbp - 0x38);
    /* 7cd70 */ rsi = r14;
    /* 7cd73 */ imp_38c7d9(a0, a1, a2, a3, a4, a5);
    /* 7cd78 */ rdi = *(u64*)(r14 + 0x10);
    /* 7cd7c */ ebx = eax;
    /* 7cd7e */ imp_-1dd935d(a0, a1, a2, a3, a4, a5);

    L_7cd83:
    /* 7cd83 */ rax = *(u64*)(r15);
    /* 7cd86 */ /* cmp rax, *(u64*)(rbp - 0x20) */
    /* 7cd8a */ if ((rax != *(u64*)(rbp - 0x20))) goto L_ext_7cd9d; /* outside */
    /* 7cd8c */ eax = ebx;
    /* 7cd8e */ rsp += 0x28;
    /* 7cd92 */ pop(rbx);
    /* 7cd93 */ pop(r14);
    /* 7cd95 */ pop(r15);
    /* 7cd97 */ pop(rbp);
    /* 7cd98 */ return rax;

    L_7cd99:
    /* 7cd99 */ ebx ^= ebx;
    /* 7cd9b */ goto L_7cd83;
    /* 7cd9d */ imp_ae8ccc9(a0, a1, a2, a3, a4, a5);
}

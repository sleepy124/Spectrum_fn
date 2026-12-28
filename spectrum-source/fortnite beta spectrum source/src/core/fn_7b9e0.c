// fn_7b9e0
// address 0x7b9e0  size 0x97a96a  instructions 52
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7b9e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7b9e0 */ push(rbp);
    /* 7b9e1 */ rbp = rsp;
    /* 7b9e4 */ push(r15);
    /* 7b9e6 */ push(r14);
    /* 7b9e8 */ /* cld */
    /* 7b9e9 */ *(u32*)(rbx + 0x1F0E7E00) += edx;
    /* 7b9ef */ *(u8*)(rax) += al;
    /* 7b9f1 */ *(u8*)(rax) += al;
    /* 7b9f3 */ eax += *(u32*)(rax);
    /* 7b9f5 */ *(u8*)(rax) += al;
    /* 7b9f7 */ *(u8*)(rdi) += cl;
    /* 7b9f9 */ bh = 0x3E;
    /* 7b9fb */ /* test di, di */
    /* 7b9fe */ if (((di & di) == 0)) goto L_9f5bb2;
    /* 7ba04 */ eax = *(u32*)(0xFF00000030460E);
    /* 7ba0d */ *(u8*)(rax) += al;
    /* 7ba0f */ *(u8*)(rax - 0x7F) += cl;
    /* 7ba12 */ /* asm: al, dx */
    /* 7ba13 */ *(u8*)(rax) -= cl;
    /* 7ba15 */ *(u8*)(rax) += al;
    /* 7ba17 */ /* asm: byte ptr [rdi], al */
    /* 7ba19 */ /* asm: qword ptr [rdi + 0x220ef000] */
    /* 7ba1f */ eax |= 0x7000000;
    /* 7ba24 */ *(u8*)(rax) += al;
    /* 7ba26 */ *(u8*)(rax) += al;
    /* 7ba28 */ rsp -= 0x828;
    /* 7ba2f */ /* asm: 0x7b9ca */
    /* 7ba33 */ *(u8*)(rdi) += dl;
    /* 7ba3c */ *(u8*)(rax) += al;
    /* 7ba3e */ *(u8*)(rax) += al;
    /* 7ba40 */ *(u64*)(rbx + 0x28) = rdx;
    /* 7ba44 */ r14 = rsi;
    /* 7ba47 */ pop(r10);
    /* 7ba49 */ /* asm: byte ptr [rdi], dx */
    /* 7ba4a */ ecx = 0x510F3900;
    /* 7ba4f */ al &= *(u8*)(rax);
    /* 7ba51 */ *(u8*)(rax) += al;
    /* 7ba53 */ eax |= *(u32*)(rax);
    /* 7ba55 */ *(u8*)(rax) += al;
    /* 7ba57 */ *(u8*)(rcx - 0x76B72FBB) += cl;
    /* 7ba5d */ ebp = 0x2933F500;
    /* 7ba62 */ ebp = 0x430F9500;
    /* 7ba67 */ eax -= *(u32*)(rax);
    /* 7ba69 */ *(u8*)(rax) += al;
    /* 7ba6b */ *(u32*)(rax)++;
    /* 7ba6d */ *(u8*)(rax) += al;
    /* 7ba6f */ ah += ch;
    /* 7ba71 */ /* asm: dword ptr [rbx] */
    /* 7ba73 */ *(u8*)(rax) += al;
    /* 7ba75 */ r13 = *(u64*)(g_10798ec);
    /* 7ba7c */ /* asm: 0x7ba8d */
}

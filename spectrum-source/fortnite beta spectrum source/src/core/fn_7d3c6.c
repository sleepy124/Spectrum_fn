// fn_7d3c6
// address 0x7d3c6  size 0x1a  instructions 12
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d3c6(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d3c6 */ push(rbp);
    /* 7d3c7 */ rbp = rsp;
    /* 7d3ca */ push(rbx);
    /* 7d3cb */ push(rax);
    /* 7d3cc */ rax = *(u64*)(rdi);
    /* 7d3cf */ rbx = rdi;
    /* 7d3d2 */ (**(u64*)(rax + 0x170))();
    /* 7d3d8 */ rdi = rax;
    /* 7d3db */ imp_7190a2(a0, a1, a2, a3, a4, a5);
    /* 7d3e2 */ /* asm: byte ptr [rbp + 4], 0x31 */
    /* 7d3e6 */ /* rax = rdx:rax s/ bh */
    /* 7d3f8 */ ecx += *(u32*)(rax - 0x7D);
}

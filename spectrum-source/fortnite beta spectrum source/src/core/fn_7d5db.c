// fn_7d5db
// address 0x7d5db  size 0x33  instructions 13
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7d5db(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7d5db */ push(rbp);
    /* 7d5dc */ rbp = rsp;
    /* 7d5df */ push(r15);
    /* 7d5e1 */ push(r14);
    /* 7d5e3 */ push(r12);
    /* 7d5e5 */ push(rbx);
    /* 7d5e6 */ rsp -= 0x100;
    /* 7d5ed */ r12 = *(u64*)(g_7d4d9eb);
    /* 7d5f4 */ /* asm: xmm0, dword ptr [rip + 0x43b102f] */
    /* 7d5fc */ rbx = rdi;
    /* 7d5ff */ rax = *(u64*)(r12);
    /* 7d603 */ *(u64*)(rbp - 0x28) = rax;
    /* 7d607 */ rdi = *(u64*)(rdi + 0x600);
}

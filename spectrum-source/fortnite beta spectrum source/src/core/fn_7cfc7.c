// fn_7cfc7
// address 0x7cfc7  size 0x22  instructions 10
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_7cfc7(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 7cfc7 */ push(rbp);
    /* 7cfc8 */ rbp = rsp;
    /* 7cfcb */ push(r15);
    /* 7cfcd */ push(r14);
    /* 7cfcf */ push(r13);
    /* 7cfd1 */ push(r12);
    /* 7cfd3 */ push(rbx);
    /* 7cfd4 */ rsp -= 0x368;
    /* 7cfdb */ rax = *(u64*)(g_cf66217);
    /* 7cfe2 */ *(u64*)(rbp - 0x370) = rcx;
}

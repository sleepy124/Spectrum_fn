// fn_13f1a
// address 0x13f1a  size 0xb2  instructions 5
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_13f1a(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 13f1a */ goto L_13fc5;

    L_13fc5:
    /* 13fc5 */ al = *(u8*)(rbp - 0x1);
    /* 13fc8 */ al &= 0x1;
    /* 13fca */ pop(rbp);
    /* 13fcb */ return rax;
}

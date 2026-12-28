// fn_860d0
// address 0x860d0  size 0x1b  instructions 11
// callers: fn_8f270_s_s
// calls:   fn_d5f40
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_860d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 860d0 */ push(rbx);
    /* 860d1 */ rdx = rsi;
    /* 860d4 */ rbx = rsi;
    /* 860d7 */ push(0xA);
    /* 860d9 */ rdx -= rdi;
    /* 860dc */ pop(rsi);
    /* 860dd */ fn_d5f40(a0, a1, a2, a3, a4, a5);
    /* 860e2 */ /* test rax, rax */
    /* 860e5 */ if (((rax & rax) == 0)) rax = rbx;
    /* 860e9 */ pop(rbx);
    /* 860ea */ return rax;
}

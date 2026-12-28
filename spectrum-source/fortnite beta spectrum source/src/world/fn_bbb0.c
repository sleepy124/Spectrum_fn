// fn_bbb0
// address 0xbbb0  size 0x36  instructions 15
// callers: fn_10a70, fn_11860_object, fn_119f0, fn_12350, fn_124a9, fn_64b0, fn_9ae0_gfstate_d_d_listed_lines, fn_bfe0, fn_cc00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_bbb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0bbb0 */ push(rbp);
    /* 0bbb1 */ rbp = rsp;
    /* 0bbb4 */ *(u64*)(rbp - 0x8) = rdi;
    /* 0bbb8 */ rax = *(u64*)(rbp - 0x8);
    /* 0bbbc */ rax = *(u64*)(rax);
    /* 0bbbf */ *(u64*)(rbp - 0x10) = rax;
    /* 0bbc3 */ rax = *(u64*)(rbp - 0x8);
    /* 0bbc7 */ eax = *(u32*)(rax + 0x8);
    /* 0bbca */ *(u64*)(rbp - 0x18) = rax;
    /* 0bbce */ rax = 0x3FFF00000000;
    /* 0bbd8 */ rax &= *(u64*)(rbp - 0x10);
    /* 0bbdc */ rax |= *(u64*)(rbp - 0x18);
    /* 0bbe0 */ rax <<= 0x3;
    /* 0bbe4 */ pop(rbp);
    /* 0bbe5 */ return rax;
}

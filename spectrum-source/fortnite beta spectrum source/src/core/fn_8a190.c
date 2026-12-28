// fn_8a190
// address 0x8a190  size 0x16  instructions 9
// callers: (none)
// calls:   fn_863e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8a190(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8a190 */ push(rax);
    /* 8a191 */ edx = esi;
    /* 8a193 */ *(u32*)(rsp + 0x4) = edi;
    /* 8a197 */ rdi = (u64)(rsp + 0x4);
    /* 8a19c */ push(0x4);
    /* 8a19e */ pop(rsi);
    /* 8a19f */ fn_863e0(a0, a1, a2, a3, a4, a5);
    /* 8a1a4 */ pop(rdx);
    /* 8a1a5 */ return rax;
}

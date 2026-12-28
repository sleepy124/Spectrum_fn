// fn_89840_resize
// address 0x89840  size 0x2f  instructions 14
// callers: (none)
// str 0xe7b79 "#RESIZE"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_89840_resize(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 89840 */ rsp -= 0x10;
    /* 89844 */ esi += 0x4;
    /* 89847 */ edx = *(u32*)(rdi + 0x10);
    /* 8984a */ rdi = (u64)&str_e7b79; /* "#RESIZE" */
    /* 89851 */ *(u32*)(rsp + 0xC) = esi;
    /* 89855 */ esi ^= esi;
    /* 89857 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 8985c */ rdi = (u64)(rsp + 0xC);
    /* 89861 */ push(0x4);
    /* 89863 */ pop(rsi);
    /* 89864 */ /* asm: edx, eax */
    /* 89865 */ fn_863e0(a0, a1, a2, a3, a4, a5);
    /* 8986a */ rsp += 0x10;
    /* 8986e */ return rax;
}

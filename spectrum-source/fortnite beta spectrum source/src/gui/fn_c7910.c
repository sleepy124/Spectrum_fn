// fn_c7910
// address 0xc7910  size 0x46  instructions 17
// callers: fn_c7960_endmultiselect_focusscope_mismatch, fn_c8160
// calls:   fn_c7850, fn_c78c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c7910(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c7910 */ push(rbx);
    /* c7911 */ rbx = rdi;
    /* c7914 */ rsp -= 0x20;
    /* c7918 */ *(u8*)(rsp + 0xC) = sil;
    /* c791d */ esi ^= esi;
    /* c791f */ *(u8*)(rsp + 0xF) = 0x0;
    /* c7924 */ *(u32*)(rsp + 0x8) = 0x1;
    /* c792c */ *(u16*)(rsp + 0xD) &= 0x0;
    /* c7932 */ *(u64*)(rsp + 0x10) |= -0x1;
    /* c7938 */ *(u64*)(rsp + 0x18) |= -0x1;
    /* c793e */ fn_c7850(a0, a1, a2, a3, a4, a5);
    /* c7943 */ rsi = (u64)(rsp + 0x8);
    /* c7948 */ rdi = rbx;
    /* c794b */ fn_c78c0(a0, a1, a2, a3, a4, a5);
    /* c7950 */ rsp += 0x20;
    /* c7954 */ pop(rbx);
    /* c7955 */ return rax;
}

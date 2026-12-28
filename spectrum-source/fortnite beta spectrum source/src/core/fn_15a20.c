// fn_15a20
// address 0x15a20  size 0x30  instructions 15
// callers: fn_f720_trophy_lib_ctx_p_handle, fn_fb40_s_d_fn_console_ime
// calls:   fn_159c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_15a20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 15a20 */ push(rbp);
    /* 15a21 */ rbp = rsp;
    /* 15a24 */ rsp -= 0x10;
    /* 15a28 */ *(u64*)(rbp - 0x8) = rdi;
    /* 15a2c */ *(u64*)(rbp - 0x10) = rsi;
    /* 15a30 */ rsi = *(u64*)(rbp - 0x8);
    /* 15a34 */ rcx = *(u64*)(rbp - 0x10);
    /* 15a38 */ edi = 0x252;
    /* 15a3d */ r8d ^= r8d;
    /* 15a40 */ edx = r8d;
    /* 15a43 */ al = 0x0;
    /* 15a45 */ fn_159c0(a0, a1, a2, a3, a4, a5);
    /* 15a4a */ rsp += 0x10;
    /* 15a4e */ pop(rbp);
    /* 15a4f */ return rax;
}

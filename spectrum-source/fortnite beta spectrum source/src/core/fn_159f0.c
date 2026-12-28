// fn_159f0
// address 0x159f0  size 0x30  instructions 15
// callers: fn_f720_trophy_lib_ctx_p_handle, fn_fb40_s_d_fn_console_ime
// calls:   fn_159c0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_159f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 159f0 */ push(rbp);
    /* 159f1 */ rbp = rsp;
    /* 159f4 */ rsp -= 0x20;
    /* 159f8 */ *(u32*)(rbp - 0x4) = edi;
    /* 159fb */ *(u64*)(rbp - 0x10) = rsi;
    /* 159ff */ *(u64*)(rbp - 0x18) = rdx;
    /* 15a03 */ esi = *(u32*)(rbp - 0x4);
    /* 15a06 */ rdx = *(u64*)(rbp - 0x10);
    /* 15a0a */ rcx = *(u64*)(rbp - 0x18);
    /* 15a0e */ edi = 0x24F;
    /* 15a13 */ al = 0x0;
    /* 15a15 */ fn_159c0(a0, a1, a2, a3, a4, a5);
    /* 15a1a */ rsp += 0x20;
    /* 15a1e */ pop(rbp);
    /* 15a1f */ return rax;
}

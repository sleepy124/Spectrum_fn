// fn_91f60
// address 0x91f60  size 0x3b  instructions 15
// callers: fn_965b0_collapse, fn_c0920_menubar, fn_c6b20, fn_c6e60, fn_ca290, fn_cede0, fn_cf3e0_02x_02x_02x_02x, fn_cffe0, fn_d3b40
// calls:   fn_91540, fn_91c20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91f60(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91f60 */ push(rbx);
    /* 91f61 */ rsi = rdi;
    /* 91f64 */ edx ^= edx;
    /* 91f66 */ rsp -= 0x10;
    /* 91f6a */ rax = *(u64*)(g_143850);
    /* 91f71 */ rbx = *(u64*)(rax + 0x1390);
    /* 91f78 */ rdi = rbx;
    /* 91f7b */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 91f80 */ rsi = (u64)(rsp + 0xC);
    /* 91f85 */ rdi = (u64)(rbx + 0x108);
    /* 91f8c */ *(u32*)(rsp + 0xC) = eax;
    /* 91f90 */ fn_91c20(a0, a1, a2, a3, a4, a5);
    /* 91f95 */ rsp += 0x10;
    /* 91f99 */ pop(rbx);
    /* 91f9a */ return rax;
}

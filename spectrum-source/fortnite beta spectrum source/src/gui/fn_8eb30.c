// fn_8eb30
// address 0x8eb30  size 0x44  instructions 21
// callers: fn_dc0a0_spectrum_imgui_canvas_triangles_only
// calls:   fn_87a80, fn_87eb0, fn_8e830_window
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8eb30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8eb30 */ push(r12);
    /* 8eb32 */ r12 = rdi;
    /* 8eb35 */ edi = 0x2938;
    /* 8eb3a */ push(rbp);
    /* 8eb3b */ rbp = *(u64*)(g_143850);
    /* 8eb42 */ push(rbx);
    /* 8eb43 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 8eb48 */ rsi = r12;
    /* 8eb4b */ rbx = rax;
    /* 8eb4e */ /* asm: rdi, rax */
    /* 8eb50 */ fn_87eb0(a0, a1, a2, a3, a4, a5);
    /* 8eb55 */ *(u64*)(g_143850) = rbx;
    /* 8eb5c */ fn_8e830_window(a0, a1, a2, a3, a4, a5);
    /* 8eb61 */ /* test rbp, rbp */
    /* 8eb64 */ if (((rbp & rbp) == 0)) goto L_8eb6d;
    /* 8eb66 */ *(u64*)(g_143850) = rbp;

    L_8eb6d:
    /* 8eb6d */ /* asm: rbx, rax */
    /* 8eb6f */ pop(rbx);
    /* 8eb70 */ pop(rbp);
    /* 8eb71 */ pop(r12);
    /* 8eb73 */ return rax;
}

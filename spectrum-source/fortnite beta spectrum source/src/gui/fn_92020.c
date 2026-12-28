// fn_92020
// address 0x92020  size 0x38  instructions 14
// callers: fn_b2fd0_columns, fn_c6e60, fn_cede0, fn_d1c30_previewing_picker, fn_d3b40
// calls:   fn_91640, fn_91c20
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_92020(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 92020 */ push(rbx);
    /* 92021 */ esi = edi;
    /* 92023 */ rsp -= 0x10;
    /* 92027 */ rax = *(u64*)(g_143850);
    /* 9202e */ rbx = *(u64*)(rax + 0x1390);
    /* 92035 */ rdi = rbx;
    /* 92038 */ fn_91640(a0, a1, a2, a3, a4, a5);
    /* 9203d */ rsi = (u64)(rsp + 0xC);
    /* 92042 */ rdi = (u64)(rbx + 0x108);
    /* 92049 */ *(u32*)(rsp + 0xC) = eax;
    /* 9204d */ fn_91c20(a0, a1, a2, a3, a4, a5);
    /* 92052 */ rsp += 0x10;
    /* 92056 */ pop(rbx);
    /* 92057 */ return rax;
}

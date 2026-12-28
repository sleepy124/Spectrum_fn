// fn_90ea0
// address 0x90ea0  size 0x4b  instructions 16
// callers: fn_95f00_missing_endmultiselect, fn_960f0_calling_end_too_many_times
// calls:   fn_90e90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90ea0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90ea0 */ push(rbx);
    /* 90ea1 */ rbx = *(u64*)(g_143850);
    /* 90ea8 */ eax = *(u32*)(rbx + 0x1E80);
    /* 90eae */ rdx = *(u64*)(rbx + 0x1E88);
    /* 90eb5 */ rdi = (u64)(rbx + 0x1360);
    /* 90ebc */ *(u16*)(rbx + 0x24FC)--;
    /* 90ec3 */ eax--;
    /* 90ec5 */ *(u32*)(rbx + 0x1E80) = eax;
    /* 90ecb */ rax = (s64)eax;
    /* 90ecd */ eax = *(u32*)(rdx rax * 4 - 0x4);
    /* 90ed1 */ *(u32*)(rbx + 0x1D30) = eax;
    /* 90ed7 */ fn_90e90(a0, a1, a2, a3, a4, a5);
    /* 90edc */ xmm0 = *(f32*)(rax + 0x70);
    /* 90ee1 */ *(f32*)(rbx + 0xC10) = xmm0;
    /* 90ee9 */ pop(rbx);
    /* 90eea */ return rax;
}

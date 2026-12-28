// fn_948e0
// address 0x948e0  size 0x60  instructions 28
// callers: fn_94940, fn_949e0, fn_94e30, fn_99e40_navupdatewindowing, fn_c0ab0, fn_c7960_endmultiselect_focusscope_mismatch, fn_c8b70, fn_ca7e0_333
// calls:   fn_8ccd0, fn_93f00
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_948e0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 948e0 */ push(r13);
    /* 948e2 */ r13 = rcx;
    /* 948e5 */ push(r12);
    /* 948e7 */ r12d = edi;
    /* 948ea */ push(rbp);
    /* 948eb */ push(rbx);
    /* 948ec */ rbx = (s32)esi;
    /* 948ef */ push(rax);
    /* 948f0 */ rbp = *(u64*)(g_143850);
    /* 948f7 */ *(u32*)(rbp + 0x1EE4) = edi;
    /* 948fd */ edi = edx;
    /* 948ff */ *(u32*)(rbp + 0x1EF4) = esi;
    /* 94905 */ fn_93f00(a0, a1, a2, a3, a4, a5);
    /* 9490a */ rax = *(u64*)(rbp + 0x1EE8);
    /* 94911 */ xmm0 = *(v4f32*)(r13);
    /* 94916 */ edi ^= edi;
    /* 94918 */ *(u32*)(rax rbx * 4 + 0x3E0) = r12d;
    /* 94920 */ rbx <<= 0x4;
    /* 94924 */ *(v4f32*)(rbx rax + 0x3E8) = xmm0;
    /* 9492c */ fn_8ccd0(a0, a1, a2, a3, a4, a5);
    /* 94931 */ push(0x1);
    /* 94933 */ pop(rdi);
    /* 94934 */ pop(rdx);
    /* 94935 */ pop(rbx);
    /* 94936 */ pop(rbp);
    /* 94937 */ pop(r12);
    /* 94939 */ pop(r13);
    /* 9493b */ return fn_8ccd0(a0, a1, a2, a3, a4, a5); /* tail */
}

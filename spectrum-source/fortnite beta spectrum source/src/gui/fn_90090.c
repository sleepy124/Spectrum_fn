// fn_90090
// address 0x90090  size 0x66  instructions 27
// callers: fn_9cbc0_s_s_08x, fn_b8f20, fn_b8fe0, fn_c3dc0, fn_ca290, fn_d3eb0
// calls:   fn_8ff90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90090(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90090 */ push(r13);
    /* 90092 */ r13 = rsi;
    /* 90095 */ push(r12);
    /* 90097 */ push(rbp);
    /* 90098 */ push(rbx);
    /* 90099 */ rbx = (s32)edi;
    /* 9009c */ rbp = rbx;
    /* 9009f */ rsp -= 0x28;
    /* 900a3 */ r12 = *(u64*)(g_143850);
    /* 900aa */ *(u32*)(rsp + 0xC) = ebx;
    /* 900ae */ rbx += 0xD0;
    /* 900b5 */ rsi = (u64)(rsp + 0xC);
    /* 900ba */ rbx <<= 0x4;
    /* 900be */ rdi = (u64)(r12 + 0x1E40);
    /* 900c6 */ xmm0 = *(v4f32*)(r12 rbx + 0xC);
    /* 900cc */ *(v4f32*)(rsp + 0x10) = xmm0;
    /* 900d1 */ fn_8ff90(a0, a1, a2, a3, a4, a5);
    /* 900d6 */ /* cmp *(u32*)(r12 + 0x1E3C), ebp */
    /* 900de */ if ((*(u32*)(r12 + 0x1E3C) == ebp)) goto L_900eb;
    /* 900e0 */ xmm0 = *(v4f32*)(r13);
    /* 900e5 */ *(v4f32*)(r12 rbx + 0xC) = xmm0;

    L_900eb:
    /* 900eb */ rsp += 0x28;
    /* 900ef */ pop(rbx);
    /* 900f0 */ pop(rbp);
    /* 900f1 */ pop(r12);
    /* 900f3 */ pop(r13);
    /* 900f5 */ return rax;
}

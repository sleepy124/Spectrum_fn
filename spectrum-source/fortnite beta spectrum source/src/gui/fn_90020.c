// fn_90020
// address 0x90020  size 0x6f  instructions 29
// callers: fn_afb40_call_should_only_done_while, fn_bbc70
// calls:   fn_868c0, fn_8ff90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90020(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90020 */ push(r13);
    /* 90022 */ push(r12);
    /* 90024 */ r12d = esi;
    /* 90027 */ push(rbp);
    /* 90028 */ push(rbx);
    /* 90029 */ rbx = (s32)edi;
    /* 9002c */ rbp = rbx;
    /* 9002f */ rsp -= 0x28;
    /* 90033 */ r13 = *(u64*)(g_143850);
    /* 9003a */ *(u32*)(rsp + 0xC) = ebx;
    /* 9003e */ rbx += 0xD0;
    /* 90045 */ rsi = (u64)(rsp + 0xC);
    /* 9004a */ rbx <<= 0x4;
    /* 9004e */ rdi = (u64)(r13 + 0x1E40);
    /* 90055 */ xmm0 = *(v4f32*)(r13 rbx + 0xC);
    /* 9005b */ *(v4f32*)(rsp + 0x10) = xmm0;
    /* 90060 */ fn_8ff90(a0, a1, a2, a3, a4, a5);
    /* 90065 */ /* cmp *(u32*)(r13 + 0x1E3C), ebp */
    /* 9006c */ if ((*(u32*)(r13 + 0x1E3C) == ebp)) goto L_90084;
    /* 9006e */ edi = r12d;
    /* 90071 */ fn_868c0(a0, a1, a2, a3, a4, a5);
    /* 90076 */ *(f64*)(r13 rbx + 0xC) = xmm0;
    /* 9007d */ *(f64*)(r13 rbx + 0x14) = xmm1;

    L_90084:
    /* 90084 */ rsp += 0x28;
    /* 90088 */ pop(rbx);
    /* 90089 */ pop(rbp);
    /* 9008a */ pop(r12);
    /* 9008c */ pop(r13);
    /* 9008e */ return rax;
}

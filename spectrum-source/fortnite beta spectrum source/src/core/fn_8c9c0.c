// fn_8c9c0
// address 0x8c9c0  size 0x50  instructions 19
// callers: fn_94000
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8c9c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8c9c0 */ rax = *(u64*)(g_143850);
    /* 8c9c7 */ rcx = *(u64*)(rax + 0x1348);
    /* 8c9ce */ rdx = (s32)*(u32*)(rax + 0x1340);
    /* 8c9d5 */ r8 = (u64)(rcx rdx * 8 - 0x8);
    /* 8c9da */ rax = rdx;
    /* 8c9dd */ /* cmp *(u64*)(r8), rdi */
    /* 8c9e0 */ if ((*(u64*)(r8) == rdi)) goto L_8ca0f;
    /* 8c9e2 */ rdx = (s16)*(u16*)(rdi + 0xE2);
    /* 8c9ea */ eax--;

    L_8c9ec:
    /* 8c9ec */ /* cmp eax, edx */
    /* 8c9ee */ if (((s32)eax <= (s32)edx)) goto L_8ca05;
    /* 8c9f0 */ rsi = *(u64*)(rcx rdx * 8 + 0x8);
    /* 8c9f5 */ *(u64*)(rcx rdx * 8) = rsi;
    /* 8c9f9 */ rdx++;
    /* 8c9fc */ *(u16*)(rsi + 0xE2)--;
    /* 8ca03 */ goto L_8c9ec;

    L_8ca05:
    /* 8ca05 */ *(u64*)(r8) = rdi;
    /* 8ca08 */ *(u16*)(rdi + 0xE2) = ax;

    L_8ca0f:
    /* 8ca0f */ return rax;
}

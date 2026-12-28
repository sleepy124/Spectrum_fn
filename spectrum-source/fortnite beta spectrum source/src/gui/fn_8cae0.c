// fn_8cae0
// address 0x8cae0  size 0x34  instructions 14
// callers: fn_8cb20, fn_8cb90
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cae0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cae0 */ rax = *(u64*)(g_143850);
    /* 8cae7 */ rdx = *(u64*)(rax + 0x1338);
    /* 8caee */ rax = (s32)*(u32*)(rax + 0x1330);
    /* 8caf5 */ rcx = (u64)(rdx rax * 8);
    /* 8caf9 */ rax = rdx;

    L_8cafc:
    /* 8cafc */ /* cmp rax, rcx */
    /* 8caff */ if (((u64)rax >= (u64)rcx)) goto L_8cb0c;
    /* 8cb01 */ /* cmp *(u64*)(rax), rdi */
    /* 8cb04 */ if ((*(u64*)(rax) == rdi)) goto L_8cb0c;
    /* 8cb06 */ rax += 0x8;
    /* 8cb0a */ goto L_8cafc;

    L_8cb0c:
    /* 8cb0c */ rax -= rdx;
    /* 8cb0f */ rax >>= 0x3;
    /* 8cb13 */ return rax;
}

// fn_838f0
// address 0x838f0  size 0x14  instructions 6
// callers: fn_83dc0, fn_8c4c0, fn_8cb20, fn_9e320
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_838f0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 838f0 */ al = *(u8*)(rdi + 0xCC);
    /* 838f6 */ /* test al, al */
    /* 838f8 */ if (((al & al) == 0)) goto L_83903;
    /* 838fa */ al = *(u8*)(rdi + 0xD4);
    /* 83900 */ eax ^= 0x1;

    L_83903:
    /* 83903 */ return rax;
}

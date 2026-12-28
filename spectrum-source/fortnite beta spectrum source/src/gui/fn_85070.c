// fn_85070
// address 0x85070  size 0x2b  instructions 13
// callers: fn_8a7c0, fn_8a810, fn_8ac80
// calls:   fn_85030
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85070(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85070 */ push(rbx);
    /* 85071 */ rbx = rdi;
    /* 85074 */ edi = esi;
    /* 85076 */ esi &= 0xF000;
    /* 8507c */ if (/* e */ flags) goto L_85084;
    /* 8507e */ fn_85030(a0, a1, a2, a3, a4, a5);
    /* 85083 */ /* asm: edi, eax */

    L_85084:
    /* 85084 */ edi -= 0x200;
    /* 8508a */ rdi = (s32)edi;
    /* 8508d */ /* asm: rdi, rdi, 0xc */
    /* 85091 */ rax = (u64)(rbx rdi + 0x1484);
    /* 85099 */ pop(rbx);
    /* 8509a */ return rax;
}

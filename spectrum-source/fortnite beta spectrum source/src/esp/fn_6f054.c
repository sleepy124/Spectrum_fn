// fn_6f054
// address 0x6f054  size 0x33  instructions 15
// callers: fn_63810, fn_d9d90
// calls:   fn_7770_todm_now_using_loaded_map
// global g_3d810 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6f054(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6f054 */ push(rbx);
    /* 6f055 */ rbx = (u64)&g_3d810;
    /* 6f05c */ *(u64*)(rbx + 0x1BDA8) = rdi;
    /* 6f063 */ fn_7770_todm_now_using_loaded_map(a0, a1, a2, a3, a4, a5);
    /* 6f068 */ /* asm: rdx, rax */
    /* 6f06a */ eax ^= eax;
    /* 6f06c */ /* test rdx, rdx */
    /* 6f06f */ if (((rdx & rdx) == 0)) goto L_6f07e;
    /* 6f071 */ rax = *(u64*)(rdx + 0x70);
    /* 6f075 */ /* test rax, rax */
    /* 6f078 */ if (((rax & rax) != 0)) goto L_6f07e;
    /* 6f07a */ rax = *(u64*)(rdx + 0x50);

    L_6f07e:
    /* 6f07e */ *(u64*)(rbx + 0x1BDB0) = rax;
    /* 6f085 */ pop(rbx);
    /* 6f086 */ return rax;
}

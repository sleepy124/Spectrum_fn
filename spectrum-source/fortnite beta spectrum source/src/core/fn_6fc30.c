// fn_6fc30
// address 0x6fc30  size 0x30  instructions 19
// callers: fn_6fcb0, fn_6ff70_data_goldhen_spectrum_active_bin, fn_70390_data_goldhen_spectrum_active_bin
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6fc30(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6fc30 */ edx ^= edx;
    /* 6fc32 */ eax |= 0xFFFFFFFF;

    L_6fc35:
    /* 6fc35 */ ecx = (u8)*(u8*)(rdi rdx);
    /* 6fc39 */ push(0x8);
    /* 6fc3b */ eax ^= ecx;
    /* 6fc3d */ pop(rcx);

    L_6fc3e:
    /* 6fc3e */ r8d = eax;
    /* 6fc41 */ eax &= 0x1;
    /* 6fc44 */ eax = -eax;
    /* 6fc46 */ r8d >>= 0x1;
    /* 6fc49 */ eax &= 0xEDB88320;
    /* 6fc4e */ eax ^= r8d;
    /* 6fc51 */ ecx--;
    /* 6fc53 */ if (/* ne */ flags) goto L_6fc3e;
    /* 6fc55 */ rdx++;
    /* 6fc58 */ /* cmp rsi, rdx */
    /* 6fc5b */ if ((rsi != rdx)) goto L_6fc35;
    /* 6fc5d */ eax = ~eax;
    /* 6fc5f */ return rax;
}

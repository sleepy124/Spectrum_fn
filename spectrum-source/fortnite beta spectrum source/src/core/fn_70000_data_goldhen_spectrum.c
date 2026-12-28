// fn_70000_data_goldhen_spectrum
// address 0x70000  size 0x6f  instructions 36
// callers: fn_70390_data_goldhen_spectrum_active_bin
// str 0x78839 "/data/GoldHEN"
// str 0x78847 "/data/GoldHEN/Spectrum"
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_70000_data_goldhen_spectrum(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 70000 */ push(rbx);
    /* 70001 */ edx = 0x1ED;
    /* 70006 */ rsi = (u64)&str_78839; /* "/data/GoldHEN" */
    /* 7000d */ eax ^= eax;
    /* 7000f */ edi = 0x88;
    /* 70014 */ rbx = (u64)&g_6fc10;
    /* 7001b */ rbx -= 0x53350;
    /* 70022 */ call rbx;
    /* 70024 */ eax ^= eax;
    /* 70026 */ edx = 0x1ED;
    /* 7002b */ rsi = (u64)&str_78847; /* "/data/GoldHEN/Spectrum" */
    /* 70032 */ edi = 0x88;
    /* 70037 */ call rbx;
    /* 70039 */ push(0x1);
    /* 7003b */ /* test rax, rax */
    /* 7003e */ pop(rax);
    /* 7003f */ if (((rax & rax) == 0)) goto L_7006d;
    /* 70041 */ push(0x5);
    /* 70043 */ rsi = (u64)&str_78847; /* "/data/GoldHEN/Spectrum" */
    /* 7004a */ ecx ^= ecx;
    /* 7004c */ edx = 0x20000;
    /* 70051 */ pop(rdi);
    /* 70052 */ eax ^= eax;
    /* 70054 */ call rbx;
    /* 70056 */ /* asm: rsi, rax */
    /* 70058 */ eax ^= eax;
    /* 7005a */ /* test rsi, rsi */
    /* 7005d */ if (((rsi & rsi) /* s */)) goto L_7006d;
    /* 7005f */ push(0x6);
    /* 70061 */ pop(rdi);
    /* 70062 */ call rbx;
    /* 70064 */ /* test rax, rax */
    /* 70067 */ al = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* 7006a */ eax = (u8)al;

    L_7006d:
    /* 7006d */ pop(rbx);
    /* 7006e */ return rax;
}

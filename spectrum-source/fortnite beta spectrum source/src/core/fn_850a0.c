// fn_850a0
// address 0x850a0  size 0x1cb04  instructions 67
// callers: fn_87eb0
// calls:   fn_86ee0, fn_9e810
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_850a0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 850a0 */ rdx = rdi;
    /* 850a3 */ eax ^= eax;
    /* 850a5 */ rdi = (u64)(rdi + 0xFC);
    /* 850ac */ ecx = 0xE0;
    /* 850b1 */ /* asm: dword ptr [rdi], eax */
    /* 850b3 */ *(u64*)(rdx + 0x48) &= 0x0;
    /* 850b8 */ rdi = rdx;
    /* 850bb */ rax = 0x3F19999A3F800000;
    /* 850c5 */ rsi = 0x4200000040800000;
    /* 850cf */ *(u64*)(rdx) = rax;
    /* 850d2 */ rax = 0x4100000041000000;
    /* 850dc */ *(u64*)(rdx + 0x8) = rax;
    /* 850e0 */ eax = 0x7F;
    /* 850e5 */ rax <<= 0x37;
    /* 850e9 */ *(u64*)(rdx + 0x18) = rsi;
    /* 850ed */ *(u64*)(rdx + 0x10) = rax;
    /* 850f1 */ *(u64*)(rdx + 0x30) = rax;
    /* 850f5 */ *(u64*)(rdx + 0x38) = rax;
    /* 850f9 */ rax = 0x4040000040800000;
    /* 85103 */ *(u64*)(rdx + 0x40) = rax;
    /* 85107 */ rax = 0x4080000041000000;
    /* 85111 */ *(u64*)(rdx + 0x50) = rax;
    /* 85115 */ rax -= 0x800000;
    /* 8511b */ *(u64*)(rdx + 0x58) = rax;
    /* 8511f */ rax = 0x4000000040800000;
    /* 85129 */ *(u64*)(rdx + 0x60) = rax;
    /* 8512d */ rax = 0x40C0000041A80000;
    /* 85137 */ *(u64*)(rdx + 0x70) = rax;
    /* 8513b */ rax = 0x4110000041600000;
    /* 85145 */ *(u64*)(rdx + 0x78) = rax;
    /* 85149 */ eax = 0xBF800000;
    /* 8514e */ *(u64*)(rdx + 0x98) = rax;
    /* 85155 */ rax = 0x3F8000003F800000;
    /* 8515f */ *(u64*)(rdx + 0xA0) = rax;
    /* 85166 */ rax = 0x3F0000003F1C61AA;
    /* 85170 */ *(u64*)(rdx + 0xA8) = rax;
    /* 85177 */ eax = 0x1;
    /* 8517c */ rax <<= 0x20;
    /* 85180 */ *(u64*)(rdx + 0x68) &= 0x0;
    /* 85185 */ *(u64*)(rdx + 0xB0) = rax;
    /* 8518c */ rax = 0x3F0000003F000000;
    /* 85196 */ *(u64*)(rdx + 0xB8) = rax;
    /* 8519d */ rax = 0x41A000003F000000;
    /* 851a7 */ *(u64*)(rdx + 0xD0) = rax;
    /* 851ae */ rax = 0x4198000040400000;
    /* 851b8 */ *(u64*)(rdx + 0xD8) = rax;
    /* 851bf */ rax = 0x4040000041980000;
    /* 851c9 */ *(u64*)(rdx + 0xE0) = rax;
    /* 851d0 */ rax = 0x3F80000040400000;
    /* 851da */ *(u64*)(rdx + 0xE8) = rax;
    /* 851e1 */ rax = 0x3E99999A3FA00000;
    /* 851eb */ *(u64*)(rdx + 0x20) = 0x42000000;
    /* 851f3 */ *(u64*)(rdx + 0x28) = 0x3F000000;
    /* 851fb */ *(u64*)(rdx + 0x80) = 0x41400000;
    /* 85206 */ *(u64*)(rdx + 0x88) = 0x40800000;
    /* 85211 */ *(u64*)(rdx + 0x90) = 0x40A00000;
    /* 8521c */ *(u64*)(rdx + 0xC8) = 0x40400000;
    /* 85227 */ *(u16*)(rdx + 0xF0) = 0x101;
    /* 85230 */ *(u64*)(rdx + 0xC0) &= 0x0;
    /* 85238 */ *(u8*)(rdx + 0xF2) = 0x1;
    /* 8523f */ *(u64*)(rdx + 0xF4) = rax;
    /* 85246 */ rax = 0x3E19999A3E19999A;
    /* 85250 */ *(u64*)(rdx + 0x47C) = rax;
    /* 85257 */ rax = 0xA4003ECCCCCD;
    /* 85261 */ *(u64*)(rdx + 0x484) = rax;
    /* 85268 */ *(u32*)(rdx + 0x48C) = 0x30400;
    /* 85272 */ goto L_a15d0;
}

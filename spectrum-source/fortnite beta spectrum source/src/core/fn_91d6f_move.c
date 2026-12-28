// fn_91d6f_move
// address 0x91d6f  size 0x7  instructions 85
// callers: (none)
// str 0xe7e11 "#MOVE"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_91d6f_move(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 91d76 */ esi ^= esi;
    /* 91d78 */ *(u64*)(rbx + 0x1F8) &= 0x0;
    /* 91d80 */ *(u64*)(rbx + 0x200) &= 0x0;
    /* 91d88 */ *(u64*)(rbx + 0x208) &= 0x0;
    /* 91d90 */ *(u64*)(rbx + 0x210) &= 0x0;
    /* 91d98 */ *(u64*)(rbx + 0x218) &= 0x0;
    /* 91da0 */ *(u64*)(rbx + 0x220) &= 0x0;
    /* 91da8 */ *(u64*)(rbx + 0x228) &= 0x0;
    /* 91db0 */ *(u64*)(rbx + 0x230) &= 0x0;
    /* 91db8 */ *(u64*)(rbx + 0x238) &= 0x0;
    /* 91dc0 */ *(u64*)(rbx + 0x240) &= 0x0;
    /* 91dc8 */ *(u64*)(rbx + 0x248) &= 0x0;
    /* 91dd0 */ *(u64*)(rbx + 0x250) &= 0x0;
    /* 91dd8 */ *(u64*)(rbx + 0x258) &= 0x0;
    /* 91de0 */ *(u64*)(rbx + 0x260) &= 0x0;
    /* 91de8 */ *(u64*)(rbx + 0x268) &= 0x0;
    /* 91df0 */ *(u64*)(rbx + 0x270) &= 0x0;
    /* 91df8 */ *(u64*)(rbx + 0x278) &= 0x0;
    /* 91e00 */ *(u64*)(rbx + 0x290) &= 0x0;
    /* 91e08 */ *(u64*)(rbx + 0x298) &= 0x0;
    /* 91e10 */ *(u64*)(rbx + 0x2A0) &= 0x0;
    /* 91e18 */ *(u64*)(rbx + 0x2A8) &= 0x0;
    /* 91e20 */ fn_a2930(a0, a1, a2, a3, a4, a5);
    /* 91e25 */ push(0x8);
    /* 91e27 */ eax ^= eax;
    /* 91e29 */ pop(rcx);
    /* 91e2a */ rdi = (u64)(rbx + 0x3E8);
    /* 91e31 */ xmm0 = 0;
    /* 91e34 */ esi ^= esi;
    /* 91e36 */ edx = 0x428;
    /* 91e3b */ /* asm: dword ptr [rdi], eax */
    /* 91e3d */ *(v4f32*)(rbx + 0x408) = xmm0;
    /* 91e44 */ rdi = rbx;
    /* 91e47 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 91e4c */ *(u64*)(rbx) = r13;
    /* 91e4f */ rdi = rbp;
    /* 91e52 */ fn_87a90(a0, a1, a2, a3, a4, a5);
    /* 91e57 */ rdi = rbp;
    /* 91e5a */ *(u64*)(rbx + 0x8) = rax;
    /* 91e5e */ fn_d5a80(a0, a1, a2, a3, a4, a5);
    /* 91e63 */ edx ^= edx;
    /* 91e65 */ rdi = rbp;
    /* 91e68 */ esi ^= esi;
    /* 91e6a */ eax++;
    /* 91e6c */ *(u32*)(rbx + 0x88) = eax;
    /* 91e72 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* 91e77 */ rsi = (u64)(rbx + 0x10);
    /* 91e7b */ rdi = (u64)(rbx + 0x108);
    /* 91e82 */ *(u32*)(rbx + 0x10) = eax;
    /* 91e85 */ fn_91c20(a0, a1, a2, a3, a4, a5);
    /* 91e8a */ edx ^= edx;
    /* 91e8c */ rdi = rbx;
    /* 91e8f */ rsi = (u64)&str_e7e11; /* "#MOVE" */
    /* 91e96 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* 91e9b */ *(u64*)(rbx + 0x2C0) = r12;
    /* 91ea2 */ rcx = 0x7F7FFFFF7F7FFFFF;
    /* 91eac */ *(u32*)(rbx + 0x8C) = eax;
    /* 91eb2 */ rax = 0x3F0000003F000000;
    /* 91ebc */ *(u64*)(rbx + 0xB0) = rax;
    /* 91ec3 */ rax = -0x407FFFFF00000001;
    /* 91ecd */ *(u64*)(rbx + 0x280) = rax;
    /* 91ed4 */ rax = 0x3F8000003F800000;
    /* 91ede */ *(u64*)(rbx + 0x2B0) = rax;
    /* 91ee5 */ eax = 0xFFFFFFFF;
    /* 91eea */ rax <<= 0x20;
    /* 91eee */ *(u64*)(rbx + 0xA8) = rcx;
    /* 91ef5 */ *(u64*)(rbx + 0x2B8) = rax;
    /* 91efc */ rax = *(u64*)(rbx + 0x8);
    /* 91f00 */ *(u32*)(rbx + 0xF0) &= 0xFF000000;
    /* 91f0a */ *(u64*)(rbx + 0x398) = rax;
    /* 91f11 */ rax = *(u64*)(rbx);
    /* 91f14 */ *(u64*)(rbx + 0xFC) = rcx;
    /* 91f1b */ rax += 0x10B8;
    /* 91f21 */ *(u64*)(rbx + 0xF4) = rcx;
    /* 91f28 */ *(u64*)(rbx + 0x300) = rax;
    /* 91f2f */ *(u64*)(rbx + 0x410) = rcx;
    /* 91f36 */ *(u64*)(rbx + 0x408) = rcx;
    /* 91f3d */ *(u16*)(rbx + 0xE4) |= 0xFFFF;
    /* 91f45 */ *(u32*)(rbx + 0xE8) |= 0xFFFFFFFF;
    /* 91f4c */ pop(rdx);
    /* 91f4d */ pop(rbx);
    /* 91f4e */ pop(rbp);
    /* 91f4f */ pop(r12);
    /* 91f51 */ pop(r13);
    /* 91f53 */ return rax;
}

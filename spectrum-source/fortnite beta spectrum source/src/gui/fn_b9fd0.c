// fn_b9fd0
// address 0xb9fd0  size 0xf0  instructions 66
// callers: fn_cffe0
// calls:   fn_84fb0, fn_87570, fn_8b470, fn_8ba30, fn_91540, fn_95620_333, fn_b80c0, fn_b96f0_333
// global g_efbd0 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b9fd0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b9fd0 */ push(r14);
    /* b9fd2 */ r14 = rsi;
    /* b9fd5 */ push(r13);
    /* b9fd7 */ push(r12);
    /* b9fd9 */ r12d = edx;
    /* b9fdc */ push(rbp);
    /* b9fdd */ rbp = rdi;
    /* b9fe0 */ push(rbx);
    /* b9fe1 */ ebx ^= ebx;
    /* b9fe3 */ rsp -= 0x20;
    /* b9fe7 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* b9fec */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* b9ff3 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ba0b1;
    /* b9ff9 */ /* asm: r13, rax */
    /* b9ffb */ edx ^= edx;
    /* b9ffd */ rsi = rbp;
    /* ba000 */ rdi = r13;
    /* ba003 */ fn_91540(a0, a1, a2, a3, a4, a5);
    /* ba008 */ xmm2 = 0;
    /* ba00b */ xmm0 = *(f64*)(r14);
    /* ba010 */ xmm1 = xmm2;
    /* ba013 */ /* asm: ebp, eax */
    /* ba014 */ fn_8ba30(a0, a1, a2, a3, a4, a5);
    /* ba019 */ rdi = (u64)(rsp + 0x8);
    /* ba01e */ xmm1 = *(f32*)(r13 + 0x11C);
    /* ba027 */ *(f64*)(rsp + 0x8) = xmm0;
    /* ba02d */ xmm3 = *(f32*)(rsp + 0xC);
    /* ba033 */ xmm2 = *(f32*)(rsp + 0x8);
    /* ba039 */ xmm0 = *(f32*)(r13 + 0x118);
    /* ba042 */ fn_b80c0(a0, a1, a2, a3, a4, a5);
    /* ba047 */ rax = *(u64*)(r13 + 0x118);
    /* ba04e */ *(f64*)(rsp + 0x18) = xmm0;
    /* ba054 */ xmm0 = *(f32*)(g_efbd0);
    /* ba05c */ *(u64*)(rsp + 0x10) = rax;
    /* ba061 */ fn_8b470(a0, a1, a2, a3, a4, a5);
    /* ba066 */ ecx = r12d;
    /* ba069 */ edx ^= edx;
    /* ba06b */ esi = ebp;
    /* ba06d */ ecx >>= 0x3;
    /* ba070 */ rdi = (u64)(rsp + 0x10);
    /* ba075 */ ecx &= 0x1;
    /* ba078 */ ecx ^= 0x1;
    /* ba07b */ ecx += ecx;
    /* ba07d */ fn_95620_333(a0, a1, a2, a3, a4, a5);
    /* ba082 */ ebx = eax;
    /* ba084 */ /* test al, al */
    /* ba086 */ if (((al & al) == 0)) goto L_ba0b1;
    /* ba088 */ rdx = (u64)(rsp + 0x6);
    /* ba08d */ esi = ebp;
    /* ba08f */ rdi = (u64)(rsp + 0x10);
    /* ba094 */ r8d = r12d;
    /* ba097 */ rcx = (u64)(rsp + 0x7);
    /* ba09c */ fn_b96f0_333(a0, a1, a2, a3, a4, a5);
    /* ba0a1 */ edx ^= edx;
    /* ba0a3 */ esi = ebp;
    /* ba0a5 */ rdi = (u64)(rsp + 0x10);
    /* ba0aa */ ebx = eax;
    /* ba0ac */ fn_87570(a0, a1, a2, a3, a4, a5);

    L_ba0b1:
    /* ba0b1 */ rsp += 0x20;
    /* ba0b5 */ eax = ebx;
    /* ba0b7 */ pop(rbx);
    /* ba0b8 */ pop(rbp);
    /* ba0b9 */ pop(r12);
    /* ba0bb */ pop(r13);
    /* ba0bd */ pop(r14);
    /* ba0bf */ return rax;
}

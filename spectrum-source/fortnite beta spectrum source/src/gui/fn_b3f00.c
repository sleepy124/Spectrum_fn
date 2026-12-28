// fn_b3f00
// address 0xb3f00  size 0x157  instructions 106
// callers: fn_b4060_endtable_call_should_only_done
// calls:   fn_b1420, fn_b3e70
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b3f00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b3f00 */ push(r15);
    /* b3f02 */ push(r14);
    /* b3f04 */ push(r13);
    /* b3f06 */ push(r12);
    /* b3f08 */ push(rbp);
    /* b3f09 */ push(rbx);
    /* b3f0a */ push(rcx);
    /* b3f0b */ ebp = *(u32*)(rdi + 0x4);
    /* b3f0e */ *(u8*)(rdi + 0x23F) = 0x0;
    /* b3f15 */ ebp &= 0x10;
    /* b3f18 */ if (/* ne */ flags) goto L_b404b;
    /* b3f1e */ rax = *(u64*)(g_ef650);
    /* b3f25 */ rbx = rdi;
    /* b3f28 */ r12 = *(u64*)(rax);
    /* b3f2b */ fn_b1420(a0, a1, a2, a3, a4, a5);
    /* b3f30 */ /* test rax, rax */
    /* b3f33 */ if (((rax & rax) != 0)) goto L_b3f4d;
    /* b3f35 */ esi = *(u32*)(rdi + 0x6C);
    /* b3f38 */ edi = *(u32*)(rdi);
    /* b3f3a */ fn_b3e70(a0, a1, a2, a3, a4, a5);
    /* b3f3f */ rdx = rax;
    /* b3f42 */ rdx -= *(u64*)(r12 + 0x25F0);
    /* b3f4a */ *(u32*)(rbx + 0x64) = edx;

    L_b3f4d:
    /* b3f4d */ r9d = *(u32*)(rbx + 0x6C);
    /* b3f51 */ rsi = *(u64*)(rbx + 0x18);
    /* b3f55 */ rdi = (u64)(rax + 0x14);
    /* b3f59 */ *(u32*)(rax + 0x4) &= 0x0;
    /* b3f5d */ r8d ^= r8d;
    /* b3f60 */ *(u16*)(rax + 0xC) = r9w;

    L_b3f65:
    /* b3f65 */ /* cmp r9d, ebp */
    /* b3f68 */ if (((s32)r9d <= (s32)ebp)) goto L_b4020;
    /* b3f6e */ edx = *(u32*)(rsi);
    /* b3f70 */ r11d = edx;
    /* b3f73 */ r11d &= 0x8;
    /* b3f77 */ if (/* e */ flags) goto L_b3f80;
    /* b3f79 */ xmm0 = *(f32*)(rsi + 0x1C);
    /* b3f7e */ goto L_b3f85;

    L_b3f80:
    /* b3f80 */ xmm0 = *(f32*)(rsi + 0x10);

    L_b3f85:
    /* b3f85 */ *(u16*)(rdi + 0x8) = bp;
    /* b3f89 */ r12d = (s16)*(u16*)(rsi + 0x56);
    /* b3f8e */ ecx = edx;
    /* b3f90 */ r11d >>= 0x3;
    /* b3f94 */ r10b = *(u8*)(rsi + 0x67);
    /* b3f98 */ *(f32*)(rdi) = xmm0;
    /* b3f9c */ ecx >>= 0x3;
    /* b3f9f */ r11d ^= 0x1;
    /* b3fa3 */ *(u16*)(rdi + 0xA) = r12w;
    /* b3fa8 */ r13w = *(u16*)(rsi + 0x5E);
    /* b3fad */ ecx &= 0x1;
    /* b3fb0 */ r8d |= r11d;
    /* b3fb3 */ r14d = r10d;
    /* b3fb6 */ ecx <<= 0x4;
    /* b3fb9 */ *(u16*)(rdi + 0xC) = r13w;
    /* b3fbe */ r15b = *(u8*)(rsi + 0x71);
    /* b3fc2 */ r14d <<= 0x2;
    /* b3fc6 */ r15d &= 0x3;
    /* b3fca */ r14d |= r15d;
    /* b3fcd */ ecx |= r14d;
    /* b3fd0 */ r14b = *(u8*)(rdi + 0xE);
    /* b3fd4 */ ecx &= 0x1F;
    /* b3fd7 */ r14d &= 0xFFFFFFE0;
    /* b3fdb */ ecx |= r14d;
    /* b3fde */ *(u8*)(rdi + 0xE) = cl;
    /* b3fe1 */ /* asm: xmm0, dword ptr [rsi + 0x20] */
    /* b3fe5 */ if (/* p */ flags) goto L_b3fe9;
    /* b3fe7 */ if (/* e */ flags) goto L_b3fed;

    L_b3fe9:
    /* b3fe9 */ *(u32*)(rax + 0x4) |= 0x1;

    L_b3fed:
    /* b3fed */ /* cmp ebp, r12d */
    /* b3ff0 */ if ((ebp == r12d)) goto L_b3ff6;
    /* b3ff2 */ *(u32*)(rax + 0x4) |= 0x2;

    L_b3ff6:
    /* b3ff6 */ r13w++;
    /* b3ffa */ if (/* e */ flags) goto L_b4000;
    /* b3ffc */ *(u32*)(rax + 0x4) |= 0x8;

    L_b4000:
    /* b4000 */ edx >>= 0x1;
    /* b4002 */ edx &= 0x1;
    /* b4005 */ edx ^= 0x1;
    /* b4008 */ /* cmp r10b, dl */
    /* b400b */ if ((r10b == dl)) goto L_b4011;
    /* b400d */ *(u32*)(rax + 0x4) |= 0x4;

    L_b4011:
    /* b4011 */ ebp++;
    /* b4013 */ rsi += 0x74;
    /* b4017 */ rdi += 0x10;
    /* b401b */ goto L_b3f65;

    L_b4020:
    /* b4020 */ edx = *(u32*)(rbx + 0x4);
    /* b4023 */ xmm0 = 0;
    /* b4026 */ *(u32*)(rax + 0x4) &= edx;
    /* b4029 */ /* test r8b, r8b */
    /* b402c */ if (((r8b & r8b) == 0)) goto L_b4036;
    /* b402e */ xmm0 = *(f32*)(rbx + 0xE4);

    L_b4036:
    /* b4036 */ *(f32*)(rax + 0x8) = xmm0;
    /* b403b */ pop(rdx);
    /* b403c */ pop(rbx);
    /* b403d */ pop(rbp);
    /* b403e */ pop(r12);
    /* b4040 */ pop(r13);
    /* b4042 */ pop(r14);
    /* b4044 */ pop(r15);
    /* b4046 */ return fn_8d6e0(a0, a1, a2, a3, a4, a5); /* tail */

    L_b404b:
    /* b404b */ pop(rax);
    /* b404c */ pop(rbx);
    /* b404d */ pop(rbp);
    /* b404e */ pop(r12);
    /* b4050 */ pop(r13);
    /* b4052 */ pop(r14);
    /* b4054 */ pop(r15);
    /* b4056 */ return rax;
}

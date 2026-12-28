// fn_adb76_userid_0x_08x_n
// address 0xadb76  size 0x23e  instructions 146
// callers: (none)
// str 0xef3bc "Column %d%n"
// str 0xef3c8 "UserID=0x%08X%n"
// str 0xef3d8 "Width=%d%n"
// str 0xef3e3 "Weight=%f%n"
// str 0xef3ef "Visible=%d%n"
// str 0xef3fc "Order=%d%n"
// str 0xef407 "Sort=%d%c%n"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_adb76_userid_0x_08x_n(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* adb76 */ rsp -= 0x20;
    /* adb7a */ rdx = (u64)(rsp + 0x10);
    /* adb7f */ *(u32*)(rsp + 0x14) &= 0x0;
    /* adb84 */ *(u32*)(rsp + 0x18) &= 0x0;
    /* adb89 */ *(u32*)(rsp + 0x1C) &= 0x0;
    /* adb8e */ *(u32*)(rsp + 0x10) = 0x0;
    /* adb96 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* adb9b */ eax--;
    /* adb9d */ if (/* ne */ flags) goto L_adbb1;
    /* adb9f */ xmm0 = *(f32*)(rsp + 0x10);
    /* adba5 */ *(f32*)(r12 + 0x8) = xmm0;
    /* adbac */ goto L_ext_addb4;

    L_adbb1:
    /* adbb1 */ eax ^= eax;
    /* adbb3 */ rdx = (u64)(rsp + 0x14);
    /* adbb8 */ rcx = (u64)(rsp + 0x18);
    /* adbbd */ rdi = rbx;
    /* adbc0 */ rsi = (u64)&str_ef3bc; /* "Column %d%n" */
    /* adbc7 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* adbcc */ eax--;
    /* adbce */ if (/* ne */ flags) goto L_ext_addb4; /* outside */
    /* adbd4 */ eax = *(u32*)(rsp + 0x14);
    /* adbd8 */ /* test eax, eax */
    /* adbda */ if (((eax & eax) /* s */)) goto L_ext_addb4; /* outside */
    /* adbe0 */ edx = (s16)*(u16*)(r12 + 0xC);
    /* adbe6 */ /* cmp eax, edx */
    /* adbe8 */ if (((s32)eax >= (s32)edx)) goto L_ext_addb4; /* outside */
    /* adbee */ rax = (s32)*(u32*)(rsp + 0x18);
    /* adbf3 */ rdi = (u64)(rbx rax);
    /* adbf7 */ fn_86200(a0, a1, a2, a3, a4, a5);
    /* adbfc */ rcx = (u64)(rsp + 0x18);
    /* adc01 */ *(u8*)(rsp + 0xF) = 0x0;
    /* adc06 */ rsi = (u64)&str_ef3c8; /* "UserID=0x%08X%n" */
    /* adc0d */ /* asm: rbx, rax */
    /* adc0f */ rax = (s32)*(u32*)(rsp + 0x14);
    /* adc14 */ rdi = rbx;
    /* adc17 */ rdx = rax;
    /* adc1a */ rax <<= 0x4;
    /* adc1e */ rbp = (u64)(r12 rax + 0x14);
    /* adc23 */ eax ^= eax;
    /* adc25 */ *(u16*)(rbp + 0x8) = dx;
    /* adc29 */ rdx = (u64)(rsp + 0x1C);
    /* adc2e */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* adc33 */ eax--;
    /* adc35 */ if (/* ne */ flags) goto L_adc4d;
    /* adc37 */ rdi = (s32)*(u32*)(rsp + 0x18);
    /* adc3c */ rdi += rbx;
    /* adc3f */ fn_86200(a0, a1, a2, a3, a4, a5);
    /* adc44 */ /* asm: rbx, rax */
    /* adc46 */ eax = *(u32*)(rsp + 0x1C);
    /* adc4a */ *(u32*)(rbp + 0x4) = eax;

    L_adc4d:
    /* adc4d */ eax ^= eax;
    /* adc4f */ rcx = (u64)(rsp + 0x18);
    /* adc54 */ rdx = (u64)(rsp + 0x1C);
    /* adc59 */ rdi = rbx;
    /* adc5c */ rsi = (u64)&str_ef3d8; /* "Width=%d%n" */
    /* adc63 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* adc68 */ eax--;
    /* adc6a */ if (/* ne */ flags) goto L_adc90;
    /* adc6c */ rdi = (s32)*(u32*)(rsp + 0x18);
    /* adc71 */ rdi += rbx;
    /* adc74 */ fn_86200(a0, a1, a2, a3, a4, a5);
    /* adc79 */ /* asm: xmm0, dword ptr [rsp + 0x1c] */
    /* adc7f */ *(u8*)(rbp + 0xE) &= 0xEF;
    /* adc83 */ /* asm: rbx, rax */
    /* adc85 */ *(f32*)(rbp) = xmm0;
    /* adc8a */ *(u32*)(r12 + 0x4) |= 0x1;

    L_adc90:
    /* adc90 */ eax ^= eax;
    /* adc92 */ rcx = (u64)(rsp + 0x18);
    /* adc97 */ rdx = (u64)(rsp + 0x10);
    /* adc9c */ rdi = rbx;
    /* adc9f */ rsi = (u64)&str_ef3e3; /* "Weight=%f%n" */
    /* adca6 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* adcab */ eax--;
    /* adcad */ if (/* ne */ flags) goto L_adcd3;
    /* adcaf */ rdi = (s32)*(u32*)(rsp + 0x18);
    /* adcb4 */ rdi += rbx;
    /* adcb7 */ fn_86200(a0, a1, a2, a3, a4, a5);
    /* adcbc */ xmm0 = *(f32*)(rsp + 0x10);
    /* adcc2 */ *(u8*)(rbp + 0xE) |= 0x10;
    /* adcc6 */ /* asm: rbx, rax */
    /* adcc8 */ *(f32*)(rbp) = xmm0;
    /* adccd */ *(u32*)(r12 + 0x4) |= 0x1;

    L_adcd3:
    /* adcd3 */ eax ^= eax;
    /* adcd5 */ rcx = (u64)(rsp + 0x18);
    /* adcda */ rdx = (u64)(rsp + 0x1C);
    /* adcdf */ rdi = rbx;
    /* adce2 */ rsi = (u64)&str_ef3ef; /* "Visible=%d%n" */
    /* adce9 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* adcee */ eax--;
    /* adcf0 */ if (/* ne */ flags) goto L_add1c;
    /* adcf2 */ rdi = (s32)*(u32*)(rsp + 0x18);
    /* adcf7 */ rdi += rbx;
    /* adcfa */ fn_86200(a0, a1, a2, a3, a4, a5);
    /* adcff */ dl = *(u8*)(rsp + 0x1C);
    /* add03 */ /* asm: rbx, rax */
    /* add05 */ al = *(u8*)(rbp + 0xE);
    /* add08 */ edx &= 0x3;
    /* add0b */ edx <<= 0x2;
    /* add0e */ eax &= 0xFFFFFFF3;
    /* add11 */ eax |= edx;
    /* add13 */ *(u8*)(rbp + 0xE) = al;
    /* add16 */ *(u32*)(r12 + 0x4) |= 0x4;

    L_add1c:
    /* add1c */ eax ^= eax;
    /* add1e */ rcx = (u64)(rsp + 0x18);
    /* add23 */ rdx = (u64)(rsp + 0x1C);
    /* add28 */ rdi = rbx;
    /* add2b */ rsi = (u64)&str_ef3fc; /* "Order=%d%n" */
    /* add32 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* add37 */ eax--;
    /* add39 */ if (/* ne */ flags) goto L_add58;
    /* add3b */ rdi = (s32)*(u32*)(rsp + 0x18);
    /* add40 */ rdi += rbx;
    /* add43 */ fn_86200(a0, a1, a2, a3, a4, a5);
    /* add48 */ /* asm: rbx, rax */
    /* add4a */ eax = *(u32*)(rsp + 0x1C);
    /* add4e */ *(u16*)(rbp + 0xA) = ax;
    /* add52 */ *(u32*)(r12 + 0x4) |= 0x2;

    L_add58:
    /* add58 */ eax ^= eax;
    /* add5a */ rcx = (u64)(rsp + 0xF);
    /* add5f */ r8 = (u64)(rsp + 0x18);
    /* add64 */ rdi = rbx;
    /* add67 */ rdx = (u64)(rsp + 0x1C);
    /* add6c */ rsi = (u64)&str_ef407; /* "Sort=%d%c%n" */
    /* add73 */ fn_d64c0(a0, a1, a2, a3, a4, a5);
    /* add78 */ /* cmp eax, 0x2 */
    /* add7b */ if ((eax != 0x2)) goto L_ext_addb4; /* outside */
    /* add7d */ rax = (s32)*(u32*)(rsp + 0x18);
    /* add82 */ rdi = (u64)(rbx rax);
    /* add86 */ fn_86200(a0, a1, a2, a3, a4, a5);
    /* add8b */ eax = *(u32*)(rsp + 0x1C);
    /* add8f */ /* cmp *(u8*)(rsp + 0xF), 0x5E */
    /* add94 */ dl = *(u8*)(rbp + 0xE);
    /* add97 */ *(u16*)(rbp + 0xC) = ax;
    /* add9b */ al = (/* e */ flags ? 1 : 0); /* sete */
    /* add9e */ eax = -eax;
    /* adda0 */ edx &= 0xFFFFFFFC;
    /* adda3 */ eax &= 0x3;
    /* adda6 */ eax ^= 0x1;
    /* adda9 */ eax |= edx;
    /* addab */ *(u8*)(rbp + 0xE) = al;
    /* addae */ *(u32*)(r12 + 0x4) |= 0x8;
    /* addb4 */ rsp += 0x20;
    /* addb8 */ pop(rbx);
    /* addb9 */ pop(rbp);
    /* addba */ pop(r12);
    /* addbc */ return rax;
}

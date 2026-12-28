// fn_85630_imgui_log_txt
// address 0x85630  size 0x1b6  instructions 74
// callers: fn_87eb0
// calls:   fn_d5a00
// str 0xe783d "imgui.ini"
// str 0xe7847 "imgui_log.txt"
// global g_e866c (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_85630_imgui_log_txt(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 85630 */ push(rbx);
    /* 85631 */ eax ^= eax;
    /* 85633 */ rbx = rdi;
    /* 85636 */ rdi = (u64)(rdi + 0xAC0);
    /* 8563d */ *(u64*)(rdi - 0xAB8) &= 0x0;
    /* 85645 */ edx = 0xBC0;
    /* 8564a */ esi ^= esi;
    /* 8564c */ *(u64*)(rdi - 0xA78) &= 0x0;
    /* 85654 */ *(u64*)(rdi - 0x9F4) &= 0x0;
    /* 8565c */ *(u64*)(rdi - 0x9E0) &= 0x0;
    /* 85664 */ *(u64*)(rdi - 0x8) &= 0x0;
    /* 85669 */ push(0xA);
    /* 8566b */ pop(rcx);
    /* 8566c */ /* asm: dword ptr [rdi], eax */
    /* 8566e */ rdi = rbx;
    /* 85671 */ *(u64*)(rbx + 0xBB0) &= 0x0;
    /* 85679 */ *(u64*)(rbx + 0xBB8) &= 0x0;
    /* 85681 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* 85686 */ rcx = (u64)&str_e783d; /* "imgui.ini" */
    /* 8568d */ *(u8*)(rbx + 0x3C) = 0x0;
    /* 85691 */ rsi = 0x40A000003C888889;
    /* 8569b */ *(u64*)(rbx + 0x10) = rsi;
    /* 8569f */ edi = 0x1000101;
    /* 856a4 */ rsi = (u64)&str_e7847; /* "imgui_log.txt" */
    /* 856ab */ xmm0 = *(f32*)(g_e866c);
    /* 856b3 */ *(u64*)(rbx + 0x18) = rcx;
    /* 856b7 */ rdi <<= 0x10;
    /* 856bb */ rcx = 0x3F8000003F800000;
    /* 856c5 */ rdx = 0x1010001010101;
    /* 856cf */ rax = -0x407FFFFF40800000;
    /* 856d9 */ *(u64*)(rbx + 0x20) = rsi;
    /* 856dd */ rsi = 0x10000010100;
    /* 856e7 */ *(u64*)(rbx + 0x48) = rcx;
    /* 856eb */ rcx = 0x3E99999A42700000;
    /* 856f5 */ *(u64*)(rbx + 0x50) = rdi;
    /* 856f9 */ rdi = 0x40C0000040C00000;
    /* 85703 */ *(u64*)(rbx + 0x58) = rsi;
    /* 85707 */ rsi = 0x3D4CCCCD3E8CCCCD;
    /* 85711 */ *(u64*)(rbx + 0x7C) = rdx;
    /* 85715 */ rdx = -0x80000000800001;
    /* 8571f */ *(u64*)(rbx + 0x8) = rax;
    /* 85723 */ *(u64*)(rbx + 0xB6C) = rax;
    /* 8572a */ *(u64*)(rbx + 0xB74) = rax;
    /* 85731 */ *(u64*)(rbx + 0xB80) = rax;
    /* 85738 */ *(u64*)(rbx + 0xB88) = rax;
    /* 8573f */ eax ^= eax;
    /* 85741 */ *(u32*)(rbx + 0x38) = 0x3F800000;
    /* 85748 */ *(u8*)(rbx + 0x60) = 0x1;
    /* 8574c */ *(u64*)(rbx + 0x64) = rcx;
    /* 85750 */ *(u64*)(rbx + 0x6C) = rdi;
    /* 85754 */ *(u64*)(rbx + 0x74) = rsi;
    /* 85758 */ *(u8*)(rbx + 0x84) = 0x0;
    /* 8575f */ *(u64*)(rbx + 0xE0) = rdx;
    /* 85766 */ *(u64*)(rbx + 0xAB8) = rdx;
    /* 8576d */ *(u64*)(rbx) &= 0x0;
    /* 85771 */ *(u64*)(rbx + 0x28) &= 0x0;
    /* 85776 */ *(u64*)(rbx + 0x30) &= 0x0;
    /* 8577b */ *(u64*)(rbx + 0x40) &= 0x0;
    /* 85780 */ *(u64*)(rbx + 0x90) &= 0x0;
    /* 85788 */ *(u64*)(rbx + 0x88) &= 0x0;
    /* 85790 */ *(u64*)(rbx + 0xA8) &= 0x0;
    /* 85798 */ *(u64*)(rbx + 0xA0) &= 0x0;
    /* 857a0 */ *(u64*)(rbx + 0x98) &= 0x0;
    /* 857a8 */ *(u32*)(rbx + 0xF8) &= 0x0;
    /* 857af */ *(f32*)(rbx + 0xB90) = xmm0;
    /* 857b7 */ *(f32*)(rbx + 0xB7C) = xmm0;

    L_857bf:
    /* 857bf */ *(f32*)(rbx rax + 0x10C) = xmm0;
    /* 857c8 */ *(f32*)(rbx rax + 0x108) = xmm0;
    /* 857d1 */ rax += 0x10;
    /* 857d5 */ /* cmp rax, 0x9B0 */
    /* 857db */ if ((rax != 0x9B0)) goto L_857bf;
    /* 857dd */ *(u8*)(rbx + 0xBAD) = 0x1;
    /* 857e4 */ pop(rbx);
    /* 857e5 */ return rax;
}

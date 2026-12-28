// fn_8b180_calling_popfont_too_many_times
// address 0x8b180  size 0x40  instructions 25
// callers: fn_95f00_missing_endmultiselect, fn_c3dc0
// calls:   fn_84fd0, fn_89900
// str 0xe7c1d "Calling PopFont() too many times!"
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8b180_calling_popfont_too_many_times(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8b180 */ push(rbx);
    /* 8b181 */ rbx = *(u64*)(g_143850);
    /* 8b188 */ eax = *(u32*)(rbx + 0x1E60);
    /* 8b18e */ /* test eax, eax */
    /* 8b190 */ if (((eax & eax) /* g */)) goto L_8b19f;
    /* 8b192 */ rdi = (u64)&str_e7c1d; /* "Calling PopFont() too many times!" */
    /* 8b199 */ pop(rbx);
    /* 8b19a */ return fn_8af50(a0, a1, a2, a3, a4, a5); /* tail */

    L_8b19f:
    /* 8b19f */ eax--;
    /* 8b1a1 */ *(u32*)(rbx + 0x1E60) = eax;
    /* 8b1a7 */ if (/* ne */ flags) goto L_8b1b2;
    /* 8b1a9 */ fn_84fd0(a0, a1, a2, a3, a4, a5);
    /* 8b1ae */ /* asm: rsi, rax */
    /* 8b1b0 */ goto L_ext_8b1c0;

    L_8b1b2:
    /* 8b1b2 */ rdx = *(u64*)(rbx + 0x1E68);
    /* 8b1b9 */ eax = eax;
    /* 8b1bb */ rsi = *(u64*)(rdx rax * 8 - 0x8);
    /* 8b1c0 */ rdi = rsi;
    /* 8b1c3 */ fn_89900(a0, a1, a2, a3, a4, a5);
    /* 8b1c8 */ rax = *(u64*)(rsi + 0x40);
    /* 8b1cc */ rsi = *(u64*)(rax + 0x8);
    /* 8b1d0 */ rax = *(u64*)(rbx + 0x1390);
    /* 8b1d7 */ pop(rbx);
    /* 8b1d8 */ rdi = *(u64*)(rax + 0x2C0);
    /* 8b1df */ return fn_a66f0(a0, a1, a2, a3, a4, a5); /* tail */
}

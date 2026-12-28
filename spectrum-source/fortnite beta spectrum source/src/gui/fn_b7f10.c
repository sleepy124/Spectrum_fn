// fn_b7f10
// address 0xb7f10  size 0x36  instructions 18
// callers: fn_d4d80_close
// calls:   fn_86410, fn_8b380
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b7f10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b7f10 */ /* edi, 0x14 */
    /* b7f14 */ if (/* b */ flags) goto L_b7f2e;
    /* b7f16 */ rax = *(u64*)(g_ef650);
    /* b7f1d */ edx ^= edx;
    /* b7f1f */ rax = *(u64*)(rax);
    /* b7f22 */ rdi = *(u64*)(rax + 0x1390);
    /* b7f29 */ return fn_91540(a0, a1, a2, a3, a4, a5); /* tail */

    L_b7f2e:
    /* b7f2e */ push(rbx);
    /* b7f2f */ rdi = rsi;
    /* b7f32 */ edx ^= edx;
    /* b7f34 */ esi ^= esi;
    /* b7f36 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* b7f3b */ /* asm: ebx, eax */
    /* b7f3c */ edi = ebx;
    /* b7f3e */ fn_8b380(a0, a1, a2, a3, a4, a5);
    /* b7f43 */ /* asm: ebx, eax */
    /* b7f44 */ pop(rbx);
    /* b7f45 */ return rax;
}

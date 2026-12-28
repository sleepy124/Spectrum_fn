// fn_b0220_contextmenu
// address 0xb0220  size 0x43  instructions 22
// callers: fn_b0460
// calls:   fn_86410, fn_9db10_popup_08x
// str 0xef474 "##ContextMenu"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b0220_contextmenu(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b0220 */ al = *(u8*)(rdi + 0x23C);
    /* b0226 */ /* test al, al */
    /* b0228 */ if (((al & al) == 0)) goto L_b0262;
    /* b022a */ cx = *(u16*)(rdi + 0x7A);
    /* b022e */ eax ^= eax;
    /* b0230 */ /* cmp *(u16*)(rdi + 0x78), cx */
    /* b0234 */ if ((*(u16*)(rdi + 0x78) != cx)) goto L_b0262;
    /* b0236 */ push(rbx);
    /* b0237 */ edx = *(u32*)(rdi);
    /* b0239 */ esi ^= esi;
    /* b023b */ rbx = rdi;
    /* b023e */ rdi = (u64)&str_ef474; /* "##ContextMenu" */
    /* b0245 */ fn_86410(a0, a1, a2, a3, a4, a5);
    /* b024a */ esi = 0x141;
    /* b024f */ /* asm: edi, eax */
    /* b0250 */ fn_9db10_popup_08x(a0, a1, a2, a3, a4, a5);
    /* b0255 */ /* test al, al */
    /* b0257 */ if (((al & al) != 0)) goto L_b0260;
    /* b0259 */ *(u8*)(rbx + 0x23C) = 0x0;

    L_b0260:
    /* b0260 */ pop(rbx);
    /* b0261 */ return rax;

    L_b0262:
    /* b0262 */ return rax;
}

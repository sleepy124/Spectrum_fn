// fn_b18d0_tablesetcolumnindex_invalid_column_index
// address 0xb18d0  size 0x56  instructions 36
// callers: (none)
// calls:   fn_8af50, fn_ae520, fn_b1770
// str 0xef4ab "TableSetColumnIndex() invalid column index!"
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b18d0_tablesetcolumnindex_invalid_column_index(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b18d0 */ push(rbp);
    /* b18d1 */ push(rbx);
    /* b18d2 */ push(rcx);
    /* b18d3 */ rax = *(u64*)(g_ef650);
    /* b18da */ rax = *(u64*)(rax);
    /* b18dd */ rbp = *(u64*)(rax + 0x21C8);
    /* b18e4 */ /* test rbp, rbp */
    /* b18e7 */ if (((rbp & rbp) != 0)) goto L_b18ed;

    L_b18e9:
    /* b18e9 */ eax ^= eax;
    /* b18eb */ goto L_ext_b1931;

    L_b18ed:
    /* b18ed */ eax = *(u32*)(rbp + 0x74);
    /* b18f0 */ rbx = (s32)edi;
    /* b18f3 */ /* cmp eax, ebx */
    /* b18f5 */ if ((eax == ebx)) goto L_ext_b1926; /* outside */
    /* b18f7 */ eax++;
    /* b18f9 */ if (/* e */ flags) goto L_b1903;
    /* b18fb */ rdi = rbp;
    /* b18fe */ fn_ae520(a0, a1, a2, a3, a4, a5);

    L_b1903:
    /* b1903 */ /* test ebx, ebx */
    /* b1905 */ if (((ebx & ebx) /* s */)) goto L_b1918;
    /* b1907 */ /* cmp *(u32*)(rbp + 0x6C), ebx */
    /* b190a */ if (((s32)*(u32*)(rbp + 0x6C) <= (s32)ebx)) goto L_b1918;
    /* b190c */ esi = ebx;
    /* b190e */ rdi = rbp;
    /* b1911 */ fn_b1770(a0, a1, a2, a3, a4, a5);
    /* b1916 */ goto L_ext_b1926;

    L_b1918:
    /* b1918 */ rdi = (u64)&str_ef4ab; /* "TableSetColumnIndex() invalid column ind" */
    /* b191f */ fn_8af50(a0, a1, a2, a3, a4, a5);
    /* b1924 */ goto L_b18e9;
    /* b1926 */ /* asm: rbx, rbx, 0x74 */
    /* b192a */ rbx += *(u64*)(rbp + 0x18);
    /* b192e */ al = *(u8*)(rbx + 0x6B);
    /* b1931 */ pop(rdx);
    /* b1932 */ pop(rbx);
    /* b1933 */ pop(rbp);
    /* b1934 */ return rax;
}

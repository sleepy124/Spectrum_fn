// fn_d1b6_getexporttextname
// address 0xd1b6  size 0x7  instructions 51
// callers: (none)
// str 0x2d583 "GetAssetRegistry"
// str 0x2d801 "GetTagValue"
// str 0x2d80d "GetExportTextName"
// str 0x326ce "GetAsset"
// global g_3cdd3 (width 8)
// global g_3d5ac (width 8)
// global g_40301 (width 8)
// global g_4add0 (width 8)
// global g_4add8 (width 8)
// global g_4ae00 (width 8)
// global g_4ae08 (width 8)
// global g_4ae10 (width 8)
// global g_4ae18 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d1b6_getexporttextname(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0d1b6 */ rsi = (u64)&str_2d583; /* "GetAssetRegistry" */
    /* 0d1bd */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d1c2 */ *(u64*)(g_4add8) = rax;
    /* 0d1c9 */ /* cmp *(u64*)(g_4ae00), 0x0 */
    /* 0d1d1 */ if ((*(u64*)(g_4ae00) != 0x0)) goto L_ext_d1ed; /* outside */
    /* 0d1d3 */ rdi = (u64)&g_3d5ac;
    /* 0d1da */ rsi = (u64)&g_3cdd3;
    /* 0d1e1 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d1e6 */ *(u64*)(g_4ae00) = rax;
    /* 0d1ed */ /* cmp *(u64*)(g_4ae08), 0x0 */
    /* 0d1f5 */ if ((*(u64*)(g_4ae08) != 0x0)) goto L_ext_d211; /* outside */
    /* 0d1f7 */ rdi = (u64)&g_40301;
    /* 0d1fe */ rsi = (u64)&str_2d801; /* "GetTagValue" */
    /* 0d205 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d20a */ *(u64*)(g_4ae08) = rax;
    /* 0d211 */ /* cmp *(u64*)(g_4ae10), 0x0 */
    /* 0d219 */ if ((*(u64*)(g_4ae10) != 0x0)) goto L_ext_d235; /* outside */
    /* 0d21b */ rdi = (u64)&g_40301;
    /* 0d222 */ rsi = (u64)&str_326ce; /* "GetAsset" */
    /* 0d229 */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d22e */ *(u64*)(g_4ae10) = rax;
    /* 0d235 */ /* cmp *(u64*)(g_4ae18), 0x0 */
    /* 0d23d */ if ((*(u64*)(g_4ae18) != 0x0)) goto L_ext_d259; /* outside */
    /* 0d23f */ rdi = (u64)&g_40301;
    /* 0d246 */ rsi = (u64)&str_2d80d; /* "GetExportTextName" */
    /* 0d24d */ fn_cc00(a0, a1, a2, a3, a4, a5);
    /* 0d252 */ *(u64*)(g_4ae18) = rax;
    /* 0d259 */ eax ^= eax;
    /* 0d25b */ /* cmp *(u64*)(g_4add0), 0x0 */
    /* 0d263 */ *(u8*)(rbp - 0x1) = al;
    /* 0d266 */ if (/* e */ flags) goto L_ext_d2a3; /* outside */
    /* 0d268 */ eax ^= eax;
    /* 0d26a */ /* cmp *(u64*)(g_4add8), 0x0 */
    /* 0d272 */ *(u8*)(rbp - 0x1) = al;
    /* 0d275 */ if (/* e */ flags) goto L_ext_d2a3; /* outside */
    /* 0d277 */ eax ^= eax;
    /* 0d279 */ /* cmp *(u64*)(g_4ae00), 0x0 */
    /* 0d281 */ *(u8*)(rbp - 0x1) = al;
    /* 0d284 */ if (/* e */ flags) goto L_ext_d2a3; /* outside */
    /* 0d286 */ eax ^= eax;
    /* 0d288 */ /* cmp *(u64*)(g_4ae10), 0x0 */
    /* 0d290 */ *(u8*)(rbp - 0x1) = al;
    /* 0d293 */ if (/* e */ flags) goto L_ext_d2a3; /* outside */
    /* 0d295 */ /* cmp *(u64*)(g_4ae18), 0x0 */
    /* 0d29d */ al = ((*(u64*)(g_4ae18) != 0x0) ? 1 : 0); /* setne */
    /* 0d2a0 */ *(u8*)(rbp - 0x1) = al;
    /* 0d2a3 */ al = *(u8*)(rbp - 0x1);
    /* 0d2a6 */ al &= 0x1;
    /* 0d2a8 */ rsp += 0x10;
    /* 0d2ac */ pop(rbp);
    /* 0d2ad */ return rax;
}

// fn_da4e_skin_applied_d_d_character
// address 0xda4e  size 0x2  instructions 105
// callers: (none)
// str 0x2d1ba "[skin] applied %d/%d character parts%s"
// global g_3be69 (width 8)
// global g_3da36 (width 8)
// global g_3dd87 (width 8)
// global g_3e776 (width 8)
// global g_41830 (width 8)
// global g_4b1a8 (width 8)
// global g_4b1b0 (width 8)
// global g_4b1b8 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_da4e_skin_applied_d_d_character(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0da4e */ esi ^= esi;
    /* 0da50 */ edx = 0x10;
    /* 0da55 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0da5a */ rax = *(u64*)(g_41830);
    /* 0da61 */ rdi = *(u64*)(rbp - 0x100);
    /* 0da68 */ rsi = *(u64*)(g_4b1a8);
    /* 0da6f */ rdx = (u64)(rbp - 0x220);
    /* 0da76 */ call rax;
    /* 0da78 */ *(u32*)(rbp - 0x224) = 0x0;
    /* 0da82 */ *(u32*)(rbp - 0x228) = 0x0;
    /* 0da8c */ eax = *(u32*)(rbp - 0x228);
    /* 0da92 */ /* cmp eax, *(u32*)(rbp - 0x1C) */
    /* 0da95 */ if (((s32)eax >= (s32)*(u32*)(rbp - 0x1C))) goto L_ext_db85; /* outside */
    /* 0da9b */ rax = *(u64*)(rbp - 0x18);
    /* 0da9f */ rcx = (s32)*(u32*)(rbp - 0x228);
    /* 0daa6 */ /* cmp *(u64*)(rax rcx * 8), 0x0 */
    /* 0daab */ if ((*(u64*)(rax rcx * 8) != 0x0)) goto L_ext_dab2; /* outside */
    /* 0daad */ goto L_ext_db71;
    /* 0dab2 */ rdi = (u64)(rbp - 0x220);
    /* 0dab9 */ esi ^= esi;
    /* 0dabb */ edx = 0x10;
    /* 0dac0 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0dac5 */ rax = *(u64*)(rbp - 0x18);
    /* 0dac9 */ rcx = (s32)*(u32*)(rbp - 0x228);
    /* 0dad0 */ rax = *(u64*)(rax rcx * 8);
    /* 0dad4 */ *(u64*)(rbp - 0x220) = rax;
    /* 0dadb */ rax = *(u64*)(g_41830);
    /* 0dae2 */ rdi = *(u64*)(rbp - 0x100);
    /* 0dae9 */ rsi = *(u64*)(g_4b1b0);
    /* 0daf0 */ rdx = (u64)(rbp - 0x220);
    /* 0daf7 */ call rax;
    /* 0daf9 */ rax = *(u64*)(rbp - 0x10);
    /* 0dafd */ *(u64*)(rbp - 0x288) = rax;
    /* 0db04 */ rax = *(u64*)(rbp - 0x18);
    /* 0db08 */ rcx = (s32)*(u32*)(rbp - 0x228);
    /* 0db0f */ rdi = *(u64*)(rax rcx * 8);
    /* 0db13 */ rsi = (u64)(rbp - 0xF0);
    /* 0db1a */ edx = 0xC8;
    /* 0db1f */ fn_cef0_p_live(a0, a1, a2, a3, a4, a5);
    /* 0db24 */ rdi = *(u64*)(rbp - 0x288);
    /* 0db2b */ rdx = rax;
    /* 0db2e */ rax = *(u64*)(rbp - 0x18);
    /* 0db32 */ rcx = (s32)*(u32*)(rbp - 0x228);
    /* 0db39 */ rax = *(u64*)(rax rcx * 8);
    /* 0db3d */ ecx = (u8)*(u8*)(rax + 0x5A);
    /* 0db41 */ r8d = (u8)*(u8*)(rbp - 0x218);
    /* 0db49 */ rsi = (u64)&g_3da36;
    /* 0db50 */ al = 0x0;
    /* 0db52 */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0db57 */ /* cmp *(u8*)(rbp - 0x218), 0x0 */
    /* 0db5e */ if ((*(u8*)(rbp - 0x218) == 0x0)) goto L_ext_db6f; /* outside */
    /* 0db60 */ eax = *(u32*)(rbp - 0x224);
    /* 0db66 */ eax += 0x1;
    /* 0db69 */ *(u32*)(rbp - 0x224) = eax;
    /* 0db6f */ goto L_ext_db71;
    /* 0db71 */ eax = *(u32*)(rbp - 0x228);
    /* 0db77 */ eax += 0x1;
    /* 0db7a */ *(u32*)(rbp - 0x228) = eax;
    /* 0db80 */ goto L_ext_da8c;
    /* 0db85 */ rdi = *(u64*)(rbp - 0x10);
    /* 0db89 */ rax = *(u64*)(rbp - 0x110);
    /* 0db90 */ edx = *(u32*)(rax + 0x8);
    /* 0db93 */ rsi = (u64)&g_3e776;
    /* 0db9a */ al = 0x0;
    /* 0db9c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0dba1 */ rdi = (u64)(rbp - 0x220);
    /* 0dba8 */ esi ^= esi;
    /* 0dbaa */ edx = 0x10;
    /* 0dbaf */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0dbb4 */ rax = *(u64*)(g_41830);
    /* 0dbbb */ rdi = *(u64*)(rbp - 0x100);
    /* 0dbc2 */ rsi = *(u64*)(g_4b1b8);
    /* 0dbc9 */ rdx = (u64)(rbp - 0x220);
    /* 0dbd0 */ call rax;
    /* 0dbd2 */ cl = *(u8*)(rbp - 0x111);
    /* 0dbd8 */ rax = *(u64*)(rbp - 0x100);
    /* 0dbdf */ *(u8*)(rax + 0x164) = cl;
    /* 0dbe5 */ /* cmp *(u32*)(rbp - 0x1C), 0x0 */
    /* 0dbe9 */ if ((*(u32*)(rbp - 0x1C) == 0x0)) goto L_ext_dc21; /* outside */
    /* 0dbeb */ rdi = *(u64*)(rbp - 0x10);
    /* 0dbef */ edx = *(u32*)(rbp - 0x224);
    /* 0dbf5 */ ecx = *(u32*)(rbp - 0x1C);
    /* 0dbf8 */ esi = *(u32*)(rbp - 0x224);
    /* 0dbfe */ r8 = (u64)&g_3be69;
    /* 0dc05 */ rax = (u64)&g_3dd87;
    /* 0dc0c */ /* cmp esi, 0x0 */
    /* 0dc0f */ if ((esi != 0x0)) r8 = rax;
    /* 0dc13 */ rsi = (u64)&str_2d1ba; /* "[skin] applied %d/%d character parts%s" */
    /* 0dc1a */ al = 0x0;
    /* 0dc1c */ fn_6200(a0, a1, a2, a3, a4, a5);
    /* 0dc21 */ al = 0x1;
    /* 0dc23 */ /* cmp *(u32*)(rbp - 0x224), 0x0 */
    /* 0dc2a */ *(u8*)(rbp - 0x289) = al;
    /* 0dc30 */ if (/* g */ flags) goto L_ext_dc3f; /* outside */
    /* 0dc32 */ /* cmp *(u32*)(rbp - 0x1C), 0x0 */
    /* 0dc36 */ al = ((*(u32*)(rbp - 0x1C) == 0x0) ? 1 : 0); /* sete */
    /* 0dc39 */ *(u8*)(rbp - 0x289) = al;
    /* 0dc3f */ al = *(u8*)(rbp - 0x289);
    /* 0dc45 */ al &= 0x1;
    /* 0dc47 */ *(u8*)(rbp - 0x1) = al;
    /* 0dc4a */ al = *(u8*)(rbp - 0x1);
    /* 0dc4d */ al &= 0x1;
    /* 0dc4f */ rsp += 0x290;
    /* 0dc56 */ pop(rbp);
    /* 0dc57 */ return rax;
}

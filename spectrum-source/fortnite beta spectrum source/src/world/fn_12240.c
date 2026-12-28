// fn_12240
// address 0x12240  size 0x101  instructions 60
// callers: fn_a0f0_plugins
// calls:   fn_15ab0, fn_15b30
// global g_3c220 (width 8)
// global g_4c268 (width 4)
// global g_4c270 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_12240(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 12240 */ push(rbp);
    /* 12241 */ rbp = rsp;
    /* 12244 */ rsp -= 0x20;
    /* 12248 */ *(u64*)(rbp - 0x8) = rdi;
    /* 1224c */ *(u64*)(rbp - 0x10) = rsi;
    /* 12250 */ *(u32*)(rbp - 0x14) = 0x0;

    L_12257:
    /* 12257 */ eax = *(u32*)(rbp - 0x14);
    /* 1225a */ /* cmp eax, *(u32*)(g_4c268) */
    /* 12260 */ if (((s32)eax >= (s32)*(u32*)(g_4c268))) goto L_122c7;
    /* 12262 */ rax = (s32)*(u32*)(rbp - 0x14);
    /* 12266 */ rdi = (u64)&g_4c270;
    /* 1226d */ /* asm: rax, rax, 0x140 */
    /* 12274 */ rdi += rax;
    /* 12277 */ rsi = *(u64*)(rbp - 0x8);
    /* 1227b */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 12280 */ /* cmp eax, 0x0 */
    /* 12283 */ if ((eax != 0x0)) goto L_122ba;
    /* 12285 */ rax = (s32)*(u32*)(rbp - 0x14);
    /* 12289 */ rdi = (u64)&g_4c270;
    /* 12290 */ /* asm: rax, rax, 0x140 */
    /* 12297 */ rdi += rax;
    /* 1229a */ rdi += 0x40;
    /* 1229e */ rcx = *(u64*)(rbp - 0x10);
    /* 122a2 */ esi = 0x100;
    /* 122a7 */ rdx = (u64)&g_3c220;
    /* 122ae */ al = 0x0;
    /* 122b0 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 122b5 */ goto L_ext_12341;

    L_122ba:
    /* 122ba */ goto L_122bc;

    L_122bc:
    /* 122bc */ eax = *(u32*)(rbp - 0x14);
    /* 122bf */ eax += 0x1;
    /* 122c2 */ *(u32*)(rbp - 0x14) = eax;
    /* 122c5 */ goto L_12257;

    L_122c7:
    /* 122c7 */ /* cmp *(u32*)(g_4c268), 0x18 */
    /* 122ce */ if (((s32)*(u32*)(g_4c268) >= (s32)0x18)) goto L_ext_12341; /* outside */
    /* 122d0 */ rax = (s32)*(u32*)(g_4c268);
    /* 122d7 */ rdi = (u64)&g_4c270;
    /* 122de */ /* asm: rax, rax, 0x140 */
    /* 122e5 */ rdi += rax;
    /* 122e8 */ rcx = *(u64*)(rbp - 0x8);
    /* 122ec */ esi = 0x40;
    /* 122f1 */ rdx = (u64)&g_3c220;
    /* 122f8 */ al = 0x0;
    /* 122fa */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 122ff */ rax = (s32)*(u32*)(g_4c268);
    /* 12306 */ rdi = (u64)&g_4c270;
    /* 1230d */ /* asm: rax, rax, 0x140 */
    /* 12314 */ rdi += rax;
    /* 12317 */ rdi += 0x40;
    /* 1231b */ rcx = *(u64*)(rbp - 0x10);
    /* 1231f */ esi = 0x100;
    /* 12324 */ rdx = (u64)&g_3c220;
    /* 1232b */ al = 0x0;
    /* 1232d */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 12332 */ eax = *(u32*)(g_4c268);
    /* 12338 */ eax += 0x1;
    /* 1233b */ *(u32*)(g_4c268) = eax;
    /* 12341 */ rsp += 0x20;
    /* 12345 */ pop(rbp);
    /* 12346 */ return rax;
}

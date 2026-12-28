// fn_d9200_playercontroller
// address 0xd9200  size 0xbd  instructions 54
// callers: fn_de3c0_getinputmousedelta
// calls:   fn_6efac, fn_6efe6, fn_6f23e, fn_6f318
// str 0x1060d1 "IsInputKeyDown"
// str 0x1060e0 "PlayerController"
// global g_d935f0 (width 8)
// global g_d93b00 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9200_playercontroller(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9200 */ /* cmp esi, 0x5B */
    /* d9203 */ if (((u32)esi > (u32)0x5B)) goto L_d92ba;
    /* d9209 */ push(r12);
    /* d920b */ r12 = (u64)&g_d935f0;
    /* d9212 */ push(rbp);
    /* d9213 */ push(rbx);
    /* d9214 */ ebx = esi;
    /* d9216 */ rsp -= 0x20;
    /* d921a */ /* cmp *(u32*)(r12 rbx * 4), 0x0 */
    /* d921f */ if ((*(u32*)(r12 rbx * 4) != 0x0)) goto L_d9228;

    L_d9221:
    /* d9221 */ eax ^= eax;
    /* d9223 */ goto L_d92b1;

    L_d9228:
    /* d9228 */ rbp = rdi;
    /* d922b */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9230 */ /* test eax, eax */
    /* d9232 */ if (((eax & eax) == 0)) goto L_d9221;
    /* d9234 */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d9239 */ /* test eax, eax */
    /* d923b */ if (((eax & eax) != 0)) goto L_d9221;
    /* d923d */ rdi = *(u64*)(g_d93b00);
    /* d9244 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9249 */ /* test eax, eax */
    /* d924b */ if (((eax & eax) != 0)) goto L_d9267;
    /* d924d */ rsi = (u64)&str_1060d1; /* "IsInputKeyDown" */
    /* d9254 */ rdi = (u64)&str_1060e0; /* "PlayerController" */
    /* d925b */ fn_6f318(a0, a1, a2, a3, a4, a5);
    /* d9260 */ *(u64*)(g_d93b00) = rax;

    L_d9267:
    /* d9267 */ rdi = *(u64*)(g_d93b00);
    /* d926e */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d9273 */ /* test eax, eax */
    /* d9275 */ if (((eax & eax) == 0)) goto L_d9221;
    /* d9277 */ rdi = (u64)(rsp + 0x4);
    /* d927c */ push(0x7);
    /* d927e */ eax ^= eax;
    /* d9280 */ pop(rcx);
    /* d9281 */ /* asm: dword ptr [rdi], eax */
    /* d9283 */ rsi = *(u64*)(g_d93b00);
    /* d928a */ eax = *(u32*)(r12 rbx * 4);
    /* d928e */ rdi = rbp;
    /* d9291 */ rdx = rsp;
    /* d9294 */ *(u32*)(rsp) = eax;
    /* d9297 */ fn_6efac(a0, a1, a2, a3, a4, a5);
    /* d929c */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* d92a1 */ /* test eax, eax */
    /* d92a3 */ if (((eax & eax) != 0)) goto L_d9221;
    /* d92a9 */ /* cmp *(u8*)(rsp + 0x18), 0x0 */
    /* d92ae */ al = ((*(u8*)(rsp + 0x18) != 0x0) ? 1 : 0); /* setne */

    L_d92b1:
    /* d92b1 */ rsp += 0x20;
    /* d92b5 */ pop(rbx);
    /* d92b6 */ pop(rbp);
    /* d92b7 */ pop(r12);
    /* d92b9 */ return rax;

    L_d92ba:
    /* d92ba */ eax ^= eax;
    /* d92bc */ return rax;
}

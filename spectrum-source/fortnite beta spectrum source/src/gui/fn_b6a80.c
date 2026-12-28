// fn_b6a80
// address 0xb6a80  size 0x7d  instructions 39
// callers: fn_b82d0
// calls:   fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6a80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6a80 */ push(rbp);
    /* b6a81 */ push(rbx);
    /* b6a82 */ rbx = rdi;
    /* b6a85 */ push(rdx);
    /* b6a86 */ /* cmp *(u32*)(rdi + 0xC), 0x0 */
    /* b6a8a */ if ((*(u32*)(rdi + 0xC) /* ns */ 0x0)) goto L_b6ab3;

    L_b6a8c:
    /* b6a8c */ eax = *(u32*)(rbx + 0xA18);
    /* b6a92 */ rsi = (u64)(rbx + 0x10);
    /* b6a96 */ rdi = rbx;
    /* b6a99 */ edx = (u64)(rax - 0x1);
    /* b6a9c */ *(u16*)(rbx + 0xA18) = dx;
    /* b6aa3 */ rdx = (s16)dx;
    /* b6aa7 */ pop(rax);
    /* b6aa8 */ rdx <<= 0x4;
    /* b6aac */ pop(rbx);
    /* b6aad */ pop(rbp);
    /* b6aae */ return fn_d5a20(a0, a1, a2, a3, a4, a5); /* tail */

    L_b6ab3:
    /* b6ab3 */ rsi = (s32)*(u32*)(rdi + 0x4);
    /* b6ab7 */ edx = *(u32*)(rdi + 0xA1C);
    /* b6abd */ rdi = (u64)(rdi + 0x630);
    /* b6ac4 */ edx -= esi;
    /* b6ac6 */ rbp = rsi;
    /* b6ac9 */ *(u32*)(rdi + 0x3EC) = edx;
    /* b6acf */ rsi += rdi;
    /* b6ad2 */ rdx = (s32)edx;
    /* b6ad5 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* b6ada */ esi = (s16)*(u16*)(rbx + 0xA18);
    /* b6ae1 */ rax = (u64)(rbx + 0xC);
    /* b6ae5 */ ecx ^= ecx;

    L_b6ae7:
    /* b6ae7 */ /* cmp ecx, esi */
    /* b6ae9 */ if (((s32)ecx >= (s32)esi)) goto L_b6a8c;
    /* b6aeb */ edx = *(u32*)(rax);
    /* b6aed */ /* test edx, edx */
    /* b6aef */ if (((edx & edx) /* s */)) goto L_b6af5;
    /* b6af1 */ edx -= ebp;
    /* b6af3 */ *(u32*)(rax) = edx;

    L_b6af5:
    /* b6af5 */ ecx++;
    /* b6af7 */ rax += 0x10;
    /* b6afb */ goto L_b6ae7;
}

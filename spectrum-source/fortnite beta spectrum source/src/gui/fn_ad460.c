// fn_ad460
// address 0xad460  size 0x105  instructions 65
// callers: fn_965b0_collapse
// calls:   fn_910a0, fn_91a70, fn_a4be0, fn_a50e0, fn_a64b0, fn_a64f0, fn_a68b0, fn_ad2a0, fn_ad410, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_ad460(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* ad460 */ push(rbx);
    /* ad461 */ rbx = rdi;
    /* ad464 */ rsp -= 0x40;
    /* ad468 */ /* cmp *(u32*)(rdi + 0x84), 0x1 */
    /* ad46f */ if (((s32)*(u32*)(rdi + 0x84) <= (s32)0x1)) goto L_ad480;
    /* ad471 */ rdi = (u64)(rdi + 0x80);
    /* ad478 */ rsi = rbx;
    /* ad47b */ fn_a68b0(a0, a1, a2, a3, a4, a5);

    L_ad480:
    /* ad480 */ esi ^= esi;
    /* ad482 */ rdi = rbx;
    /* ad485 */ fn_a64b0(a0, a1, a2, a3, a4, a5);
    /* ad48a */ rdi = (u64)(rbx + 0x10);
    /* ad48e */ esi ^= esi;
    /* ad490 */ fn_910a0(a0, a1, a2, a3, a4, a5);
    /* ad495 */ rdi = (u64)(rbx + 0x20);
    /* ad499 */ esi ^= esi;
    /* ad49b */ fn_a4be0(a0, a1, a2, a3, a4, a5);
    /* ad4a0 */ rax = *(u64*)(rbx + 0x38);
    /* ad4a4 */ rdi = (u64)(rbx + 0x60);
    /* ad4a8 */ esi ^= esi;
    /* ad4aa */ eax = *(u32*)(rax + 0x2C);
    /* ad4ad */ *(u32*)(rbx + 0x30) = eax;
    /* ad4b0 */ push(0x20);
    /* ad4b2 */ pop(rdx);
    /* ad4b3 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ad4b8 */ *(u32*)(rbx + 0x34) &= 0x0;
    /* ad4bc */ *(u64*)(rbx + 0x40) &= 0x0;
    /* ad4c1 */ *(u64*)(rbx + 0x48) &= 0x0;
    /* ad4c6 */ /* cmp *(u32*)(rbx + 0x9C), 0x0 */
    /* ad4cd */ if ((*(u32*)(rbx + 0x9C) /* ns */ 0x0)) goto L_ad4dd;
    /* ad4cf */ rdi = (u64)(rbx + 0x98);
    /* ad4d6 */ esi ^= esi;
    /* ad4d8 */ fn_ad2a0(a0, a1, a2, a3, a4, a5);

    L_ad4dd:
    /* ad4dd */ *(u32*)(rbx + 0x98) &= 0x0;
    /* ad4e4 */ /* cmp *(u32*)(rbx + 0xAC), 0x0 */
    /* ad4eb */ if ((*(u32*)(rbx + 0xAC) /* ns */ 0x0)) goto L_ad4fb;
    /* ad4ed */ rdi = (u64)(rbx + 0xA8);
    /* ad4f4 */ esi ^= esi;
    /* ad4f6 */ fn_ad410(a0, a1, a2, a3, a4, a5);

    L_ad4fb:
    /* ad4fb */ rdi = (u64)(rbx + 0xB8);
    /* ad502 */ *(u32*)(rbx + 0xA8) &= 0x0;
    /* ad509 */ esi ^= esi;
    /* ad50b */ fn_91a70(a0, a1, a2, a3, a4, a5);
    /* ad510 */ rdi = (u64)(rbx + 0x50);
    /* ad514 */ esi ^= esi;
    /* ad516 */ fn_a50e0(a0, a1, a2, a3, a4, a5);
    /* ad51b */ eax = 0x1;
    /* ad520 */ *(u64*)(rsp) &= 0x0;
    /* ad525 */ esi ^= esi;
    /* ad527 */ rax <<= 0x20;
    /* ad52b */ *(u64*)(rsp + 0x8) &= 0x0;
    /* ad531 */ *(u64*)(rbx + 0x80) = rax;
    /* ad538 */ push(0x40);
    /* ad53a */ pop(rdx);
    /* ad53b */ rdi = rsp;
    /* ad53e */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* ad543 */ rsi = rsp;
    /* ad546 */ rdi = rbx;
    /* ad549 */ fn_a64f0(a0, a1, a2, a3, a4, a5);
    /* ad54e */ rax = *(u64*)(rbx + 0x38);
    /* ad552 */ xmm0 = *(f32*)(rax + 0x28);
    /* ad557 */ *(f32*)(rbx + 0xC8) = xmm0;
    /* ad55f */ rsp += 0x40;
    /* ad563 */ pop(rbx);
    /* ad564 */ return rax;
}

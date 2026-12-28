// fn_935d0
// address 0x935d0  size 0x72  instructions 39
// callers: fn_93650
// calls:   fn_93540, fn_93580
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_935d0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 935d0 */ push(r13);
    /* 935d2 */ r13d = esi;
    /* 935d5 */ esi ^= esi;
    /* 935d7 */ push(r12);
    /* 935d9 */ push(rbp);
    /* 935da */ rbp = rdi;
    /* 935dd */ rdi = rdx;
    /* 935e0 */ push(rbx);
    /* 935e1 */ rbx = rdx;
    /* 935e4 */ rsp -= 0x18;
    /* 935e8 */ fn_93540(a0, a1, a2, a3, a4, a5);
    /* 935ed */ rdx = *(u64*)(rbp);
    /* 935f1 */ rax = rdx;

    L_935f4:
    /* 935f4 */ /* cmp rax, *(u64*)(rbp + 0x8) */
    /* 935f8 */ if (((u64)rax >= (u64)*(u64*)(rbp + 0x8))) goto L_9361e;
    /* 935fa */ r12 = (u64)(rax + 0x1);
    /* 935fe */ /* cmp *(u8*)(rax), r13b */
    /* 93601 */ if ((*(u8*)(rax) != r13b)) goto L_9361a;
    /* 93603 */ rsi = rsp;
    /* 93606 */ rdi = rbx;
    /* 93609 */ *(u64*)(rsp) = rdx;
    /* 9360d */ *(u64*)(rsp + 0x8) = rax;
    /* 93612 */ fn_93580(a0, a1, a2, a3, a4, a5);
    /* 93617 */ rdx = r12;

    L_9361a:
    /* 9361a */ /* asm: r12, rax */
    /* 9361c */ goto L_935f4;

    L_9361e:
    /* 9361e */ /* cmp rdx, rax */
    /* 93621 */ if ((rdx == rax)) goto L_93637;
    /* 93623 */ rsi = rsp;
    /* 93626 */ rdi = rbx;
    /* 93629 */ *(u64*)(rsp) = rdx;
    /* 9362d */ *(u64*)(rsp + 0x8) = rax;
    /* 93632 */ fn_93580(a0, a1, a2, a3, a4, a5);

    L_93637:
    /* 93637 */ rsp += 0x18;
    /* 9363b */ pop(rbx);
    /* 9363c */ pop(rbp);
    /* 9363d */ pop(r12);
    /* 9363f */ pop(r13);
    /* 93641 */ return rax;
}

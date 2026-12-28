// fn_b6640
// address 0xb6640  size 0x37  instructions 23
// callers: fn_b8390, fn_c30d0, fn_c3b60, fn_c3dc0
// calls:   fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b6640(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b6640 */ push(rbp);
    /* b6641 */ ebp = edx;
    /* b6643 */ push(rbx);
    /* b6644 */ rbx = rdi;
    /* b6647 */ push(rax);
    /* b6648 */ edx = *(u32*)(rbx + 0x18);
    /* b664b */ rax = (s32)esi;
    /* b664e */ rdi = *(u64*)(rdi + 0x30);
    /* b6652 */ edx -= ebp;
    /* b6654 */ edx -= esi;
    /* b6656 */ rsi = (s32)ebp;
    /* b6659 */ rsi += rax;
    /* b665c */ edx++;
    /* b665e */ rdx = (s32)edx;
    /* b6661 */ rsi += rdi;
    /* b6664 */ rdi += rax;
    /* b6667 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* b666c */ *(u32*)(rbx + 0x18) -= ebp;
    /* b666f */ *(u8*)(rbx + 0x6A) = 0x1;
    /* b6673 */ pop(rdx);
    /* b6674 */ pop(rbx);
    /* b6675 */ pop(rbp);
    /* b6676 */ return rax;
}

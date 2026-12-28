// fn_d3690
// address 0xd3690  size 0x2e  instructions 14
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d3690(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d3690 */ rsp -= 0x18;
    /* d3694 */ eax = *(u32*)(rsp + 0x20);
    /* d3698 */ *(u32*)(rsp + 0xC) = ecx;
    /* d369c */ rcx = rdx;
    /* d369f */ *(u32*)(rsp + 0x8) = r8d;
    /* d36a4 */ push(rax);
    /* d36a5 */ push(r9);
    /* d36a7 */ r9 = (u64)(rsp + 0x18);
    /* d36ac */ r8 = (u64)(rsp + 0x1C);
    /* d36b1 */ push(0x4);
    /* d36b3 */ pop(rdx);
    /* d36b4 */ fn_d32f0(a0, a1, a2, a3, a4, a5);
    /* d36b9 */ rsp += 0x28;
    /* d36bd */ return rax;
}

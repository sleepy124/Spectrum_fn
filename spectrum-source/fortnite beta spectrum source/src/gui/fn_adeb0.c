// fn_adeb0
// address 0xadeb0  size 0x11f  instructions 84
// callers: fn_b5ff8
// calls:   fn_87a80, fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_adeb0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* adeb0 */ push(rbp);
    /* adeb1 */ ebp = esi;
    /* adeb3 */ esi ^= esi;
    /* adeb5 */ push(rbx);
    /* adeb6 */ rbx = rdi;
    /* adeb9 */ rsp -= 0x48;
    /* adebd */ push(0x40);
    /* adebf */ pop(rdx);
    /* adec0 */ rdi = rsp;
    /* adec3 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* adec8 */ rdx = (s32)ebp;
    /* adecb */ eax = *(u32*)(rsp + 0x8);
    /* adecf */ ebp += 0x1F;
    /* aded2 */ /* asm: rsi, rdx, 0x74 */
    /* aded6 */ ebp >>= 0x5;
    /* aded9 */ ecx = *(u32*)(rsp + 0xC);
    /* adedd */ eax += 0x3;
    /* adee0 */ ebp <<= 0x2;
    /* adee3 */ eax &= 0xFFFFFFFC;
    /* adee6 */ *(u32*)(rsp + 0x10) = eax;
    /* adeea */ eax += esi;
    /* adeec */ *(u32*)(rsp + 0x28) = esi;
    /* adef0 */ rsi = (u64)(rdx rdx);
    /* adef4 */ rdx <<= 0x3;
    /* adef8 */ edi = (u64)(rax rsi + 0x3);
    /* adefc */ *(u32*)(rsp + 0x2C) = esi;
    /* adf00 */ edi &= 0xFFFFFFFC;
    /* adf03 */ *(u32*)(rsp + 0x14) = eax;
    /* adf07 */ rax = rsp;
    /* adf0a */ *(u32*)(rsp + 0x18) = edi;
    /* adf0e */ edi += edx;
    /* adf10 */ *(u32*)(rsp + 0x30) = edx;
    /* adf14 */ rdx = (u64)(rsp + 0xC);

    L_adf19:
    /* adf19 */ *(u32*)(rax + 0x1C) = edi;
    /* adf1c */ rax += 0x4;
    /* adf20 */ edi += ebp;
    /* adf22 */ *(u32*)(rax + 0x30) = ebp;
    /* adf25 */ /* cmp rdx, rax */
    /* adf28 */ if ((rdx != rax)) goto L_adf19;
    /* adf2a */ eax = (u64)(rcx + 0x6);
    /* adf2d */ *(u32*)(rsp + 0x8) = edi;
    /* adf31 */ rdi = (s32)edi;
    /* adf34 */ *(u32*)(rsp + 0xC) = eax;
    /* adf38 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* adf3d */ rdx = (s32)*(u32*)(rsp + 0x8);
    /* adf42 */ esi ^= esi;
    /* adf44 */ *(u64*)(rbx + 0x8) = rax;
    /* adf48 */ /* asm: rdi, rax */
    /* adf4a */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* adf4f */ rcx = (s32)*(u32*)(rsp + 0x10);
    /* adf54 */ rdx = (s32)*(u32*)(rsp + 0x28);
    /* adf59 */ rax = *(u64*)(rbx + 0x8);
    /* adf5d */ rdx += rcx;
    /* adf60 */ rdx += rax;
    /* adf63 */ rcx += rax;
    /* adf66 */ *(u64*)(rbx + 0x18) = rcx;
    /* adf6a */ rcx = (s32)*(u32*)(rsp + 0x14);
    /* adf6f */ *(u64*)(rbx + 0x20) = rdx;
    /* adf73 */ rdx = (s32)*(u32*)(rsp + 0x2C);
    /* adf78 */ rdx += rcx;
    /* adf7b */ rcx += rax;
    /* adf7e */ rdx += rax;
    /* adf81 */ *(u64*)(rbx + 0x28) = rcx;
    /* adf85 */ rcx = (s32)*(u32*)(rsp + 0x18);
    /* adf8a */ *(u64*)(rbx + 0x30) = rdx;
    /* adf8e */ rdx = (s32)*(u32*)(rsp + 0x30);
    /* adf93 */ rdx += rcx;
    /* adf96 */ rcx += rax;
    /* adf99 */ rdx += rax;
    /* adf9c */ *(u64*)(rbx + 0x38) = rcx;
    /* adfa0 */ *(u64*)(rbx + 0x40) = rdx;
    /* adfa4 */ rdx = (s32)*(u32*)(rsp + 0x1C);
    /* adfa9 */ rdx += rax;
    /* adfac */ *(u64*)(rbx + 0x48) = rdx;
    /* adfb0 */ rdx = (s32)*(u32*)(rsp + 0x20);
    /* adfb5 */ rdx += rax;
    /* adfb8 */ *(u64*)(rbx + 0x50) = rdx;
    /* adfbc */ rdx = (s32)*(u32*)(rsp + 0x24);
    /* adfc1 */ rax += rdx;
    /* adfc4 */ *(u64*)(rbx + 0x58) = rax;
    /* adfc8 */ rsp += 0x48;
    /* adfcc */ pop(rbx);
    /* adfcd */ pop(rbp);
    /* adfce */ return rax;
}

// fn_a9190
// address 0xa9190  size 0x12c  instructions 82
// callers: fn_cffe0
// calls:   fn_a6b40
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a9190(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a9190 */ push(r15);
    /* a9192 */ push(r14);
    /* a9194 */ push(r13);
    /* a9196 */ push(r12);
    /* a9198 */ push(rbp);
    /* a9199 */ push(rbx);
    /* a919a */ rsp -= 0x18;
    /* a919e */ eax = *(u32*)(rsp + 0x50);
    /* a91a2 */ eax |= r9d;
    /* a91a5 */ eax |= r8d;
    /* a91a8 */ eax |= ecx;
    /* a91aa */ /* cmp eax, 0xFFFFFF */
    /* a91af */ if (((u32)eax <= (u32)0xFFFFFF)) goto L_a92ad;
    /* a91b5 */ rax = *(u64*)(rdi + 0x38);
    /* a91b9 */ r13 = rdx;
    /* a91bc */ rbx = rdi;
    /* a91bf */ r12 = rsi;
    /* a91c2 */ ebp = ecx;
    /* a91c4 */ r14d = r9d;
    /* a91c7 */ r15d = r8d;
    /* a91ca */ xmm1 = *(f32*)(rax);
    /* a91ce */ xmm0 = *(f32*)(rax + 0x4);
    /* a91d3 */ *(f32*)(rsp + 0xC) = xmm1;
    /* a91d9 */ *(f32*)(rsp + 0x8) = xmm0;
    /* a91df */ push(0x4);
    /* a91e1 */ pop(rdx);
    /* a91e2 */ push(0x6);
    /* a91e4 */ pop(rsi);
    /* a91e5 */ fn_a6b40(a0, a1, a2, a3, a4, a5);
    /* a91ea */ edx = *(u32*)(rbx + 0x34);
    /* a91ed */ rax = *(u64*)(rbx + 0x48);
    /* a91f1 */ xmm1 = *(f32*)(rsp + 0xC);
    /* a91f7 */ xmm0 = *(f32*)(rsp + 0x8);
    /* a91fd */ esi = (u64)(rdx + 0x1);
    /* a9200 */ *(u16*)(rax) = dx;
    /* a9203 */ rax += 0xC;
    /* a9207 */ *(u16*)(rax - 0xA) = si;
    /* a920b */ esi = (u64)(rdx + 0x2);
    /* a920e */ *(u16*)(rax - 0x8) = si;
    /* a9212 */ *(u16*)(rax - 0x4) = si;
    /* a9216 */ esi = (u64)(rdx + 0x3);
    /* a9219 */ *(u16*)(rax - 0x6) = dx;
    /* a921d */ edx += 0x4;
    /* a9220 */ *(u16*)(rax - 0x2) = si;
    /* a9224 */ rsi = *(u64*)(r12);
    /* a9228 */ *(u64*)(rbx + 0x48) = rax;
    /* a922c */ rax = *(u64*)(rbx + 0x40);
    /* a9230 */ *(u64*)(rax) = rsi;
    /* a9233 */ rax += 0x50;
    /* a9237 */ *(f32*)(rax - 0x48) = xmm1;
    /* a923c */ *(f32*)(rax - 0x44) = xmm0;
    /* a9241 */ xmm2 = *(f32*)(r12 + 0x4);
    /* a9248 */ xmm3 = *(f32*)(r13);
    /* a924e */ *(f32*)(rax - 0x34) = xmm1;
    /* a9253 */ *(f32*)(rax - 0x30) = xmm0;
    /* a9258 */ *(f32*)(rax - 0x3C) = xmm3;
    /* a925d */ *(f32*)(rax - 0x38) = xmm2;
    /* a9262 */ rcx = *(u64*)(r13);
    /* a9266 */ *(f32*)(rax - 0x20) = xmm1;
    /* a926b */ *(u64*)(rax - 0x28) = rcx;
    /* a926f */ *(f32*)(rax - 0x1C) = xmm0;
    /* a9274 */ xmm2 = *(f32*)(r13 + 0x4);
    /* a927a */ xmm3 = *(f32*)(r12);
    /* a9280 */ *(u32*)(rax - 0x40) = ebp;
    /* a9283 */ *(u32*)(rax - 0x2C) = r15d;
    /* a9287 */ *(u32*)(rax - 0x18) = r14d;
    /* a928b */ *(f32*)(rax - 0x14) = xmm3;
    /* a9290 */ *(f32*)(rax - 0x10) = xmm2;
    /* a9295 */ edi = *(u32*)(rsp + 0x50);
    /* a9299 */ *(f32*)(rax - 0xC) = xmm1;
    /* a929e */ *(f32*)(rax - 0x8) = xmm0;
    /* a92a3 */ *(u32*)(rax - 0x4) = edi;
    /* a92a6 */ *(u64*)(rbx + 0x40) = rax;
    /* a92aa */ *(u32*)(rbx + 0x34) = edx;

    L_a92ad:
    /* a92ad */ rsp += 0x18;
    /* a92b1 */ pop(rbx);
    /* a92b2 */ pop(rbp);
    /* a92b3 */ pop(r12);
    /* a92b5 */ pop(r13);
    /* a92b7 */ pop(r14);
    /* a92b9 */ pop(r15);
    /* a92bb */ return rax;
}

// fn_a57c0
// address 0xa57c0  size 0xe2  instructions 66
// callers: (none)
// calls:   fn_8eba0, fn_a2df0
// global g_e9384 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a57c0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a57c0 */ push(r15);
    /* a57c2 */ push(r14);
    /* a57c4 */ r14 = (u64)(rdi + 0x50);
    /* a57c8 */ push(r13);
    /* a57ca */ push(r12);
    /* a57cc */ push(rbp);
    /* a57cd */ rbp = rsi;
    /* a57d0 */ push(rbx);
    /* a57d1 */ rsp -= 0x28;
    /* a57d5 */ rsi = (s32)*(u32*)(rdi + 0x50);
    /* a57d9 */ rax = *(u64*)(rdi + 0x58);
    /* a57dd */ r15d = *(u32*)(rax rsi * 8 - 0x8);
    /* a57e2 */ xmm1 = *(f32*)(rax rsi * 8 - 0x4);
    /* a57e8 */ /* test ecx, ecx */
    /* a57ea */ if (((ecx & ecx) != 0)) goto L_a5825;
    /* a57ec */ rax = *(u64*)(rdi + 0x38);
    /* a57f0 */ xmm3 = *(f32*)(rbp + 0x4);
    /* a57f5 */ xmm0 = r15d;
    /* a57fa */ esi ^= esi;
    /* a57fc */ xmm2 = *(f32*)(rbp);
    /* a5801 */ xmm5 = *(f32*)(rdx + 0x4);
    /* a5806 */ rdi = r14;
    /* a5809 */ xmm6 = *(f32*)(rax + 0x20);
    /* a580e */ xmm4 = *(f32*)(rdx);
    /* a5812 */ rsp += 0x28;
    /* a5816 */ pop(rbx);
    /* a5817 */ pop(rbp);
    /* a5818 */ pop(r12);
    /* a581a */ pop(r13);
    /* a581c */ pop(r14);
    /* a581e */ pop(r15);
    /* a5820 */ return fn_a5660(a0, a1, a2, a3, a4, a5); /* tail */

    L_a5825:
    /* a5825 */ /* asm: xmm0, ecx */
    /* a5829 */ xmm2 = *(f32*)(g_e9384);
    /* a5831 */ ebx = ecx;
    /* a5833 */ r12 = rdx;
    /* a5836 */ /* asm: xmm2, xmm0 */
    /* a583a */ *(f32*)(rsp + 0x8) = xmm2;
    /* a5840 */ push(0x1);
    /* a5842 */ pop(r13);

    L_a5844:
    /* a5844 */ /* cmp r13d, ebx */
    /* a5847 */ if (((s32)r13d > (s32)ebx)) goto L_a5893;
    /* a5849 */ /* asm: xmm0, r13d */
    /* a584e */ rdx = r12;
    /* a5851 */ rsi = rbp;
    /* a5854 */ *(u32*)(rsp + 0x10) = r15d;
    /* a5859 */ /* asm: xmm0, dword ptr [rsp + 8] */
    /* a585f */ rdi = (u64)(rsp + 0x10);
    /* a5864 */ *(f32*)(rsp + 0x14) = xmm1;
    /* a586a */ r13d++;
    /* a586d */ *(f32*)(rsp + 0xC) = xmm1;
    /* a5873 */ fn_a2df0(a0, a1, a2, a3, a4, a5);
    /* a5878 */ rsi = (u64)(rsp + 0x18);
    /* a587d */ rdi = r14;
    /* a5880 */ *(f64*)(rsp + 0x18) = xmm0;
    /* a5886 */ fn_8eba0(a0, a1, a2, a3, a4, a5);
    /* a588b */ xmm1 = *(f32*)(rsp + 0xC);
    /* a5891 */ goto L_a5844;

    L_a5893:
    /* a5893 */ rsp += 0x28;
    /* a5897 */ pop(rbx);
    /* a5898 */ pop(rbp);
    /* a5899 */ pop(r12);
    /* a589b */ pop(r13);
    /* a589d */ pop(r14);
    /* a589f */ pop(r15);
    /* a58a1 */ return rax;
}

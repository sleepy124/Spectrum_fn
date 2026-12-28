// fn_c3000
// address 0xc3000  size 0xb4  instructions 66
// callers: fn_c30d0, fn_c3b60, fn_c3dc0
// calls:   fn_8ef20, fn_d59e0, fn_d5a20
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_c3000(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* c3000 */ push(r15);
    /* c3002 */ push(r14);
    /* c3004 */ push(r13);
    /* c3006 */ r13 = rdx;
    /* c3009 */ push(r12);
    /* c300b */ push(rbp);
    /* c300c */ push(rbx);
    /* c300d */ rsp -= 0x18;
    /* c3011 */ r12d = *(u32*)(rdi + 0x18);
    /* c3015 */ eax = *(u32*)(rdi + 0x10);
    /* c3018 */ edx = (u64)(r12 rcx);
    /* c301c */ eax &= 0x400000;
    /* c3021 */ if (/* ne */ flags) goto L_c302f;
    /* c3023 */ /* cmp *(u32*)(rdi + 0x58), edx */
    /* c3026 */ if (((s32)*(u32*)(rdi + 0x58) > (s32)edx)) goto L_c302f;

    L_c3028:
    /* c3028 */ eax ^= eax;
    /* c302a */ goto L_ext_c30b4;

    L_c302f:
    /* c302f */ ebp = ecx;
    /* c3031 */ r14d = esi;
    /* c3034 */ rbx = rdi;
    /* c3037 */ /* cmp *(u32*)(rdi + 0x28), edx */
    /* c303a */ if (((s32)*(u32*)(rdi + 0x28) > (s32)edx)) goto L_c305e;
    /* c303c */ /* test eax, eax */
    /* c303e */ if (((eax & eax) == 0)) goto L_c3028;
    /* c3040 */ push(0x20);
    /* c3042 */ pop(rax);
    /* c3043 */ rdi = (u64)(rdi + 0x28);
    /* c3047 */ /* cmp ecx, eax */
    /* c3049 */ if (((s32)ecx >= (s32)eax)) eax = ecx;
    /* c304c */ esi = (u64)(r12 rax + 0x1);
    /* c3051 */ fn_8ef20(a0, a1, a2, a3, a4, a5);
    /* c3056 */ rax = *(u64*)(rbx + 0x30);
    /* c305a */ *(u64*)(rbx + 0x20) = rax;

    L_c305e:
    /* c305e */ rdi = *(u64*)(rbx + 0x30);
    /* c3062 */ rax = (s32)r14d;
    /* c3065 */ rcx = (s32)ebp;
    /* c3068 */ r15 = (u64)(rdi rax);
    /* c306c */ /* cmp r12d, r14d */
    /* c306f */ if ((r12d == r14d)) goto L_c308f;
    /* c3071 */ rax += rcx;
    /* c3074 */ r12d -= r14d;
    /* c3077 */ rsi = r15;
    /* c307a */ *(u64*)(rsp + 0x8) = rcx;
    /* c307f */ rdx = (s32)r12d;
    /* c3082 */ rdi += rax;
    /* c3085 */ fn_d5a20(a0, a1, a2, a3, a4, a5);
    /* c308a */ rcx = *(u64*)(rsp + 0x8);

    L_c308f:
    /* c308f */ rdx = rcx;
    /* c3092 */ rsi = r13;
    /* c3095 */ rdi = r15;
    /* c3098 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* c309d */ ebp += *(u32*)(rbx + 0x18);
    /* c30a0 */ rax = *(u64*)(rbx + 0x30);
    /* c30a4 */ *(u8*)(rbx + 0x6A) = 0x1;
    /* c30a8 */ *(u32*)(rbx + 0x18) = ebp;
    /* c30ab */ rbp = (s32)ebp;
    /* c30ae */ *(u8*)(rax rbp) = 0x0;
    /* c30b2 */ al = 0x1;
    /* c30b4 */ rsp += 0x18;
    /* c30b8 */ pop(rbx);
    /* c30b9 */ pop(rbp);
    /* c30ba */ pop(r12);
    /* c30bc */ pop(r13);
    /* c30be */ pop(r14);
    /* c30c0 */ pop(r15);
    /* c30c2 */ return rax;
}

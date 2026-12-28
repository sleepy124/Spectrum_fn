// fn_83dc0
// address 0x83dc0  size 0x8e  instructions 36
// callers: fn_9e320
// calls:   fn_838f0, fn_83dc0, fn_a68b0, fn_ad8f0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_83dc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 83dc0 */ rax = *(u64*)(g_143850);
    /* 83dc7 */ push(r12);
    /* 83dc9 */ r12d = esi;
    /* 83dcc */ push(rbp);
    /* 83dcd */ rbp = rdi;
    /* 83dd0 */ push(rbx);
    /* 83dd1 */ rdx = *(u64*)(rax + 0x1ED8);
    /* 83dd8 */ rsi = *(u64*)(rdi + 0x2C0);
    /* 83ddf */ rbx = *(u64*)(rdx);
    /* 83de2 */ *(u32*)(rax + 0xCC)++;
    /* 83de8 */ /* cmp *(u32*)(rsi + 0x84), 0x1 */
    /* 83def */ if (((s32)*(u32*)(rsi + 0x84) <= (s32)0x1)) goto L_83dfd;
    /* 83df1 */ rdi = (u64)(rsi + 0x80);
    /* 83df8 */ fn_a68b0(a0, a1, a2, a3, a4, a5);

    L_83dfd:
    /* 83dfd */ eax = r12d;
    /* 83e00 */ rdx = *(u64*)(rbp + 0x2C0);
    /* 83e07 */ rdi = (u64)(rbx + 0x50);
    /* 83e0b */ rsi = *(u64*)(rbx rax * 8 + 0x90);
    /* 83e13 */ fn_ad8f0(a0, a1, a2, a3, a4, a5);
    /* 83e18 */ rbx = *(u64*)(rbp + 0x1B0);
    /* 83e1f */ rax = (s32)*(u32*)(rbp + 0x1A8);
    /* 83e26 */ rbp = (u64)(rbx rax * 8);

    L_83e2a:
    /* 83e2a */ /* cmp rbp, rbx */
    /* 83e2d */ if ((rbp == rbx)) goto L_83e49;
    /* 83e2f */ rdi = *(u64*)(rbx);
    /* 83e32 */ fn_838f0(a0, a1, a2, a3, a4, a5);
    /* 83e37 */ /* test al, al */
    /* 83e39 */ if (((al & al) == 0)) goto L_83e43;
    /* 83e3b */ esi = r12d;
    /* 83e3e */ fn_83dc0(a0, a1, a2, a3, a4, a5);

    L_83e43:
    /* 83e43 */ rbx += 0x8;
    /* 83e47 */ goto L_83e2a;

    L_83e49:
    /* 83e49 */ pop(rbx);
    /* 83e4a */ pop(rbp);
    /* 83e4b */ pop(r12);
    /* 83e4d */ return rax;
}

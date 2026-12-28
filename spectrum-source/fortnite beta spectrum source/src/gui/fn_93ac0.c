// fn_93ac0
// address 0x93ac0  size 0x4a  instructions 27
// callers: fn_93b10, fn_93b50
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_93ac0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 93ac0 */ /* cmp *(u32*)(rdi + 0x4), esi */
    /* 93ac3 */ if (((s32)*(u32*)(rdi + 0x4) >= (s32)esi)) goto L_93b09;
    /* 93ac5 */ push(r12);
    /* 93ac7 */ push(rbp);
    /* 93ac8 */ ebp = esi;
    /* 93aca */ push(rbx);
    /* 93acb */ rbx = rdi;
    /* 93ace */ rdi = (s32)esi;
    /* 93ad1 */ /* asm: rdi, rdi, 0x38 */
    /* 93ad5 */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 93ada */ rsi = *(u64*)(rbx + 0x8);
    /* 93ade */ /* asm: r12, rax */
    /* 93ae0 */ /* test rsi, rsi */
    /* 93ae3 */ if (((rsi & rsi) == 0)) goto L_93afd;
    /* 93ae5 */ rdx = (s32)*(u32*)(rbx);
    /* 93ae8 */ rdi = r12;
    /* 93aeb */ /* asm: rdx, rdx, 0x38 */
    /* 93aef */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 93af4 */ rdi = *(u64*)(rbx + 0x8);
    /* 93af8 */ fn_87b90(a0, a1, a2, a3, a4, a5);

    L_93afd:
    /* 93afd */ *(u64*)(rbx + 0x8) = r12;
    /* 93b01 */ *(u32*)(rbx + 0x4) = ebp;
    /* 93b04 */ pop(rbx);
    /* 93b05 */ pop(rbp);
    /* 93b06 */ pop(r12);
    /* 93b08 */ return rax;

    L_93b09:
    /* 93b09 */ return rax;
}

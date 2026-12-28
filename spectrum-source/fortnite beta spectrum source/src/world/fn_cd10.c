// fn_cd10
// address 0xcd10  size 0xd3  instructions 69
// callers: fn_c140_reg_s_found_among_d, fn_ea60_skin_scanned_d_character_parts, fn_fd40_seq_level_sequence_matching_s
// calls:   fn_15a90, fn_15aa0, fn_15ab0, fn_15ba0, fn_15bb0, fn_d2b0, fn_d390
// global g_3c220 (width 8)
// global g_41830 (width 8)
// global g_4add0 (width 8)
// global g_4ae18 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cd10(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 0cd10 */ push(rbp);
    /* 0cd11 */ rbp = rsp;
    /* 0cd14 */ rsp -= 0x1A0;
    /* 0cd1b */ *(u64*)(rbp - 0x8) = rdi;
    /* 0cd1f */ *(u64*)(rbp - 0x10) = rsi;
    /* 0cd23 */ *(u32*)(rbp - 0x14) = edx;
    /* 0cd26 */ rdi = (u64)(rbp - 0x70);
    /* 0cd2a */ esi ^= esi;
    /* 0cd2c */ edx = 0x50;
    /* 0cd31 */ fn_15a90(a0, a1, a2, a3, a4, a5);
    /* 0cd36 */ rdi = (u64)(rbp - 0x70);
    /* 0cd3a */ rsi = *(u64*)(rbp - 0x8);
    /* 0cd3e */ edx = 0x38;
    /* 0cd43 */ fn_15bb0(a0, a1, a2, a3, a4, a5);
    /* 0cd48 */ rax = *(u64*)(g_41830);
    /* 0cd4f */ rdi = *(u64*)(g_4add0);
    /* 0cd56 */ rsi = *(u64*)(g_4ae18);
    /* 0cd5d */ rdx = (u64)(rbp - 0x70);
    /* 0cd61 */ call rax;
    /* 0cd63 */ rdi = (u64)(rbp - 0x70);
    /* 0cd67 */ rdi += 0x38;
    /* 0cd6b */ rsi = (u64)(rbp - 0x170);
    /* 0cd72 */ edx = 0x100;
    /* 0cd77 */ fn_d2b0(a0, a1, a2, a3, a4, a5);
    /* 0cd7c */ rdi = (u64)(rbp - 0x70);
    /* 0cd80 */ rdi += 0x38;
    /* 0cd84 */ fn_d390(a0, a1, a2, a3, a4, a5);
    /* 0cd89 */ rdi = (u64)(rbp - 0x170);
    /* 0cd90 */ esi = 0x2E;
    /* 0cd95 */ fn_15aa0(a0, a1, a2, a3, a4, a5);
    /* 0cd9a */ *(u64*)(rbp - 0x178) = rax;
    /* 0cda1 */ rax = *(u64*)(rbp - 0x10);
    /* 0cda5 */ *(u64*)(rbp - 0x190) = rax;
    /* 0cdac */ rax = (s32)*(u32*)(rbp - 0x14);
    /* 0cdb0 */ *(u64*)(rbp - 0x188) = rax;
    /* 0cdb7 */ /* cmp *(u64*)(rbp - 0x178), 0x0 */
    /* 0cdbf */ if ((*(u64*)(rbp - 0x178) == 0x0)) goto L_cdd5;
    /* 0cdc1 */ rax = *(u64*)(rbp - 0x178);
    /* 0cdc8 */ rax += 0x1;
    /* 0cdcc */ *(u64*)(rbp - 0x198) = rax;
    /* 0cdd3 */ goto L_ext_cde3;

    L_cdd5:
    /* 0cdd5 */ rax = (u64)(rbp - 0x170);
    /* 0cddc */ *(u64*)(rbp - 0x198) = rax;
    /* 0cde3 */ rsi = *(u64*)(rbp - 0x188);
    /* 0cdea */ rdi = *(u64*)(rbp - 0x190);
    /* 0cdf1 */ rcx = *(u64*)(rbp - 0x198);
    /* 0cdf8 */ rdx = (u64)&g_3c220;
    /* 0cdff */ al = 0x0;
    /* 0ce01 */ fn_15ab0(a0, a1, a2, a3, a4, a5);
    /* 0ce06 */ rdi = *(u64*)(rbp - 0x10);
    /* 0ce0a */ fn_15ba0(a0, a1, a2, a3, a4, a5);
    /* 0ce0f */ *(u32*)(rbp - 0x17C) = eax;
    /* 0ce15 */ /* cmp *(u32*)(rbp - 0x17C), 0x0 */
    /* 0ce1c */ if ((*(u32*)(rbp - 0x17C) == 0x0)) goto L_ext_ce4b; /* outside */
    /* 0ce1e */ rax = *(u64*)(rbp - 0x10);
    /* 0ce22 */ ecx = *(u32*)(rbp - 0x17C);
    /* 0ce28 */ ecx -= 0x1;
    /* 0ce2b */ rcx = (s32)ecx;
    /* 0ce2e */ eax = (s8)*(u8*)(rax rcx);
    /* 0ce32 */ /* cmp eax, 0x27 */
    /* 0ce35 */ if ((eax != 0x27)) goto L_ext_ce4b; /* outside */
    /* 0ce37 */ rax = *(u64*)(rbp - 0x10);
    /* 0ce3b */ ecx = *(u32*)(rbp - 0x17C);
    /* 0ce41 */ ecx -= 0x1;
    /* 0ce44 */ rcx = (s32)ecx;
    /* 0ce47 */ *(u8*)(rax rcx) = 0x0;
    /* 0ce4b */ rsp += 0x1A0;
    /* 0ce52 */ pop(rbp);
    /* 0ce53 */ return rax;
}

// fn_d8940
// address 0xd8940  size 0x11b  instructions 53
// callers: fn_d9f50_fortplayerpawnathena, fn_da6f0
// calls:   fn_6f23e, fn_6f341, fn_7770_todm_now_using_loaded_map
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8940(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8940 */ push(r13);
    /* d8942 */ push(r12);
    /* d8944 */ push(rbp);
    /* d8945 */ push(rbx);
    /* d8946 */ rbx = rdi;
    /* d8949 */ rsp -= 0x68;
    /* d894d */ fn_7770_todm_now_using_loaded_map(a0, a1, a2, a3, a4, a5);
    /* d8952 */ rbp = rax;
    /* d8955 */ /* asm: rdi, rax */
    /* d8957 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d895c */ /* test eax, eax */
    /* d895e */ if (((eax & eax) != 0)) goto L_d8967;

    L_d8960:
    /* d8960 */ eax ^= eax;
    /* d8962 */ goto L_ext_d8a5b;

    L_d8967:
    /* d8967 */ rax = *(u64*)(rbx + 0x18);
    /* d896b */ /* cmp *(u64*)(rbp + 0xB70), rax */
    /* d8972 */ if ((*(u64*)(rbp + 0xB70) != rax)) goto L_d8960;
    /* d8974 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* d8979 */ /* cmp rax, *(u64*)(rbx + 0x8) */
    /* d897d */ if ((rax != *(u64*)(rbx + 0x8))) goto L_d8960;
    /* d897f */ *(u64*)(rsp + 0x30) = rax;
    /* d8984 */ rax = *(u64*)(rbx + 0x20);
    /* d8988 */ ebp ^= ebp;
    /* d898a */ r13 = (u64)(rsp + 0xC);
    /* d898f */ rdx = *(u64*)(rbx + 0x18);
    /* d8993 */ *(u64*)(rsp + 0x38) = rax;
    /* d8998 */ rax = *(u64*)(rbx + 0x28);
    /* d899c */ *(u64*)(rsp + 0x28) = rdx;
    /* d89a1 */ rdx = *(u64*)(rbx + 0x48);
    /* d89a5 */ *(u64*)(rsp + 0x40) = rax;
    /* d89aa */ rax = *(u64*)(rbx + 0x30);
    /* d89ae */ *(u64*)(rsp + 0x14) = rdx;
    /* d89b3 */ *(u64*)(rsp + 0x48) = rax;
    /* d89b8 */ rax = *(u64*)(rbx + 0x58);
    /* d89bc */ *(u64*)(rsp + 0x50) = rax;
    /* d89c1 */ rax = *(u64*)(rbx + 0x60);
    /* d89c5 */ *(u64*)(rsp + 0x58) = rax;
    /* d89ca */ eax = *(u32*)(rbx + 0x44);
    /* d89cd */ *(u32*)(rsp + 0xC) = eax;
    /* d89d1 */ eax = *(u32*)(rbx + 0x3C);
    /* d89d4 */ *(u32*)(rsp + 0x10) = eax;
    /* d89d8 */ eax = *(u32*)(rbx + 0x50);
    /* d89db */ *(u32*)(rsp + 0x1C) = eax;
    /* d89df */ rax = *(u64*)(rbx + 0x68);
    /* d89e3 */ *(u64*)(rsp + 0x20) = rax;
    /* d89e8 */ r12 = *(u64*)(rsp rbp * 8 + 0x28);
    /* d89ed */ rdi = r12;
    /* d89f0 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* d89f5 */ /* test eax, eax */
    /* d89f7 */ if (((eax & eax) == 0)) goto L_d8960;
    /* d89fd */ eax = *(u32*)(r13 rbp * 4);
    /* d8a02 */ /* cmp *(u32*)(r12 + 0xC), eax */
    /* d8a07 */ if ((*(u32*)(r12 + 0xC) != eax)) goto L_d8960;
}

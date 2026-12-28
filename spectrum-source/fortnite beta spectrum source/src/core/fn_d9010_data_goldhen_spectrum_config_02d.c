// fn_d9010_data_goldhen_spectrum_config_02d
// address 0xd9010  size 0xb7  instructions 69
// callers: fn_70490, fn_da8a0_data_goldhen_spectrum_config_02d
// calls:   imp_1c8c0, imp_1c9b0
// str 0x10607e "/data/GoldHEN/Spectrum/config_%02d.bin"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d9010_data_goldhen_spectrum_config_02d(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d9010 */ push(r15);
    /* d9012 */ ecx = edi;
    /* d9014 */ eax ^= eax;
    /* d9016 */ push(r14);
    /* d9018 */ push(r13);
    /* d901a */ r13 = rsi;
    /* d901d */ esi = 0x80;
    /* d9022 */ push(r12);
    /* d9024 */ r12 = rdx;
    /* d9027 */ rdx = (u64)&str_10607e; /* "/data/GoldHEN/Spectrum/config_%02d.bin" */
    /* d902e */ push(rbp);
    /* d902f */ push(rbx);
    /* d9030 */ rsp -= 0xA8;
    /* d9037 */ rdi = (u64)(rsp + 0x20);
    /* d903c */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* d9041 */ rsi = (u64)(rsp + 0x20);
    /* d9046 */ push(0x5);
    /* d9048 */ ecx ^= ecx;
    /* d904a */ edx ^= edx;
    /* d904c */ eax ^= eax;
    /* d904e */ pop(rdi);
    /* d904f */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d9054 */ /* test rax, rax */
    /* d9057 */ if (((rax & rax) /* ns */)) goto L_d905d;

    L_d9059:
    /* d9059 */ eax ^= eax;
    /* d905b */ goto L_ext_d90c7;

    L_d905d:
    /* d905d */ /* asm: rbp, rax */
    /* d905f */ ebx ^= ebx;

    L_d9061:
    /* d9061 */ push(0x20);
    /* d9063 */ pop(r15);
    /* d9065 */ eax ^= eax;
    /* d9067 */ rsi = rbp;
    /* d906a */ r15 -= rbx;
    /* d906d */ rcx = r15;
    /* d9070 */ rdx = (u64)(rsp rbx);
    /* d9074 */ push(0x3);
    /* d9076 */ pop(rdi);
    /* d9077 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d907c */ /* test rax, rax */
    /* d907f */ if (((rax & rax) /* le */)) goto L_d908f;
    /* d9081 */ /* cmp r15, rax */
    /* d9084 */ if (((u64)r15 < (u64)rax)) goto L_d908f;
    /* d9086 */ rbx += rax;
    /* d9089 */ /* cmp rbx, 0x1F */
    /* d908d */ if (((u64)rbx <= (u64)0x1F)) goto L_d9061;

    L_d908f:
    /* d908f */ push(0x6);
    /* d9091 */ eax ^= eax;
    /* d9093 */ rsi = rbp;
    /* d9096 */ pop(rdi);
    /* d9097 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d909c */ /* cmp rbx, 0x20 */
    /* d90a0 */ if ((rbx != 0x20)) goto L_d9059;
    /* d90a2 */ /* cmp *(u32*)(rsp), 0x46435053 */
    /* d90a9 */ if ((*(u32*)(rsp) != 0x46435053)) goto L_d9059;
    /* d90ab */ /* cmp *(u32*)(rsp + 0x4), 0x31303047 */
    /* d90b3 */ if ((*(u32*)(rsp + 0x4) != 0x31303047)) goto L_d9059;
    /* d90b5 */ eax = *(u32*)(rsp + 0x18);
    /* d90b9 */ *(u32*)(r13) = eax;
    /* d90bd */ eax = *(u32*)(rsp + 0x14);
    /* d90c1 */ *(u32*)(r12) = eax;
    /* d90c5 */ al = 0x1;
    /* d90c7 */ rsp += 0xA8;
    /* d90ce */ pop(rbx);
    /* d90cf */ pop(rbp);
    /* d90d0 */ pop(r12);
    /* d90d2 */ pop(r13);
    /* d90d4 */ pop(r14);
    /* d90d6 */ pop(r15);
    /* d90d8 */ return rax;
}

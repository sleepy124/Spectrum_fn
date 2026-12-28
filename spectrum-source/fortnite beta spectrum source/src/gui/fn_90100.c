// fn_90100
// address 0x90100  size 0x38  instructions 57
// callers: fn_90190_calling_pushstylevar_variant_wrong_type, fn_90210_calling_pushstylevar_variant_wrong_type, fn_902f0_calling_pushstylevar_variant_wrong_type
// calls:   fn_87a80, fn_87b90, fn_d59e0
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_90100(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 90100 */ push(r13);
    /* 90102 */ push(r12);
    /* 90104 */ r12 = rsi;
    /* 90107 */ push(rbp);
    /* 90108 */ push(rbx);
    /* 90109 */ rbx = rdi;
    /* 9010c */ push(rdx);
    /* 9010d */ ecx = *(u32*)(rdi);
    /* 9010f */ /* cmp ecx, *(u32*)(rdi + 0x4) */
    /* 90112 */ if ((ecx != *(u32*)(rdi + 0x4))) goto L_ext_9016e; /* outside */
    /* 90114 */ ebp = (u64)(rcx + 0x1);
    /* 90117 */ /* test ecx, ecx */
    /* 90119 */ if (((ecx & ecx) != 0)) goto L_90125;
    /* 9011b */ push(0x8);
    /* 9011d */ pop(rax);
    /* 9011e */ /* cmp ebp, eax */
    /* 90120 */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* 90123 */ goto L_ext_90138;

    L_90125:
    /* 90125 */ eax = ecx;
    /* 90127 */ push(0x2);
    /* 90129 */ pop(rsi);
    /* 9012a */ /* sign extend for idiv */
    /* 9012b */ /* rax = rdx:rax s/ esi */
    /* 9012d */ eax += ecx;
    /* 9012f */ /* cmp eax, ebp */
    /* 90131 */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* 90134 */ /* cmp ecx, ebp */
    /* 90136 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_9016e; /* outside */
    /* 90138 */ rdi = (s32)ebp;
    /* 9013b */ /* asm: rdi, rdi, 0xc */
    /* 9013f */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 90144 */ rsi = *(u64*)(rbx + 0x8);
    /* 90148 */ /* asm: r13, rax */
    /* 9014a */ /* test rsi, rsi */
    /* 9014d */ if (((rsi & rsi) == 0)) goto L_ext_90167; /* outside */
    /* 9014f */ rdx = (s32)*(u32*)(rbx);
    /* 90152 */ rdi = r13;
    /* 90155 */ /* asm: rdx, rdx, 0xc */
    /* 90159 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 9015e */ rdi = *(u64*)(rbx + 0x8);
    /* 90162 */ fn_87b90(a0, a1, a2, a3, a4, a5);
    /* 90167 */ *(u64*)(rbx + 0x8) = r13;
    /* 9016b */ *(u32*)(rbx + 0x4) = ebp;
    /* 9016e */ rdi = (s32)*(u32*)(rbx);
    /* 90171 */ rsi = r12;
    /* 90174 */ /* asm: rdi, rdi, 0xc */
    /* 90178 */ rdi += *(u64*)(rbx + 0x8);
    /* 9017c */ push(0xC);
    /* 9017e */ pop(rdx);
    /* 9017f */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* 90184 */ *(u32*)(rbx)++;
    /* 90186 */ pop(rax);
    /* 90187 */ pop(rbx);
    /* 90188 */ pop(rbp);
    /* 90189 */ pop(r12);
    /* 9018b */ pop(r13);
    /* 9018d */ return rax;
}

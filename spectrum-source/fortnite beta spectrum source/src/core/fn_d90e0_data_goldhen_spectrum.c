// fn_d90e0_data_goldhen_spectrum
// address 0xd90e0  size 0xc8  instructions 94
// callers: fn_70490, fn_dc870_data_goldhen_spectrum_input_bin
// calls:   imp_1c8c0, imp_1c9b0
// str 0x1060a5 "/data/GoldHEN"
// str 0x1060b3 "/data/GoldHEN/Spectrum"
// str 0x1060ca "%s.tmp"
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d90e0_data_goldhen_spectrum(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d90e0 */ push(r15);
    /* d90e2 */ eax ^= eax;
    /* d90e4 */ push(r14);
    /* d90e6 */ r14 = rsi;
    /* d90e9 */ rsi = (u64)&str_1060a5; /* "/data/GoldHEN" */
    /* d90f0 */ push(r13);
    /* d90f2 */ r13 = rdi;
    /* d90f5 */ edi = 0x88;
    /* d90fa */ push(r12);
    /* d90fc */ r12 = rdx;
    /* d90ff */ edx = 0x1ED;
    /* d9104 */ push(rbp);
    /* d9105 */ push(rbx);
    /* d9106 */ rsp -= 0xA8;
    /* d910d */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d9112 */ edx = 0x1ED;
    /* d9117 */ rsi = (u64)&str_1060b3; /* "/data/GoldHEN/Spectrum" */
    /* d911e */ eax ^= eax;
    /* d9120 */ edi = 0x88;
    /* d9125 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d912a */ rdi = rsp;
    /* d912d */ rcx = r13;
    /* d9130 */ esi = 0xA0;
    /* d9135 */ rdx = (u64)&str_1060ca; /* "%s.tmp" */
    /* d913c */ eax ^= eax;
    /* d913e */ imp_1c9b0(a0, a1, a2, a3, a4, a5);
    /* d9143 */ rsi = rsp;
    /* d9146 */ push(0x5);
    /* d9148 */ eax ^= eax;
    /* d914a */ ecx = 0x180;
    /* d914f */ edx = 0x601;
    /* d9154 */ pop(rdi);
    /* d9155 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d915a */ /* test rax, rax */
    /* d915d */ if (((rax & rax) /* s */)) goto L_ext_d91cd; /* outside */
    /* d915f */ /* asm: rbp, rax */
    /* d9161 */ ebx ^= ebx;

    L_d9163:
    /* d9163 */ push(0x4);
    /* d9165 */ r15 = r12;
    /* d9168 */ eax ^= eax;
    /* d916a */ rdx = (u64)(r14 rbx);
    /* d916e */ r15 -= rbx;
    /* d9171 */ rsi = rbp;
    /* d9174 */ pop(rdi);
    /* d9175 */ rcx = r15;
    /* d9178 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d917d */ /* test rax, rax */
    /* d9180 */ if (((rax & rax) /* le */)) goto L_d91a5;
    /* d9182 */ /* cmp r15, rax */
    /* d9185 */ if (((u64)r15 < (u64)rax)) goto L_d91a5;
    /* d9187 */ rbx += rax;
    /* d918a */ /* cmp rbx, r12 */
    /* d918d */ if (((u64)rbx < (u64)r12)) goto L_d9163;
    /* d918f */ push(0x5F);
    /* d9191 */ eax ^= eax;
    /* d9193 */ rsi = rbp;
    /* d9196 */ pop(rdi);
    /* d9197 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d919c */ /* test rax, rax */
    /* d919f */ r12b = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* d91a3 */ goto L_ext_d91a8;

    L_d91a5:
    /* d91a5 */ r12d ^= r12d;
    /* d91a8 */ push(0x6);
    /* d91aa */ eax ^= eax;
    /* d91ac */ rsi = rbp;
    /* d91af */ pop(rdi);
    /* d91b0 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d91b5 */ /* test rax, rax */
    /* d91b8 */ bl = (((rax & rax) == 0) ? 1 : 0); /* sete */
    /* d91bb */ bl &= r12b;
    /* d91be */ if (/* ne */ flags) goto L_ext_d91d1; /* outside */
    /* d91c0 */ rsi = rsp;
    /* d91c3 */ push(0xA);
    /* d91c5 */ eax ^= eax;
    /* d91c7 */ pop(rdi);
    /* d91c8 */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d91cd */ ebx ^= ebx;
    /* d91cf */ goto L_ext_d91e8;
    /* d91d1 */ eax ^= eax;
    /* d91d3 */ rdx = r13;
    /* d91d6 */ rsi = rsp;
    /* d91d9 */ edi = 0x80;
    /* d91de */ imp_1c8c0(a0, a1, a2, a3, a4, a5);
    /* d91e3 */ /* test rax, rax */
    /* d91e6 */ if (((rax & rax) != 0)) goto L_ext_d91c0; /* outside */
    /* d91e8 */ rsp += 0xA8;
    /* d91ef */ eax = ebx;
    /* d91f1 */ pop(rbx);
    /* d91f2 */ pop(rbp);
    /* d91f3 */ pop(r12);
    /* d91f5 */ pop(r13);
    /* d91f7 */ pop(r14);
    /* d91f9 */ pop(r15);
    /* d91fb */ return rax;
}

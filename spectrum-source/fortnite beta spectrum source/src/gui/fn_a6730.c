// fn_a6730
// address 0xa6730  size 0xd7  instructions 76
// callers: fn_a68b0, fn_aeeb0, fn_b0460, fn_b1770, fn_b1990, fn_b4060_endtable_call_should_only_done
// calls:   fn_d59e0, fn_d5a50
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a6730(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a6730 */ push(r13);
    /* a6732 */ push(r12);
    /* a6734 */ r12 = rdi;
    /* a6737 */ push(rbp);
    /* a6738 */ push(rbx);
    /* a6739 */ push(r8);
    /* a673b */ rdi = (s32)*(u32*)(rdi);
    /* a673e */ /* cmp edi, edx */
    /* a6740 */ if ((edi == edx)) goto L_a67ff;
    /* a6746 */ rdi <<= 0x5;
    /* a674a */ rdi += *(u64*)(r12 + 0x10);
    /* a674f */ push(0x10);
    /* a6751 */ rbx = (s32)edx;
    /* a6754 */ pop(rdx);
    /* a6755 */ rbp = rsi;
    /* a6758 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a675d */ rdi = (s32)*(u32*)(r12);
    /* a6761 */ rsi = (u64)(rbp + 0x10);
    /* a6765 */ rdi <<= 0x5;
    /* a6769 */ rdi += *(u64*)(r12 + 0x10);
    /* a676e */ push(0x10);
    /* a6770 */ rdi += 0x10;
    /* a6774 */ pop(rdx);
    /* a6775 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a677a */ *(u32*)(r12) = ebx;
    /* a677e */ rsi = *(u64*)(r12 + 0x10);
    /* a6783 */ rdi = rbp;
    /* a6786 */ push(0x10);
    /* a6788 */ rbx <<= 0x5;
    /* a678c */ pop(rdx);
    /* a678d */ rsi += rbx;
    /* a6790 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a6795 */ rbx += *(u64*)(r12 + 0x10);
    /* a679a */ push(0x10);
    /* a679c */ rdi = (u64)(rbp + 0x10);
    /* a67a0 */ rsi = (u64)(rbx + 0x10);
    /* a67a4 */ pop(rdx);
    /* a67a5 */ fn_d59e0(a0, a1, a2, a3, a4, a5);
    /* a67aa */ rax = (s32)*(u32*)(rbp + 0x10);
    /* a67ae */ rdi = (s32)*(u32*)(rbp);
    /* a67b2 */ rax += rax;
    /* a67b5 */ rax += *(u64*)(rbp + 0x18);
    /* a67b9 */ *(u64*)(rbp + 0x48) = rax;
    /* a67bd */ /* test edi, edi */
    /* a67bf */ if (((edi & edi) == 0)) goto L_a67ce;
    /* a67c1 */ rdi--;
    /* a67c4 */ rdi <<= 0x6;
    /* a67c8 */ rdi += *(u64*)(rbp + 0x8);
    /* a67cc */ if (/* ne */ flags) goto L_a67dd;

    L_a67ce:
    /* a67ce */ pop(rsi);
    /* a67cf */ rdi = rbp;
    /* a67d2 */ pop(rbx);
    /* a67d3 */ pop(rbp);
    /* a67d4 */ pop(r12);
    /* a67d6 */ pop(r13);
    /* a67d8 */ return fn_a6540(a0, a1, a2, a3, a4, a5); /* tail */

    L_a67dd:
    /* a67dd */ push(0x1C);
    /* a67df */ rsi = (u64)(rbp + 0x60);
    /* a67e3 */ pop(rdx);
    /* a67e4 */ /* cmp *(u32*)(rdi + 0x20), 0x0 */
    /* a67e8 */ if ((*(u32*)(rdi + 0x20) != 0x0)) goto L_a67f6;
    /* a67ea */ pop(rcx);
    /* a67eb */ pop(rbx);
    /* a67ec */ pop(rbp);
    /* a67ed */ pop(r12);
    /* a67ef */ pop(r13);
    /* a67f1 */ return fn_d59e0(a0, a1, a2, a3, a4, a5); /* tail */

    L_a67f6:
    /* a67f6 */ fn_d5a50(a0, a1, a2, a3, a4, a5);
    /* a67fb */ /* test eax, eax */
    /* a67fd */ if (((eax & eax) != 0)) goto L_a67ce;

    L_a67ff:
    /* a67ff */ pop(rax);
    /* a6800 */ pop(rbx);
    /* a6801 */ pop(rbp);
    /* a6802 */ pop(r12);
    /* a6804 */ pop(r13);
    /* a6806 */ return rax;
}

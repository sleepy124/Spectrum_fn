// fn_cf07a_min
// address 0xcf07a  size 0x85  instructions 120
// callers: (none)
// str 0xef968 "##min"
// str 0xef96e "##max"
// global g_ef650 (width 8)
// global g_efb4c (width 4)
// global g_efc24 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_cf07a_min(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* cf07a */ rsp -= 0x38;
    /* cf07e */ *(u64*)(rsp) = rdi;
    /* cf082 */ *(u64*)(rsp + 0x8) = rsi;
    /* cf087 */ *(u64*)(rsp + 0x10) = rdx;
    /* cf08c */ *(f32*)(rsp + 0x18) = xmm0;
    /* cf092 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* cf098 */ fn_84fb0(a0, a1, a2, a3, a4, a5);
    /* cf09d */ /* cmp *(u8*)(rax + 0xD1), 0x0 */
    /* cf0a4 */ if ((*(u8*)(rax + 0xD1) != 0x0)) goto L_ext_cf238; /* outside */
    /* cf0aa */ rax = *(u64*)(g_ef650);
    /* cf0b1 */ rdi = *(u64*)(rsp);
    /* cf0b5 */ r13 = *(u64*)(rax);
    /* cf0b8 */ fn_91f60(a0, a1, a2, a3, a4, a5);
    /* cf0bd */ fn_91230(a0, a1, a2, a3, a4, a5);
    /* cf0c2 */ fn_8b9d0(a0, a1, a2, a3, a4, a5);
    /* cf0c7 */ push(0x2);
    /* cf0c9 */ pop(rdi);
    /* cf0ca */ fn_93d20(a0, a1, a2, a3, a4, a5);
    /* cf0cf */ xmm2 = *(f32*)(rsp + 0x1C);
    /* cf0d5 */ xmm4 = ebx;
    /* cf0d9 */ rax = *(u64*)(rsp + 0x10);
    /* cf0de */ /* asm: xmm4, xmm2 */
    /* cf0e1 */ xmm0 = *(f32*)(rax);
    /* cf0e5 */ if (/* ae */ flags) goto L_cf0f7;
    /* cf0e7 */ xmm1 = xmm2;
    /* cf0ea */ /* asm: xmm1, xmm0 */
    /* cf0ee */ xmm0 = xmm1;
    /* cf0f1 */ xmm1 = ebx;
    /* cf0f5 */ goto L_ext_cf0ff;

    L_cf0f7:
    /* cf0f7 */ xmm1 = *(f32*)(g_efc24);
    /* cf0ff */ eax ^= eax;
    /* cf101 */ /* asm: xmm0, xmm1 */
    /* cf104 */ edx = 0x0;
    /* cf109 */ *(f32*)(rsp + 0x1C) = xmm2;
    /* cf10f */ *(f32*)(rsp + 0x20) = xmm1;
    /* cf115 */ rcx = (u64)(rsp + 0x20);
    /* cf11a */ r9 = rbp;
    /* cf11d */ *(f32*)(rsp + 0x24) = xmm0;
    /* cf123 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* cf126 */ push(rdi);
    /* cf127 */ rdi = (u64)&str_ef968; /* "##min" */
    /* cf12e */ if (/* ne */ flags) eax = edx;
    /* cf131 */ eax <<= 0x15;
    /* cf134 */ eax |= r15d;
    /* cf137 */ push(rax);
    /* cf138 */ xmm0 = *(f32*)(rsp + 0x28);
    /* cf13e */ rdx = *(u64*)(rsp + 0x18);
    /* cf143 */ r8 = (u64)(rsp + 0x34);
    /* cf148 */ push(0x8);
    /* cf14a */ pop(rsi);
    /* cf14b */ fn_ce840(a0, a1, a2, a3, a4, a5);
    /* cf150 */ r12d = eax;
    /* cf153 */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* cf158 */ xmm0 = 0;
    /* cf15b */ xmm1 = *(f32*)(r13 + 0xC68);
    /* cf164 */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* cf169 */ rax = *(u64*)(rsp + 0x18);
    /* cf16e */ pop(r8);
    /* cf170 */ xmm5 = ebx;
    /* cf174 */ pop(r9);
    /* cf176 */ xmm2 = *(f32*)(rsp + 0x1C);
    /* cf17c */ xmm0 = *(f32*)(rax);
    /* cf180 */ /* asm: xmm5, xmm2 */
    /* cf183 */ if (/* ae */ flags) goto L_ext_cf19f; /* outside */
    /* cf185 */ xmm1 = xmm0;
    /* cf188 */ xmm3 = ebx;
    /* cf18c */ /* asm: xmm1, xmm5 */
    /* cf191 */ /* asm: xmm3, xmm1 */
    /* cf194 */ /* asm: xmm1, xmm0 */
    /* cf197 */ xmm0 = xmm1;
    /* cf19a */ /* asm: xmm0, xmm3 */
    /* cf19d */ goto L_ext_cf1a7;
    /* cf19f */ xmm2 = *(f32*)(g_efb4c);
    /* cf1a7 */ eax ^= eax;
    /* cf1a9 */ /* asm: xmm2, xmm0 */
    /* cf1ac */ edx = 0x0;
    /* cf1b1 */ *(f32*)(rsp + 0x2C) = xmm2;
    /* cf1b7 */ rcx = (u64)(rsp + 0x28);
    /* cf1bc */ *(f32*)(rsp + 0x28) = xmm0;
    /* cf1c2 */ rdi = (u64)&str_ef96e; /* "##max" */
    /* cf1c9 */ al = (/* np */ flags ? 1 : 0); /* setnp */
    /* cf1cc */ if (/* ne */ flags) eax = edx;
    /* cf1cf */ push(rdx);
    /* cf1d0 */ eax <<= 0x15;
    /* cf1d3 */ eax |= r15d;
    /* cf1d6 */ /* test r14, r14 */
    /* cf1d9 */ push(rax);
    /* cf1da */ if (((r14 & r14) != 0)) rbp = r14;
    /* cf1de */ rdx = *(u64*)(rsp + 0x20);
    /* cf1e3 */ xmm0 = *(f32*)(rsp + 0x28);
    /* cf1e9 */ r9 = rbp;
    /* cf1ec */ r8 = (u64)(rsp + 0x3C);
    /* cf1f1 */ push(0x8);
    /* cf1f3 */ pop(rsi);
    /* cf1f4 */ fn_ce840(a0, a1, a2, a3, a4, a5);
    /* cf1f9 */ r12d |= eax;
    /* cf1fc */ fn_8b8a0_calling_popitemwidth_too_many_times(a0, a1, a2, a3, a4, a5);
    /* cf201 */ xmm0 = 0;
    /* cf204 */ xmm1 = *(f32*)(r13 + 0xC68);
    /* cf20d */ fn_8b3b0(a0, a1, a2, a3, a4, a5);
    /* cf212 */ rdi = *(u64*)(rsp + 0x10);
    /* cf217 */ esi ^= esi;
    /* cf219 */ fn_87310(a0, a1, a2, a3, a4, a5);
    /* cf21e */ rdi = *(u64*)(rsp + 0x10);
    /* cf223 */ edx ^= edx;
    /* cf225 */ /* asm: rsi, rax */
    /* cf227 */ fn_b8a50(a0, a1, a2, a3, a4, a5);
    /* cf22c */ fn_95c90(a0, a1, a2, a3, a4, a5);
    /* cf231 */ fn_8b340_calling_popid_too_many_times(a0, a1, a2, a3, a4, a5);
    /* cf236 */ pop(rcx);
    /* cf237 */ pop(rsi);
    /* cf238 */ rsp += 0x38;
    /* cf23c */ eax = r12d;
    /* cf23f */ pop(rbx);
    /* cf240 */ pop(rbp);
    /* cf241 */ pop(r12);
    /* cf243 */ pop(r13);
    /* cf245 */ pop(r14);
    /* cf247 */ pop(r15);
    /* cf249 */ return rax;
}

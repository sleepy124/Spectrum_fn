// fn_d8cc0
// address 0xd8cc0  size 0x16d  instructions 88
// callers: fn_df920_advanced_tabs
// calls:   fn_a8680, fn_d8ae0
// global g_107e90 (width 4)
// global g_107e94 (width 4)
// global g_107e98 (width 4)
// global g_107e9c (width 4)
// global g_107ea0 (width 4)
// global g_107ea4 (width 4)
// global g_107ea8 (width 4)
// global g_107eac (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_d8cc0(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* d8cc0 */ push(r14);
    /* d8cc2 */ r8d ^= r8d;
    /* d8cc5 */ r14 = rsi;
    /* d8cc8 */ push(r13);
    /* d8cca */ r13d = edx;
    /* d8ccd */ push(r12);
    /* d8ccf */ r12d = xmm1;
    /* d8cd4 */ push(rbp);
    /* d8cd5 */ ebp = xmm0;
    /* d8cd9 */ xmm5 = r12d;
    /* d8cde */ push(rbx);
    /* d8cdf */ rbx = rdi;
    /* d8ce2 */ xmm1 = ebp;
    /* d8ce6 */ xmm6 = ebp;
    /* d8cea */ /* asm: xmm1, xmm5 */
    /* d8cee */ rsp -= 0x10;
    /* d8cf2 */ rcx = *(u64*)(rbx + 0x10);
    /* d8cf6 */ rax = *(u64*)(rdi);
    /* d8cf9 */ xmm2 = *(f32*)(g_107e90);
    /* d8d01 */ rdx = *(u64*)(rbx + 0x18);
    /* d8d05 */ rsi = rsp;
    /* d8d08 */ xmm0 = *(f32*)(rcx);
    /* d8d0c */ rdi = *(u64*)(rax);
    /* d8d0f */ rax = *(u64*)(rbx + 0x8);
    /* d8d13 */ /* asm: xmm2, xmm0 */
    /* d8d17 */ /* asm: xmm1, xmm0 */
    /* d8d1b */ /* asm: xmm2, dword ptr [rdx] */
    /* d8d1f */ /* asm: xmm1, dword ptr [rax] */
    /* d8d23 */ /* asm: xmm0, dword ptr [rip + 0x2f16d] */
    /* d8d2b */ *(f32*)(rsp + 0xC) = xmm2;
    /* d8d31 */ xmm2 = *(f32*)(g_107e94);
    /* d8d39 */ *(f32*)(rsp + 0x8) = xmm1;
    /* d8d3f */ xmm1 = *(f32*)(rcx);
    /* d8d43 */ ecx = 0xFF441830;
    /* d8d48 */ /* asm: xmm2, xmm1 */
    /* d8d4c */ /* asm: xmm1, xmm6 */
    /* d8d50 */ /* asm: xmm2, dword ptr [rdx] */
    /* d8d54 */ rdx = (u64)(rsp + 0x8);
    /* d8d59 */ /* asm: xmm1, dword ptr [rax] */
    /* d8d5d */ *(f32*)(rsp + 0x4) = xmm2;
    /* d8d63 */ *(f32*)(rsp) = xmm1;
    /* d8d68 */ fn_a8680(a0, a1, a2, a3, a4, a5);
    /* d8d6d */ rax = *(u64*)(rbx + 0x10);
    /* d8d71 */ xmm0 = ebp;
    /* d8d75 */ rdx = r14;
    /* d8d78 */ xmm3 = r12d;
    /* d8d7d */ xmm4 = *(f32*)(g_107e9c);
    /* d8d85 */ rcx = *(u64*)(rbx + 0x18);
    /* d8d89 */ esi = 0xFFFFF4F7;
    /* d8d8e */ xmm2 = *(f32*)(rax);
    /* d8d92 */ /* asm: xmm0, dword ptr [rip + 0x2f10e] */
    /* d8d9a */ xmm1 = *(f32*)(g_107ea4);
    /* d8da2 */ rax = *(u64*)(rbx + 0x8);
    /* d8da6 */ /* asm: xmm4, xmm2 */
    /* d8daa */ /* asm: xmm3, xmm2 */
    /* d8dae */ /* asm: xmm1, xmm2 */
    /* d8db2 */ /* asm: xmm0, xmm2 */
    /* d8db6 */ /* asm: xmm1, dword ptr [rcx] */
    /* d8dba */ /* asm: xmm2, dword ptr [rip + 0x2f0de] */
    /* d8dc2 */ /* asm: xmm0, dword ptr [rax] */
    /* d8dc6 */ rax = *(u64*)(rbx);
    /* d8dc9 */ /* asm: xmm3, xmm4 */
    /* d8dcd */ rdi = *(u64*)(rax);
    /* d8dd0 */ fn_d8ae0(a0, a1, a2, a3, a4, a5);
    /* d8dd5 */ rax = *(u64*)(rbx + 0x10);
    /* d8dd9 */ rdx = *(u64*)(rbx + 0x8);
    /* d8ddd */ esi = r13d;
    /* d8de0 */ xmm1 = *(f32*)(g_107e94);
    /* d8de8 */ xmm0 = ebp;
    /* d8dec */ xmm7 = r12d;
    /* d8df1 */ xmm3 = *(f32*)(g_107eac);
    /* d8df9 */ xmm2 = *(f32*)(rax);
    /* d8dfd */ rax = *(u64*)(rbx + 0x18);
    /* d8e01 */ /* asm: xmm0, xmm2 */
    /* d8e05 */ /* asm: xmm1, xmm2 */
    /* d8e09 */ /* asm: xmm0, dword ptr [rdx] */
    /* d8e0d */ push(0x4);
    /* d8e0f */ /* asm: xmm3, xmm2 */
    /* d8e13 */ /* asm: xmm1, dword ptr [rax] */
    /* d8e17 */ pop(rdi);
    /* d8e18 */ /* asm: xmm2, xmm7 */
    /* d8e1c */ rsp += 0x10;
    /* d8e20 */ pop(rbx);
    /* d8e21 */ pop(rbp);
    /* d8e22 */ pop(r12);
    /* d8e24 */ pop(r13);
    /* d8e26 */ pop(r14);
    /* d8e28 */ return fn_d8720(a0, a1, a2, a3, a4, a5); /* tail */
}

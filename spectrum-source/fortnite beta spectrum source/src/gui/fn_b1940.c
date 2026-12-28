// fn_b1940
// address 0xb1940  size 0x49  instructions 15
// callers: fn_c8b70, fn_ca7e0_333
// calls:   fn_b16b0
// global g_ef650 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_b1940(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* b1940 */ push(rax);
    /* b1941 */ rax = *(u64*)(g_ef650);
    /* b1948 */ rax = *(u64*)(rax);
    /* b194b */ r8 = *(u64*)(rax + 0x21C8);
    /* b1952 */ rdi = *(u64*)(rax + 0x1390);
    /* b1959 */ rcx = (s32)*(u32*)(r8 + 0x74);
    /* b195d */ rsi = (u64)(r8 + 0x170);
    /* b1964 */ /* asm: rcx, rcx, 0x74 */
    /* b1968 */ rcx += *(u64*)(r8 + 0x18);
    /* b196c */ fn_b16b0(a0, a1, a2, a3, a4, a5);
    /* b1971 */ rsi = *(u64*)(rdi + 0x2C0);
    /* b1978 */ edx = (u16)*(u16*)(rcx + 0x60);
    /* b197c */ rdi = *(u64*)(r8 + 0x1A0);
    /* b1983 */ pop(rcx);
    /* b1984 */ return fn_a6730(a0, a1, a2, a3, a4, a5); /* tail */
}

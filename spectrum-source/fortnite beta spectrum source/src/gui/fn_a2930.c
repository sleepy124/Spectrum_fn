// fn_a2930
// address 0xa2930  size 0x9d  instructions 37
// callers: fn_91c70
// calls:   fn_d5a00
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_a2930(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* a2930 */ push(rbp);
    /* a2931 */ rbp = rsi;
    /* a2934 */ esi ^= esi;
    /* a2936 */ push(rbx);
    /* a2937 */ rbx = rdi;
    /* a293a */ rdi = (u64)(rdi + 0x80);
    /* a2941 */ push(rax);
    /* a2942 */ *(u64*)(rdi - 0x80) &= 0x0;
    /* a2947 */ *(u64*)(rdi - 0x78) &= 0x0;
    /* a294c */ *(u64*)(rdi - 0x70) &= 0x0;
    /* a2951 */ *(u64*)(rdi - 0x68) &= 0x0;
    /* a2956 */ *(u64*)(rdi - 0x60) &= 0x0;
    /* a295b */ *(u64*)(rdi - 0x58) &= 0x0;
    /* a2960 */ *(u64*)(rdi - 0x30) &= 0x0;
    /* a2965 */ *(u64*)(rdi - 0x28) &= 0x0;
    /* a296a */ *(u64*)(rdi - 0x20) &= 0x0;
    /* a296f */ *(u64*)(rdi - 0x18) &= 0x0;
    /* a2974 */ *(u64*)(rdi + 0x8) &= 0x0;
    /* a2979 */ *(u64*)(rdi + 0x10) &= 0x0;
    /* a297e */ push(0x18);
    /* a2980 */ pop(rdx);
    /* a2981 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a2986 */ *(u64*)(rbx + 0x98) &= 0x0;
    /* a298e */ rdi = rbx;
    /* a2991 */ edx = 0xD8;
    /* a2996 */ *(u64*)(rbx + 0xA0) &= 0x0;
    /* a299e */ esi ^= esi;
    /* a29a0 */ *(u64*)(rbx + 0xA8) &= 0x0;
    /* a29a8 */ *(u64*)(rbx + 0xB0) &= 0x0;
    /* a29b0 */ *(u64*)(rbx + 0xB8) &= 0x0;
    /* a29b8 */ *(u64*)(rbx + 0xC0) &= 0x0;
    /* a29c0 */ fn_d5a00(a0, a1, a2, a3, a4, a5);
    /* a29c5 */ *(u64*)(rbx + 0x38) = rbp;
    /* a29c9 */ pop(rdx);
    /* a29ca */ pop(rbx);
    /* a29cb */ pop(rbp);
    /* a29cc */ return rax;
}

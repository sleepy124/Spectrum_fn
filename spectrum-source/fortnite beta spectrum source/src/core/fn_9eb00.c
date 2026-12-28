// fn_9eb00
// address 0x9eb00  size 0x79  instructions 36
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9eb00(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9eb00 */ eax = esi;
    /* 9eb02 */ rcx = rdx;
    /* 9eb05 */ esi += 0xC;
    /* 9eb08 */ r8d ^= r8d;
    /* 9eb0b */ rdx = (u64)(rdi rax + 0x4);
    /* 9eb10 */ eax = (u8)*(u8*)(rdx);
    /* 9eb13 */ edx = (u8)*(u8*)(rdx + 0x1);
    /* 9eb17 */ eax <<= 0x8;
    /* 9eb1a */ eax += edx;
    /* 9eb1c */ eax = (u16)ax;

    L_9eb1f:
    /* 9eb1f */ /* cmp r8d, eax */
    /* 9eb22 */ if (((s32)r8d >= (s32)eax)) goto L_9eb76;
    /* 9eb24 */ edx = esi;
    /* 9eb26 */ r9d = (s8)*(u8*)(rcx);
    /* 9eb2a */ r10d = (u8)*(u8*)(rdi rdx);
    /* 9eb2f */ /* cmp r10d, r9d */
    /* 9eb32 */ if ((r10d != r9d)) goto L_9eb6e;
    /* 9eb34 */ r10d = (u8)*(u8*)(rdi rdx + 0x1);
    /* 9eb3a */ r9d = (s8)*(u8*)(rcx + 0x1);
    /* 9eb3f */ /* cmp r10d, r9d */
    /* 9eb42 */ if ((r10d != r9d)) goto L_9eb6e;
    /* 9eb44 */ r10d = (u8)*(u8*)(rdi rdx + 0x2);
    /* 9eb4a */ r9d = (s8)*(u8*)(rcx + 0x2);
    /* 9eb4f */ /* cmp r10d, r9d */
    /* 9eb52 */ if ((r10d != r9d)) goto L_9eb6e;
    /* 9eb54 */ r10d = (u8)*(u8*)(rdi rdx + 0x3);
    /* 9eb5a */ r9d = (s8)*(u8*)(rcx + 0x3);
    /* 9eb5f */ /* cmp r10d, r9d */
    /* 9eb62 */ if ((r10d != r9d)) goto L_9eb6e;
    /* 9eb64 */ rdi = (u64)(rdi rdx + 0x8);
    /* 9eb69 */ return fn_9eaf0(a0, a1, a2, a3, a4, a5); /* tail */

    L_9eb6e:
    /* 9eb6e */ r8d++;
    /* 9eb71 */ esi += 0x10;
    /* 9eb74 */ goto L_9eb1f;

    L_9eb76:
    /* 9eb76 */ eax ^= eax;
    /* 9eb78 */ return rax;
}

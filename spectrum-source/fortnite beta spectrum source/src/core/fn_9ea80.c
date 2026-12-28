// fn_9ea80
// address 0x9ea80  size 0x6a  instructions 33
// callers: fn_9ff60
// calls:   fn_9e910, fn_9e930, fn_9e950, fn_9e980
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_9ea80(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 9ea80 */ push(rbx);
    /* 9ea81 */ ebx = edx;
    /* 9ea83 */ edx ^= edx;
    /* 9ea85 */ rsp -= 0x10;
    /* 9ea89 */ *(u64*)(rsp + 0x8) = rsi;
    /* 9ea8e */ eax = *(u32*)(rsp + 0xC);
    /* 9ea92 */ *(u64*)(rsp) = rdi;
    /* 9ea96 */ /* test eax, eax */
    /* 9ea98 */ if (((eax & eax) /* g */)) eax = edx;
    /* 9ea9b */ *(u32*)(rsp + 0x8) = eax;
    /* 9ea9f */ push(0x2);
    /* 9eaa1 */ pop(rsi);
    /* 9eaa2 */ rdi = rsp;
    /* 9eaa5 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* 9eaaa */ r11d = (u64)(rax + 0x1);
    /* 9eaae */ fn_9e910(a0, a1, a2, a3, a4, a5);
    /* 9eab3 */ r10d = (u8)al;
    /* 9eab7 */ ebx *= r10d;
    /* 9eabb */ r11d *= r10d;
    /* 9eabf */ esi = ebx;
    /* 9eac1 */ fn_9e930(a0, a1, a2, a3, a4, a5);
    /* 9eac6 */ esi = r10d;
    /* 9eac9 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* 9eace */ esi = r10d;
    /* 9ead1 */ /* asm: ebx, eax */
    /* 9ead2 */ fn_9e950(a0, a1, a2, a3, a4, a5);
    /* 9ead7 */ esi = (u64)(r11 rbx + 0x2);
    /* 9eadc */ eax -= ebx;
    /* 9eade */ /* asm: edx, eax */
    /* 9eadf */ fn_9e980(a0, a1, a2, a3, a4, a5);
    /* 9eae4 */ rsp += 0x10;
    /* 9eae8 */ pop(rbx);
    /* 9eae9 */ return rax;
}

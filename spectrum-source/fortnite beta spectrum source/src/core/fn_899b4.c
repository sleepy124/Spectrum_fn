// fn_899b4
// address 0x899b4  size 0x51  instructions 32
// callers: (none)
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_899b4(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 899b4 */ rsp -= 0x10;
    /* 899b8 */ rbx = *(u64*)(g_143850);
    /* 899bf */ *(u64*)(rsp + 0x8) = rdi;
    /* 899c4 */ /* test rdi, rdi */
    /* 899c7 */ if (((rdi & rdi) != 0)) goto L_899d3;
    /* 899c9 */ fn_84fd0(a0, a1, a2, a3, a4, a5);
    /* 899ce */ *(u64*)(rsp + 0x8) = rax;

    L_899d3:
    /* 899d3 */ ecx = *(u32*)(rbx + 0x1E60);
    /* 899d9 */ /* cmp ecx, *(u32*)(rbx + 0x1E64) */
    /* 899df */ if ((ecx != *(u32*)(rbx + 0x1E64))) goto L_ext_89a4b; /* outside */
    /* 899e1 */ ebp = (u64)(rcx + 0x1);
    /* 899e4 */ /* test ecx, ecx */
    /* 899e6 */ if (((ecx & ecx) != 0)) goto L_899f2;
    /* 899e8 */ push(0x8);
    /* 899ea */ pop(rax);
    /* 899eb */ /* cmp ebp, eax */
    /* 899ed */ if (((s32)ebp < (s32)eax)) ebp = eax;
    /* 899f0 */ goto L_ext_89a05;

    L_899f2:
    /* 899f2 */ eax = ecx;
    /* 899f4 */ push(0x2);
    /* 899f6 */ pop(rsi);
    /* 899f7 */ /* sign extend for idiv */
    /* 899f8 */ /* rax = rdx:rax s/ esi */
    /* 899fa */ eax += ecx;
    /* 899fc */ /* cmp eax, ebp */
    /* 899fe */ if (((s32)eax >= (s32)ebp)) ebp = eax;
    /* 89a01 */ /* cmp ecx, ebp */
    /* 89a03 */ if (((s32)ecx >= (s32)ebp)) goto L_ext_89a4b; /* outside */
    /* 89a05 */ rdi = (s32)ebp;
    /* 89a08 */ rdi <<= 0x3;
    /* 89a0c */ fn_87a80(a0, a1, a2, a3, a4, a5);
    /* 89a11 */ rsi = *(u64*)(rbx + 0x1E68);
}

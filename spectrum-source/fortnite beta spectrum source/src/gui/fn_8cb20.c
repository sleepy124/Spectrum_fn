// fn_8cb20
// address 0x8cb20  size 0x6d  instructions 34
// callers: fn_9e320
// calls:   fn_838f0, fn_89b00, fn_8cae0
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_8cb20(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 8cb20 */ fn_8cae0(a0, a1, a2, a3, a4, a5);
    /* 8cb25 */ r10 = *(u64*)(g_143850);
    /* 8cb2c */ rsi = rdi;
    /* 8cb2f */ r11 = rdi;
    /* 8cb32 */ r8 = (s32)eax;
    /* 8cb35 */ rdx = r8;
    /* 8cb38 */ r8 <<= 0x3;

    L_8cb3c:
    /* 8cb3c */ /* test edx, edx */
    /* 8cb3e */ if (((edx & edx) /* s */)) goto L_8cb8a;
    /* 8cb40 */ rax = *(u64*)(r10 + 0x1338);
    /* 8cb47 */ r9 = *(u64*)(rax r8);
    /* 8cb4b */ ecx = *(u32*)(r9 + 0x14);
    /* 8cb4f */ /* ecx, 0x18 */
    /* 8cb53 */ if (/* b */ flags) goto L_8cb82;
    /* 8cb55 */ rdi = r9;
    /* 8cb58 */ fn_89b00(a0, a1, a2, a3, a4, a5);
    /* 8cb5d */ /* test al, al */
    /* 8cb5f */ if (((al & al) == 0)) goto L_8cb8a;
    /* 8cb61 */ rdi = r9;
    /* 8cb64 */ fn_838f0(a0, a1, a2, a3, a4, a5);
    /* 8cb69 */ /* test al, al */
    /* 8cb6b */ if (((al & al) == 0)) goto L_8cb82;
    /* 8cb6d */ eax = *(u32*)(rsi + 0x14);
    /* 8cb70 */ ecx >>= 0x19;
    /* 8cb73 */ ecx &= 0x1;
    /* 8cb76 */ eax >>= 0x19;
    /* 8cb79 */ eax &= 0x1;
    /* 8cb7c */ /* cmp eax, ecx */
    /* 8cb7e */ if (((s32)eax >= (s32)ecx)) r11 = r9;

    L_8cb82:
    /* 8cb82 */ edx--;
    /* 8cb84 */ r8 -= 0x8;
    /* 8cb88 */ goto L_8cb3c;

    L_8cb8a:
    /* 8cb8a */ /* asm: r11, rax */
    /* 8cb8c */ return rax;
}

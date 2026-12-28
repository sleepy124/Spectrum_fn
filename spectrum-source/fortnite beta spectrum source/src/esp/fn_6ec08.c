// fn_6ec08
// address 0x6ec08  size 0x5f  instructions 38
// callers: fn_63810, fn_69c0e, fn_6c071_heal, fn_6d197_fortweaponpickaxeathena
// calls:   fn_6f23e
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_6ec08(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 6ec08 */ push(rbp);
    /* 6ec09 */ rbp = rdi;
    /* 6ec0c */ push(rbx);
    /* 6ec0d */ rbx = rsi;
    /* 6ec10 */ push(rcx);
    /* 6ec11 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ec16 */ /* test eax, eax */
    /* 6ec18 */ if (((eax & eax) == 0)) goto L_ext_6ec67; /* outside */
    /* 6ec1a */ rdi = rbx;
    /* 6ec1d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ec22 */ /* test eax, eax */
    /* 6ec24 */ if (((eax & eax) == 0)) goto L_ext_6ec67; /* outside */
    /* 6ec26 */ rbp = *(u64*)(rbp + 0x10);
    /* 6ec2a */ rdi = rbp;
    /* 6ec2d */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6ec32 */ /* test eax, eax */
    /* 6ec34 */ if (((eax & eax) == 0)) goto L_ext_6ec67; /* outside */
    /* 6ec36 */ eax = *(u32*)(rbx + 0x38);
    /* 6ec39 */ ecx = *(u32*)(rbp + 0x38);
    /* 6ec3c */ /* test eax, eax */
    /* 6ec3e */ if (((eax & eax) /* s */)) goto L_6ec44;
    /* 6ec40 */ /* cmp eax, ecx */
    /* 6ec42 */ if (((s32)eax <= (s32)ecx)) goto L_6ec48;

    L_6ec44:
    /* 6ec44 */ eax ^= eax;
    /* 6ec46 */ goto L_ext_6ec67;

    L_6ec48:
    /* 6ec48 */ rdx = *(u64*)(rbp + 0x30);
    /* 6ec4c */ /* cmp ecx, 0x1FF */
    /* 6ec52 */ if (((s32)ecx > (s32)0x1FF)) goto L_6ec44;
    /* 6ec54 */ /* test rdx, rdx */
    /* 6ec57 */ if (((rdx & rdx) == 0)) goto L_6ec44;
    /* 6ec59 */ rbx += 0x30;
    /* 6ec5d */ /* cmp *(u64*)(rdx rax * 8), rbx */
    /* 6ec61 */ al = ((*(u64*)(rdx rax * 8) == rbx) ? 1 : 0); /* sete */
    /* 6ec64 */ eax = (u8)al;
    /* 6ec67 */ pop(rdx);
    /* 6ec68 */ pop(rbx);
    /* 6ec69 */ pop(rbp);
    /* 6ec6a */ return rax;
}

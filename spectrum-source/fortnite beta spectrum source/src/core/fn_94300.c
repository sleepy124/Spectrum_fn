// fn_94300
// address 0x94300  size 0x3  instructions 35
// callers: fn_99e40_navupdatewindowing
// global g_143850 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_94300(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 94300 */ r9 = rsi;
    /* 94303 */ r8 = *(u64*)(g_143850);
    /* 9430a */ esi = ecx;
    /* 9430c */ edx |= 0xFFFFFFFF;
    /* 9430f */ /* test rdi, rdi */
    /* 94312 */ if (((rdi & rdi) != 0)) goto L_ext_9431f; /* outside */
    /* 94314 */ eax = *(u32*)(r8 + 0x1340);
    /* 9431b */ eax--;
    /* 9431d */ goto L_ext_94339;
    /* 9431f */ /* test *(u8*)(rdi + 0x17), 0x1 */
    /* 94323 */ if (((*(u8*)(rdi + 0x17) & 0x1) == 0)) goto L_ext_94330; /* outside */
    /* 94325 */ rdi = *(u64*)(rdi + 0x3A0);
    /* 9432c */ edx ^= edx;
    /* 9432e */ goto L_ext_9431f;
    /* 94330 */ eax = (s16)*(u16*)(rdi + 0xE2);
    /* 94337 */ eax += edx;
    /* 94339 */ rdx = (s32)eax;
    /* 9433c */ rdx <<= 0x3;
    /* 94340 */ /* test eax, eax */
    /* 94342 */ if (((eax & eax) /* s */)) goto L_ext_94372; /* outside */
    /* 94344 */ rcx = *(u64*)(r8 + 0x1348);
    /* 9434b */ rdi = *(u64*)(rcx rdx);
    /* 9434f */ /* cmp rdi, r9 */
    /* 94352 */ if ((rdi == r9)) goto L_ext_9436a; /* outside */
    /* 94354 */ /* cmp *(u8*)(rdi + 0xCD), 0x0 */
    /* 9435b */ if ((*(u8*)(rdi + 0xCD) == 0x0)) goto L_ext_9436a; /* outside */
    /* 9435d */ ecx = *(u32*)(rdi + 0x14);
    /* 94360 */ ecx = ~ecx;
    /* 94362 */ ecx &= 0x10200;
    /* 94368 */ if (/* ne */ flags) goto L_ext_94374; /* outside */
    /* 9436a */ eax--;
    /* 9436c */ rdx -= 0x8;
    /* 94370 */ goto L_ext_94340;
    /* 94372 */ edi ^= edi;
    /* 94374 */ return fn_94000(a0, a1, a2, a3, a4, a5); /* tail */
}

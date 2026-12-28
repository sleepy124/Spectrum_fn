// fn_70390_data_goldhen_spectrum_active_bin
// address 0x70390  size 0xc1  instructions 55
// callers: fn_6a9d0
// calls:   fn_6fc30, fn_6fd90, fn_70000_data_goldhen_spectrum, fn_70070, fn_70090_data_goldhen_spectrum_config_02d, fn_70120_loaded_config_02d
// str 0x78817 "/data/GoldHEN/Spectrum/active.bin"
// str 0x788aa "No config loaded"
// str 0x788bb "Folder unavailable"
// str 0x788ce "Missing/invalid file"
// global g_6fc10 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_70390_data_goldhen_spectrum_active_bin(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 70390 */ push(rbx);
    /* 70391 */ rbx = (u64)&g_6fc10;
    /* 70398 */ rax = (u64)(rbx - 0x14000);
    /* 7039f */ rsp -= 0x10;
    /* 703a3 */ push(0x1);
    /* 703a5 */ pop(rdx);
    /* 703a6 */ /* asm: dword ptr [rax], edx */
    /* 703a8 */ /* test edx, edx */
    /* 703aa */ if (((edx & edx) != 0)) goto L_ext_70451; /* outside */
    /* 703b0 */ *(u32*)(rax + 0x8) = 0x1;
    /* 703b7 */ rbx -= 0x13FE0;
    /* 703be */ rsi = (u64)&str_788aa; /* "No config loaded" */
    /* 703c5 */ rdi = rbx;
    /* 703c8 */ fn_70070(a0, a1, a2, a3, a4, a5);
    /* 703cd */ fn_70000_data_goldhen_spectrum(a0, a1, a2, a3, a4, a5);
    /* 703d2 */ /* test eax, eax */
    /* 703d4 */ if (((eax & eax) != 0)) goto L_703ea;
    /* 703d6 */ rsp += 0x10;
    /* 703da */ rdi = rbx;
    /* 703dd */ rsi = (u64)&str_788bb; /* "Folder unavailable" */
    /* 703e4 */ pop(rbx);
    /* 703e5 */ return fn_70070(a0, a1, a2, a3, a4, a5); /* tail */

    L_703ea:
    /* 703ea */ push(0x10);
    /* 703ec */ pop(rdx);
    /* 703ed */ rdi = (u64)&str_78817; /* "/data/GoldHEN/Spectrum/active.bin" */
    /* 703f4 */ rsi = rsp;
    /* 703f7 */ fn_6fd90(a0, a1, a2, a3, a4, a5);
    /* 703fc */ /* test eax, eax */
    /* 703fe */ if (((eax & eax) == 0)) goto L_ext_70451; /* outside */
    /* 70400 */ /* cmp *(u32*)(rsp), 0x31414653 */
    /* 70407 */ if ((*(u32*)(rsp) != 0x31414653)) goto L_ext_70451; /* outside */
    /* 70409 */ /* cmp *(u32*)(rsp + 0x4), 0x1 */
    /* 7040e */ if ((*(u32*)(rsp + 0x4) != 0x1)) goto L_ext_70451; /* outside */
    /* 70410 */ r9d = *(u32*)(rsp + 0x8);
    /* 70415 */ eax = (u64)(r9 - 0x1);
    /* 70419 */ /* cmp eax, 0x9 */
    /* 7041c */ if (((u32)eax > (u32)0x9)) goto L_ext_70451; /* outside */
    /* 7041e */ push(0xC);
    /* 70420 */ pop(rsi);
    /* 70421 */ rdi = rsp;
    /* 70424 */ fn_6fc30(a0, a1, a2, a3, a4, a5);
    /* 70429 */ /* cmp *(u32*)(rsp + 0xC), eax */
    /* 7042d */ if ((*(u32*)(rsp + 0xC) != eax)) goto L_ext_70451; /* outside */
    /* 7042f */ edi = r9d;
    /* 70432 */ fn_70090_data_goldhen_spectrum_config_02d(a0, a1, a2, a3, a4, a5);
    /* 70437 */ /* test eax, eax */
    /* 70439 */ if (((eax & eax) == 0)) goto L_70442;
    /* 7043b */ fn_70120_loaded_config_02d(a0, a1, a2, a3, a4, a5);
    /* 70440 */ goto L_ext_70451;

    L_70442:
    /* 70442 */ rsi = (u64)&str_788ce; /* "Missing/invalid file" */
    /* 70449 */ rdi = rbx;
    /* 7044c */ fn_70070(a0, a1, a2, a3, a4, a5);
    /* 70451 */ rsp += 0x10;
    /* 70455 */ pop(rbx);
    /* 70456 */ return rax;
}

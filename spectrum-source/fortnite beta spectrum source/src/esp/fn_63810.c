// fn_63810
// address 0x63810  size 0x2cb  instructions 165
// callers: fn_e3438_waiting_stable_playable_character
// calls:   fn_67188, fn_67e9b, fn_69c0e, fn_6a1b2, fn_6a5ca, fn_6b10e, fn_6b45b_chams_unavailable_player_mesh_rejected, fn_6bbea, fn_6c071_heal, fn_6c25c, fn_6c421, fn_6c5d5, fn_6ca98, fn_6d197_fortweaponpickaxeathena, fn_6d63e, fn_6d857, fn_6d958_getskinnedmeshcomponentsforparttype, fn_6da59, fn_6e068, fn_6e127, fn_6e1e4, fn_6e2a0, fn_6e40c, fn_6e608_gamepad_righttrigger, fn_6e6ad, fn_6e751_playercontroller, fn_6e7f2, fn_6e8f5, fn_6ea5b_fortpickup, fn_6eaca, fn_6eb37_foot_r, fn_6eba0, fn_6ec08, fn_6ec6b, fn_6ecce, fn_6ed29, fn_6eeb9, fn_6eefb, fn_6ef72, fn_6efac, fn_6efe6, fn_6f054, fn_6f14d, fn_6f1a7, fn_6f21b, fn_6f23e, fn_6f260, fn_6f281, fn_6f2c3, fn_6f318, fn_6f341, fn_6f366, fn_7770_todm_now_using_loaded_map, imp_1c980, imp_1c9b0
// global g_3d810 (width 8)
// global g_74070 (width 8)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_63810(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 63810 */ push(r15);
    /* 63812 */ push(r14);
    /* 63814 */ push(r13);
    /* 63816 */ push(r12);
    /* 63818 */ push(rbp);
    /* 63819 */ push(rbx);
    /* 6381a */ rsp -= 0x2F8;
    /* 63821 */ *(u64*)(rsp + 0x20) = rdi;
    /* 63826 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6382b */ /* test eax, eax */
    /* 6382d */ if (((eax & eax) == 0)) goto L_ext_65a7e; /* outside */
    /* 63833 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 63838 */ /* test rax, rax */
    /* 6383b */ if (((rax & rax) != 0)) goto L_63851;
    /* 6383d */ rax = (u64)&g_3d810;
    /* 63844 */ /* cmp *(u8*)(rax + 0xB320), 0x0 */
    /* 6384b */ if ((*(u8*)(rax + 0xB320) == 0x0)) goto L_ext_65a7e; /* outside */

    L_63851:
    /* 63851 */ fn_6c5d5(a0, a1, a2, a3, a4, a5);
    /* 63856 */ /* test eax, eax */
    /* 63858 */ if (((eax & eax) == 0)) goto L_ext_65a7e; /* outside */
    /* 6385e */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 63863 */ ecx = *(u32*)(rax + 0x4);
    /* 63866 */ *(u32*)(rsp + 0x74) = ecx;
    /* 6386a */ /* test ecx, ecx */
    /* 6386c */ if (((ecx & ecx) != 0)) goto L_ext_65a7e; /* outside */
    /* 63872 */ *(u32*)(rax + 0x4) = 0x1;
    /* 63879 */ fn_6f341(a0, a1, a2, a3, a4, a5);
    /* 6387e */ *(u64*)(rsp + 0x8) = rax;
    /* 63883 */ /* asm: rdi, rax */
    /* 63885 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6388a */ *(u32*)(rsp + 0x88) = eax;
    /* 63891 */ /* test eax, eax */
    /* 63893 */ if (((eax & eax) == 0)) goto L_ext_65a75; /* outside */
    /* 63899 */ rdi = *(u64*)(rsp + 0x20);
    /* 6389e */ fn_6f054(a0, a1, a2, a3, a4, a5);
    /* 638a3 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 638a8 */ rdi = *(u64*)(rsp + 0x8);
    /* 638ad */ rdx = (u64)(rax + 0x6388);
    /* 638b4 */ rsi = (u64)(rax + 0x6384);
    /* 638bb */ *(u64*)(rsp + 0x28) = rax;
    /* 638c0 */ fn_6e751_playercontroller(a0, a1, a2, a3, a4, a5);
    /* 638c5 */ rax = *(u64*)(rsp + 0x28);
    /* 638ca */ *(u32*)(rax + 0x6380) &= 0x0;
    /* 638d1 */ imp_1c980(a0, a1, a2, a3, a4, a5);
    /* 638d6 */ rcx = *(u64*)(rsp + 0x28);
    /* 638db */ rdi = *(u64*)(rsp + 0x8);
    /* 638e0 */ *(u64*)(rcx + 0xAD88) = rax;
    /* 638e7 */ /* asm: rcx, rax */
    /* 638e9 */ rcx = *(u64*)(g_74070);
    /* 638f0 */ *(u64*)(rax + 0xAD98) = rcx;
    /* 638f7 */ fn_6c25c(a0, a1, a2, a3, a4, a5);
    /* 638fc */ rdi = *(u64*)(rsp + 0x8);
    /* 63901 */ fn_69c0e(a0, a1, a2, a3, a4, a5);
    /* 63906 */ fn_6f366(a0, a1, a2, a3, a4, a5);
    /* 6390b */ /* asm: rbx, rax */
    /* 6390d */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 63912 */ /* test eax, eax */
    /* 63914 */ if (((eax & eax) != 0)) goto L_ext_63adb; /* outside */
    /* 6391a */ /* cmp *(u32*)(rbx + 0xF8E8), 0x0 */
    /* 63921 */ if ((*(u32*)(rbx + 0xF8E8) == 0x0)) goto L_63950;
    /* 63923 */ /* cmp *(u32*)(rbx + 0x28), 0x0 */
    /* 63927 */ if ((*(u32*)(rbx + 0x28) == 0x0)) goto L_63950;
    /* 63929 */ rax = (u64)&g_3d810;
    /* 63930 */ /* cmp *(u8*)(rax + 0xB408), 0x0 */
    /* 63937 */ if ((*(u8*)(rax + 0xB408) == 0x0)) goto L_63950;
    /* 63939 */ /* cmp *(u8*)(rax + 0xB604), 0x0 */
    /* 63940 */ if ((*(u8*)(rax + 0xB604) != 0x0)) goto L_63950;
    /* 63942 */ rdi = *(u64*)(rsp + 0x8);
    /* 63947 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 6394c */ /* test eax, eax */
    /* 6394e */ if (((eax & eax) != 0)) goto L_6395a;

    L_63950:
    /* 63950 */ fn_6e127(a0, a1, a2, a3, a4, a5);
    /* 63955 */ goto L_ext_63adb;

    L_6395a:
    /* 6395a */ rax = *(u64*)(rsp + 0x8);
    /* 6395f */ r12d ^= r12d;
    /* 63962 */ rbp = *(u64*)(rax + 0x310);
    /* 63969 */ rdi = rbp;
    /* 6396c */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 63971 */ /* test eax, eax */
    /* 63973 */ if (((eax & eax) == 0)) goto L_6397c;
    /* 63975 */ r12 = *(u64*)(rbp + 0x9F0);

    L_6397c:
    /* 6397c */ rdi = rbp;
    /* 6397f */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 63984 */ /* test eax, eax */
    /* 63986 */ if (((eax & eax) == 0)) goto L_63950;
    /* 63988 */ rax = *(u64*)(rsp + 0x8);
    /* 6398d */ /* cmp rbp, *(u64*)(rax + 0xAF0) */
    /* 63994 */ if ((rbp != *(u64*)(rax + 0xAF0))) goto L_63950;
    /* 63996 */ rdi = r12;
    /* 63999 */ fn_6d197_fortweaponpickaxeathena(a0, a1, a2, a3, a4, a5);
    /* 6399e */ /* test eax, eax */
    /* 639a0 */ if (((eax & eax) == 0)) goto L_63950;
    /* 639a2 */ r13 = (u64)&g_3d810;
    /* 639a9 */ rax = *(u64*)(r13 + 0xAF10);
    /* 639b0 */ rdi = rbp;
    /* 639b3 */ rax += 0x8D43558;
    /* 639b9 */ call rax;
    /* 639bb */ /* test al, al */
    /* 639bd */ if (((al & al) != 0)) goto L_63950;
    /* 639bf */ *(u32*)(rbx + 0xF8EC) = 0x1;
    /* 639c9 */ rdi = *(u64*)(rsp + 0x8);
    /* 639ce */ rsi = (u64)(rsp + 0x1D0);
    /* 639d6 */ fn_67188(a0, a1, a2, a3, a4, a5);
    /* 639db */ *(u32*)(rbx + 0xF8EC) &= 0x0;
    /* 639e2 */ /* test eax, eax */
    /* 639e4 */ if (((eax & eax) == 0)) goto L_63950;
    /* 639ea */ fn_6efe6(a0, a1, a2, a3, a4, a5);
    /* 639ef */ /* test eax, eax */
    /* 639f1 */ if (((eax & eax) != 0)) goto L_63950;
    /* 639f7 */ /* cmp *(u32*)(rbx + 0xF8E8), 0x0 */
    /* 639fe */ if ((*(u32*)(rbx + 0xF8E8) == 0x0)) goto L_63950;
    /* 63a04 */ /* cmp *(u32*)(rbx + 0x28), 0x0 */
    /* 63a08 */ if ((*(u32*)(rbx + 0x28) == 0x0)) goto L_63950;
    /* 63a0e */ /* cmp *(u8*)(r13 + 0xB408), 0x0 */
    /* 63a16 */ if ((*(u8*)(r13 + 0xB408) == 0x0)) goto L_63950;
    /* 63a1c */ rdi = *(u64*)(rsp + 0x8);
    /* 63a21 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 63a26 */ /* test eax, eax */
    /* 63a28 */ if (((eax & eax) == 0)) goto L_63950;
    /* 63a2e */ rax = *(u64*)(rsp + 0x8);
    /* 63a33 */ /* cmp rbp, *(u64*)(rax + 0x310) */
    /* 63a3a */ if ((rbp != *(u64*)(rax + 0x310))) goto L_63950;
    /* 63a40 */ rdi = rbp;
    /* 63a43 */ fn_6f23e(a0, a1, a2, a3, a4, a5);
    /* 63a48 */ /* test eax, eax */
    /* 63a4a */ if (((eax & eax) == 0)) goto L_63950;
    /* 63a50 */ /* cmp r12, *(u64*)(rbp + 0x9F0) */
    /* 63a57 */ if ((r12 != *(u64*)(rbp + 0x9F0))) goto L_63950;
    /* 63a5d */ rdi = *(u64*)(rsp + 0x8);
    /* 63a62 */ fn_6e6ad(a0, a1, a2, a3, a4, a5);
    /* 63a67 */ /* test eax, eax */
    /* 63a69 */ if (((eax & eax) != 0)) goto L_ext_63adb; /* outside */
    /* 63a6b */ fn_6e127(a0, a1, a2, a3, a4, a5);
    /* 63a70 */ rdi = *(u64*)(rsp + 0x8);
    /* 63a75 */ fn_6e608_gamepad_righttrigger(a0, a1, a2, a3, a4, a5);
    /* 63a7a */ /* test eax, eax */
    /* 63a7c */ if (((eax & eax) != 0)) goto L_ext_63adb; /* outside */
    /* 63a7e */ rax = *(u64*)(rbp);
    /* 63a82 */ /* test rax, rax */
    /* 63a85 */ if (((rax & rax) == 0)) goto L_ext_63adb; /* outside */
    /* 63a87 */ rax = *(u64*)(rax + 0x748);
    /* 63a8e */ /* test rax, rax */
    /* 63a91 */ if (((rax & rax) == 0)) goto L_ext_63adb; /* outside */
    /* 63a93 */ rcx = *(u64*)(rsp + 0x8);
    /* 63a98 */ esi ^= esi;
    /* 63a9a */ rdi = rbp;
    /* 63a9d */ edx = *(u32*)(rcx + 0xC);
    /* 63aa0 */ *(u64*)(rbx + 0xF960) = rcx;
    /* 63aa7 */ *(u64*)(rbx + 0xF950) = rbp;
    /* 63aae */ *(u32*)(rbx + 0xF970) = edx;
    /* 63ab4 */ edx = *(u32*)(rbp + 0xC);
    /* 63ab7 */ *(u64*)(rbx + 0xF958) = r12;
    /* 63abe */ *(u32*)(rbx + 0xF968) = edx;
    /* 63ac4 */ edx = *(u32*)(r12 + 0xC);
    /* 63ac9 */ *(u32*)(rbx + 0xF974) = 0x1;
    /* 63ad3 */ *(u32*)(rbx + 0xF96C) = edx;
    /* 63ad9 */ call rax;
    /* 63adb */ fn_6d857(a0, a1, a2, a3, a4, a5);
    /* 63ae0 */ fn_6ed29(a0, a1, a2, a3, a4, a5);
    /* 63ae5 */ /* test eax, eax */
    /* 63ae7 */ if (((eax & eax) != 0)) goto L_ext_63af5; /* outside */
    /* 63ae9 */ rdi = *(u64*)(rsp + 0x20);
    /* 63aee */ esi ^= esi;
    /* 63af0 */ fn_6c421(a0, a1, a2, a3, a4, a5);
    /* 63af5 */ fn_6f366(a0, a1, a2, a3, a4, a5);
}

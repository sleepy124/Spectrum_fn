// fn_18680
// address 0x18680  size 0xf0  instructions 543
// callers: (none)
// global g_36165 (width 8)
// global g_41f14 (width 1)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_18680(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 18680 */ if (/* ae */ flags) goto L_186f5;
    /* 186d3 */ if (/* e */ flags) goto L_186df;
    /* 186de */ ebp = (s32)*(u32*)(rcx + 0x61);
    /* 186e1 */ /* asm: byte ptr [rdi], dx */
    /* 186e2 */ /* asm: esi, dword ptr [rbx + 0x74], 0x6f72505f */
    /* 186e9 */ if (/* ae */ flags) goto L_18760;
    /* 186ed */ /* asm: dx, dword ptr [rsi] */
    /* 186ee */ if (/* b */ flags) goto L_186fa;

    L_186f5:
    /* 186f5 */ push(r11);
    /* 186f7 */ if (/* o */ flags) goto L_1875e;
    /* 186f9 */ ebp = (s32)*(u32*)(rcx + 0x61);
    /* 186fc */ /* asm: byte ptr [rdi], dx */
    /* 186fd */ /* asm: esi, dword ptr [rbx + 0x74], 0x6f72505f */
    /* 18704 */ if (/* e */ flags) goto L_1876b;
    /* 18706 */ esi = (s32)*(u32*)(rdi rbp * 2 + 0x72);
    /* 1870a */ al |= *(u8*)(rcx + 0x49);
    /* 18758 */ if (/* ae */ flags) goto L_ext_1879b; /* outside */
    /* 1875a */ al |= *(u8*)(r9 + 0x49);

    L_1876b:
    /* 1876b */ *(u8*)(rdx) ^= dh;
    /* 1876d */ al |= *(u8*)(rcx + 0x49);
    /* 1879b */ /* asm: esp, dword ptr [rbp + 0x5f], 0x49 */
    /* 1879f */ esp = (s32)*(u32*)(rbp + 0x4B);
    /* 187a2 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x65694c5f */
    /* 187a9 */ if (/* ne */ flags) goto L_ext_1881f; /* outside */
    /* 187ab */ /* asm: dx, byte ptr gs:[rsi] */
    /* 1881f */ if (/* ae */ flags) goto L_ext_18881; /* outside */
    /* 18822 */ if (/* b */ flags) goto L_ext_18888; /* outside */
    /* 18826 */ if (/* b */ flags) goto L_ext_1889e; /* outside */
    /* 18829 */ if (/* ae */ flags) goto L_ext_18835; /* outside */
    /* 1882b */ /* asm: esi, dword ptr [r10 + 0x63], 0x74666172 */
    /* 18833 */ push(rbx);
    /* 18836 */ al |= *(u8*)(rcx + 0x69);
    /* 18839 */ if (/* b */ flags) goto L_ext_1889e; /* outside */
    /* 1883b */ if (/* b */ flags) goto L_ext_1889e; /* outside */
    /* 1883d */ if (/* e */ flags) goto L_ext_18881; /* outside */
    /* 18840 */ push(rbx);
    /* 18842 */ push(rbp);
    /* 18843 */ al |= *(u8*)(r9 + 0x69);
    /* 18847 */ if (/* b */ flags) goto L_ext_18893; /* outside */
    /* 18849 */ /* asm: byte ptr [rdi], dx */
    /* 1884b */ /* asm: byte ptr [rdi], dx */
    /* 1884c */ if (/* ns */ flags) goto L_ext_188b4; /* outside */
    /* 1884e */ /* asm: esi, dword ptr [rbx + 0x68], 0x5449410a */
    /* 18855 */ /* asm: dx, dword ptr [rsi] */
    /* 18856 */ /* asm: esp, dword ptr [rbp + 0x6e], 0x50 */
    /* 1885a */ if (/* b */ flags) goto L_ext_188cb; /* outside */
    /* 1885c */ if (/* be */ flags) goto L_ext_188c7; /* outside */
    /* 1885e */ if (/* b */ flags) goto L_ext_1886c; /* outside */
    /* 18862 */ /* asm: byte ptr [rdi], dx */
    /* 18864 */ /* asm: dx, dword ptr [rsi] */
    /* 18865 */ if (/* b */ flags) goto L_ext_188d8; /* outside */
    /* 18869 */ if (/* ne */ flags) goto L_ext_188df; /* outside */
    /* 1886b */ /* asm: dx, dword ptr [rsi] */
    /* 1886c */ /* asm: dx, byte ptr [rsi] */
    /* 1886d */ push(rdi);
    /* 18881 */ if (/* ae */ flags) goto L_ext_1888d; /* outside */
    /* 18883 */ /* asm: dword ptr [rdi], dx */
    /* 18888 */ /* asm: dx, byte ptr [rsi] */
    /* 18889 */ if (/* e */ flags) goto L_ext_188cc; /* outside */
    /* 1888b */ if (/* ne */ flags) goto L_ext_188f1; /* outside */
    /* 1888d */ /* asm: ebp, dword ptr [rdi + 0x42], 0xa657361 */
    /* 18894 */ /* asm: dword ptr [rdi], dx */
    /* 1889e */ /* asm: ebp, dword ptr [rdi + 0x43], 0x65746e6f */
    /* 188a5 */ /* asm: dx, byte ptr [rsi] */
    /* 188a6 */ if (/* e */ flags) goto L_ext_188b2; /* outside */
    /* 188a8 */ /* asm: dword ptr [rdi], dx */
    /* 188aa */ if (/* o */ flags) goto L_ext_18918; /* outside */
    /* 188b2 */ if (/* b */ flags) goto L_ext_188be; /* outside */
    /* 188b4 */ /* asm: dx, byte ptr [rsi] */
    /* 188b6 */ ebp = (s32)*(u32*)(rcx + 0x65);
    /* 188b9 */ /* asm: dx, byte ptr [rsi] */
    /* 188ba */ if (/* e */ flags) goto L_ext_18913; /* outside */
    /* 188be */ if (/* o */ flags) goto L_ext_1892f; /* outside */
    /* 188c0 */ /* asm: dx, byte ptr [rsi] */
    /* 188c1 */ al |= *(u8*)(rcx + 0x6E);
    /* 188c4 */ /* asm: ebp, dword ptr [rbp + 0x50], 0x65736572 */
    /* 188cb */ if (/* e */ flags) goto L_ext_18940; /* outside */
    /* 188cd */ al |= *(u8*)(rcx + 0x6E);
    /* 188d0 */ /* asm: dx, byte ptr [rsi] */
    /* 188d1 */ /* asm: dx, dword ptr [rsi] */
    /* 188d2 */ if (/* ns */ flags) goto L_ext_18939; /* outside */
    /* 188d4 */ /* asm: dx, dword ptr fs:[rsi] */
    /* 188d7 */ if (/* o */ flags) goto L_ext_188e3; /* outside */
    /* 188d9 */ /* asm: dx, byte ptr [rsi] */
    /* 188db */ /* asm: dx, byte ptr [rsi] */
    /* 188dc */ /* asm: dx, dword ptr [rsi] */
    /* 188dd */ if (/* ns */ flags) goto L_ext_18944; /* outside */
    /* 188df */ /* asm: dx, dword ptr fs:[rsi] */
    /* 188e2 */ if (/* o */ flags) goto L_ext_18927; /* outside */
    /* 188e4 */ /* asm: dx, dword ptr [rsi] */
    /* 188e5 */ al |= *(u8*)(rcx + 0x6E);
    /* 188ea */ /* asm: dx, byte ptr [rsi] */
    /* 188eb */ if (/* ne */ flags) goto L_ext_1894e; /* outside */
    /* 188ed */ /* asm: byte ptr [rdi], dx */
    /* 188ee */ push(rdx);
    /* 188ef */ if (/* ne */ flags) goto L_ext_18961; /* outside */
    /* 188f3 */ push(rsp);
    /* 188f5 */ /* asm: dx, dword ptr [rsi] */
    /* 188f6 */ /* asm: esp, dword ptr [rbp + 0x6e], 0xa */
    /* 188fa */ if (/* b */ flags) goto L_ext_18960; /* outside */
    /* 18913 */ eax ^= 0x6E754731;
    /* 18918 */ al |= *(u8*)(rcx + 0x72);
    /* 18927 */ /* asm: dword ptr [rdi], dx */
    /* 18928 */ /* asm: dx, dword ptr [rsi] */
    /* 18929 */ if (/* b */ flags) goto L_ext_18990; /* outside */
    /* 1892e */ if (/* e */ flags) goto L_ext_189a4; /* outside */
    /* 18930 */ /* asm: byte ptr [rdi], dx */
    /* 18931 */ if (/* ne */ flags) goto L_ext_189a8; /* outside */
    /* 18935 */ al |= *(u8*)(rcx + 0x72);
    /* 18938 */ /* asm: dword ptr [rdi], dx */
    /* 18939 */ /* asm: dx, dword ptr [rsi] */
    /* 1893a */ if (/* b */ flags) goto L_ext_189a1; /* outside */
    /* 1893c */ push(rsp);
    /* 1893e */ if (/* b */ flags) goto L_ext_189b5; /* outside */
    /* 18940 */ ebp = (s32)*(u32*)(rbx + 0xA);
    /* 18943 */ if (/* b */ flags) goto L_ext_189b3; /* outside */
    /* 18946 */ /* asm: dx, dword ptr [rsi] */
    /* 18947 */ if (/* b */ flags) goto L_ext_189c2; /* outside */
    /* 1894e */ if (/* e */ flags) goto L_ext_189c3; /* outside */
    /* 18950 */ al |= *(u8*)(rcx + 0x72);
    /* 18953 */ if (/* b */ flags) goto L_ext_189c4; /* outside */
    /* 18955 */ if (/* a */ flags) goto L_ext_189ab; /* outside */
    /* 18957 */ if (/* ne */ flags) goto L_ext_189bb; /* outside */
    /* 18959 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 1895c */ if (/* be */ flags) goto L_ext_18968; /* outside */
    /* 1895e */ if (/* ae */ flags) goto L_ext_189c4; /* outside */
    /* 18961 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 18963 */ if (/* b */ flags) goto L_ext_18971; /* outside */
    /* 18967 */ if (/* ae */ flags) goto L_ext_189cd; /* outside */
    /* 1896a */ /* asm: dx, byte ptr gs:[rsi] */
    /* 1896c */ if (/* b */ flags) goto L_ext_189b3; /* outside */
    /* 18970 */ /* asm: dx, dword ptr [rsi] */
    /* 18971 */ al |= *(u8*)(rcx + 0x73);
    /* 18976 */ push(0x476E6F74);
    /* 18990 */ if (/* e */ flags) goto L_ext_1899c; /* outside */
    /* 18992 */ if (/* e */ flags) goto L_ext_189fd; /* outside */
    /* 18995 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 1899c */ if (/* o */ flags) goto L_ext_18a0d; /* outside */
    /* 1899e */ if (/* e */ flags) goto L_ext_189aa; /* outside */
    /* 189a0 */ if (/* ne */ flags) goto L_ext_18a07; /* outside */
    /* 189a3 */ /* asm: ebp, dword ptr [rdi + 0x50], 0x68636e75 */
    /* 189ab */ if (/* b */ flags) goto L_ext_18a20; /* outside */
    /* 189ae */ if (/* ns */ flags) goto L_ext_189f3; /* outside */
    /* 189b0 */ /* asm: dx, dword ptr [rsi] */
    /* 189b1 */ /* asm: dx, byte ptr [rsi] */
    /* 189b2 */ if (/* e */ flags) goto L_ext_18a19; /* outside */
    /* 189b4 */ /* asm: dx, byte ptr [rsi] */
    /* 189b5 */ if (/* e */ flags) goto L_ext_189c1; /* outside */
    /* 189b7 */ if (/* ne */ flags) goto L_ext_18a2c; /* outside */
    /* 189bb */ push(rdx);
    /* 189bd */ al |= *(u8*)(rcx + 0x75);
    /* 189c0 */ if (/* b */ flags) goto L_ext_18a31; /* outside */
    /* 189c2 */ if (/* b */ flags) goto L_ext_18a25; /* outside */
    /* 189cd */ if (/* e */ flags) goto L_ext_18a38; /* outside */
    /* 189cf */ if (/* e */ flags) goto L_ext_18a4a; /* outside */
    /* 189d1 */ al |= *(u8*)(rcx + 0x75);
    /* 189d4 */ if (/* b */ flags) goto L_ext_18a45; /* outside */
    /* 189d6 */ if (/* b */ flags) goto L_ext_18a39; /* outside */
    /* 189f3 */ if (/* b */ flags) goto L_ext_18a56; /* outside */
    /* 189f5 */ push(rax);
    /* 189f6 */ if (/* ne */ flags) goto L_ext_18a6a; /* outside */
    /* 189f8 */ ebp = (s32)*(u32*)(rax + 0x61);
    /* 189fb */ if (/* ae */ flags) goto L_ext_18a62; /* outside */
    /* 189fd */ /* asm: dx, dword ptr [rsi] */
    /* 189ff */ if (/* b */ flags) goto L_ext_18a75; /* outside */
    /* 18a01 */ /* asm: dx, byte ptr [rsi] */
    /* 18a02 */ /* asm: esi, dword ptr [rbp + riz*2 + 0xa], 0x6f727541 */
    /* 18a0a */ if (/* b */ flags) goto L_ext_18a6d; /* outside */
    /* 18a0d */ if (/* ne */ flags) goto L_ext_18a82; /* outside */
    /* 18a10 */ /* asm: dx, dword ptr [rsi] */
    /* 18a11 */ if (/* b */ flags) goto L_ext_18a74; /* outside */
    /* 18a13 */ push(rax);
    /* 18a14 */ if (/* ne */ flags) goto L_ext_18a88; /* outside */
    /* 18a16 */ ebp = (s32)*(u32*)(rax + 0x61);
    /* 18a19 */ if (/* ae */ flags) goto L_ext_18a80; /* outside */
    /* 18a1b */ if (/* ne */ flags) goto L_ext_18a8a; /* outside */
    /* 18a1e */ /* asm: byte ptr [rdi], dx */
    /* 18a1f */ /* asm: dx, dword ptr [rsi] */
    /* 18a21 */ if (/* b */ flags) goto L_ext_18a97; /* outside */
    /* 18a23 */ /* asm: dx, byte ptr [rsi] */
    /* 18a24 */ /* asm: esi, dword ptr [rbp + riz*2 + 0xa], 0x75667741 */
    /* 18a2c */ /* asm: byte ptr [rdi], dx */
    /* 18a2d */ if (/* ne */ flags) goto L_ext_18a93; /* outside */
    /* 18a30 */ /* asm: ecx, dword ptr [rdx], 0x42 */
    /* 18a34 */ ebp = (s32)*(u32*)(rbx + 0x54);
    /* 18a37 */ /* asm: dx, dword ptr [rsi] */
    /* 18a38 */ if (/* ne */ flags) goto L_ext_18a9d; /* outside */
    /* 18a3b */ al |= *(u8*)(rdx + 0x61);
    /* 18a3e */ /* asm: byte ptr [rdi], dx */
    /* 18a3f */ /* asm: byte ptr [rdi], dx */
    /* 18a40 */ if (/* b */ flags) goto L_ext_18a99; /* outside */
    /* 18a43 */ cl ^= *(u8*)(rdx);
    /* 18a4a */ if (/* ae */ flags) goto L_ext_18ac0; /* outside */
    /* 18a4c */ /* asm: esp, dword ptr [rbx + 0x53], 0x6c656968 */
    /* 18a56 */ if (/* ae */ flags) goto L_ext_18abd; /* outside */
    /* 18a58 */ al |= *(u8*)(rdx + 0x61);
    /* 18a5b */ /* asm: byte ptr [rdi], dx */
    /* 18a5c */ /* asm: byte ptr [rdi], dx */
    /* 18a5d */ /* asm: esi, dword ptr [rbx + 0x74], 0x68536369 */
    /* 18a64 */ /* asm: esp, dword ptr [rbp + 0x6c], 0x6d614764 */
    /* 18a6b */ if (/* o */ flags) goto L_ext_18ada; /* outside */
    /* 18a74 */ /* asm: dx, byte ptr [rsi] */
    /* 18a75 */ push(rsp);
    /* 18a76 */ /* asm: dx, dword ptr [rsi] */
    /* 18a77 */ if (/* a */ flags) goto L_ext_18ade; /* outside */
    /* 18a79 */ /* asm: byte ptr [rdi], dx */
    /* 18a7a */ if (/* b */ flags) goto L_ext_18aea; /* outside */
    /* 18a7d */ /* asm: dx, dword ptr [rsi] */
    /* 18a7e */ if (/* b */ flags) goto L_ext_18af9; /* outside */
    /* 18a82 */ /* asm: dword ptr [rdi], dx */
    /* 18a83 */ if (/* o */ flags) goto L_ext_18af2; /* outside */
    /* 18a88 */ al |= *(u8*)(rdx + 0x61);
    /* 18a8b */ if (/* b */ flags) goto L_ext_18afb; /* outside */
    /* 18a8d */ push(rsp);
    /* 18a8e */ /* asm: dx, dword ptr [rsi] */
    /* 18a8f */ if (/* a */ flags) goto L_ext_18af6; /* outside */
    /* 18a91 */ /* asm: byte ptr [rdi], dx */
    /* 18a97 */ /* asm: byte ptr [rdi], dx */
    /* 18a99 */ if (/* ns */ flags) goto L_ext_18aa5; /* outside */
    /* 18a9d */ if (/* ae */ flags) goto L_ext_18b04; /* outside */
    /* 18a9f */ /* asm: dx, byte ptr [rsi] */
    /* 18aa1 */ if (/* ae */ flags) goto L_ext_18b17; /* outside */
    /* 18aa5 */ /* asm: byte ptr [rdi], dx */
    /* 18aa6 */ push(rdx);
    /* 18aa7 */ /* asm: dx, dword ptr [rsi] */
    /* 18aa8 */ /* asm: dx, dword ptr [rsi] */
    /* 18aa9 */ if (/* e */ flags) goto L_ext_18ab5; /* outside */
    /* 18abd */ if (/* ae */ flags) goto L_ext_18b01; /* outside */
    /* 18ac0 */ if (/* ae */ flags) goto L_ext_18b27; /* outside */
    /* 18ac2 */ al |= *(u8*)(rdx + 0x61);
    /* 18ac5 */ if (/* e */ flags) goto L_ext_18b3b; /* outside */
    /* 18ac7 */ /* asm: byte ptr [rdi], dx */
    /* 18ac8 */ push(rax);
    /* 18ada */ if (/* ae */ flags) goto L_ext_18b1f; /* outside */
    /* 18adc */ push(0x61420A37);
    /* 18ae1 */ if (/* e */ flags) goto L_ext_18b57; /* outside */
    /* 18ae3 */ /* asm: byte ptr [rdi], dx */
    /* 18ae4 */ push(rax);
    /* 18aea */ if (/* b */ flags) goto L_ext_18b5a; /* outside */
    /* 18af2 */ push(rcx);
    /* 18af3 */ if (/* ne */ flags) goto L_ext_18b5a; /* outside */
    /* 18af5 */ if (/* ae */ flags) goto L_ext_18b6b; /* outside */
    /* 18af7 */ if (/* ae */ flags) goto L_ext_18b03; /* outside */
    /* 18afb */ if (/* e */ flags) goto L_ext_18b71; /* outside */
    /* 18afd */ /* asm: byte ptr [rdi], dx */
    /* 18afe */ push(rax);
    /* 18b01 */ if (/* ae */ flags) goto L_ext_18b76; /* outside */
    /* 18b03 */ push(rbx);
    /* 18b04 */ al ^= 0x33;
    /* 18b06 */ pop(rdi);
    /* 18b07 */ /* asm: dx, dword ptr [rsi] */
    /* 18b09 */ /* asm: byte ptr [rdi], dx */
    /* 18b0a */ /* asm: byte ptr [rdi], dx */
    /* 18b0b */ esi = (s32)*(u32*)(rcx rbp * 2 + 0x6F);
    /* 18b10 */ /* asm: dx, byte ptr [rsi] */
    /* 18b11 */ if (/* ae */ flags) goto L_ext_18b1d; /* outside */
    /* 18b17 */ /* asm: byte ptr [rdi], dx */
    /* 18b18 */ push(rax);
    /* 18b1d */ push(rbx);
    /* 18b1e */ al ^= 0x33;
    /* 18b20 */ pop(rdi);
    /* 18b21 */ push(rax);
    /* 18b27 */ if (/* ae */ flags) goto L_ext_18b9e; /* outside */
    /* 18b2a */ push(rax);
    /* 18b2b */ if (/* b */ flags) goto L_ext_18b92; /* outside */
    /* 18b2d */ if (/* b */ flags) goto L_ext_18b94; /* outside */
    /* 18b2f */ if (/* no */ flags) goto L_ext_18ba4; /* outside */
    /* 18b31 */ al |= *(u8*)(rdx + 0x61);
    /* 18b34 */ if (/* e */ flags) goto L_ext_18baa; /* outside */
    /* 18b36 */ /* asm: byte ptr [rdi], dx */
    /* 18b37 */ push(rax);
    /* 18b3b */ if (/* ae */ flags) goto L_ext_18b90; /* outside */
    /* 18b3d */ al ^= 0x33;
    /* 18b3f */ pop(rdi);
    /* 18b40 */ push(rcx);
    /* 18b41 */ if (/* ne */ flags) goto L_ext_18ba8; /* outside */
    /* 18b43 */ if (/* ae */ flags) goto L_ext_18bb9; /* outside */
    /* 18b45 */ esi = (s32)*(u32*)(r15 rbp * 2 + 0x72);
    /* 18b4a */ if (/* ae */ flags) goto L_ext_18b56; /* outside */
    /* 18b56 */ push(rbx);
    /* 18b57 */ al ^= 0x33;
    /* 18b59 */ pop(rdi);
    /* 18b5a */ push(rcx);
    /* 18b5b */ if (/* ne */ flags) goto L_ext_18bc2; /* outside */
    /* 18b5d */ if (/* ae */ flags) goto L_ext_18bd3; /* outside */
    /* 18b5f */ if (/* ae */ flags) goto L_ext_18b6b; /* outside */
    /* 18b6b */ push(rbx);
    /* 18b6c */ al ^= 0x33;
    /* 18b6e */ pop(rdi);
    /* 18b6f */ push(rbx);
    /* 18b90 */ al |= *(u8*)(rdx + 0x61);
    /* 18b93 */ if (/* e */ flags) goto L_ext_18c09; /* outside */
    /* 18b95 */ /* asm: byte ptr [rdi], dx */
    /* 18b96 */ push(rdx);
    /* 18b98 */ /* asm: dx, dword ptr [rsi] */
    /* 18b99 */ if (/* ns */ flags) goto L_ext_18bfc; /* outside */
    /* 18b9b */ /* asm: byte ptr [rdi], dx */
    /* 18ba4 */ push(rdx);
    /* 18ba5 */ /* asm: dx, dword ptr [rsi] */
    /* 18ba6 */ if (/* ns */ flags) goto L_ext_18c09; /* outside */
    /* 18ba8 */ /* asm: byte ptr [rdi], dx */
    /* 18ba9 */ /* asm: dx, dword ptr gs:[rsi] */
    /* 18bac */ /* asm: dx, byte ptr [rsi] */
    /* 18bad */ if (/* e */ flags) goto L_ext_18c14; /* outside */
    /* 18baf */ /* asm: dx, byte ptr [rsi] */
    /* 18bb0 */ if (/* e */ flags) goto L_ext_18bbc; /* outside */
    /* 18bb9 */ /* asm: dx, dword ptr [rsi] */
    /* 18bba */ if (/* ns */ flags) goto L_ext_18c1d; /* outside */
    /* 18bbc */ /* asm: byte ptr [rdi], dx */
    /* 18bc2 */ if (/* e */ flags) goto L_ext_18c30; /* outside */
    /* 18bc4 */ push(rdx);
    /* 18bc6 */ /* asm: dx, dword ptr [rsi] */
    /* 18bc7 */ if (/* ns */ flags) goto L_ext_18c2a; /* outside */
    /* 18bc9 */ /* asm: byte ptr [rdi], dx */
    /* 18bca */ if (/* b */ flags) goto L_ext_18c3d; /* outside */
    /* 18bce */ /* asm: dx, byte ptr [rsi] */
    /* 18bcf */ if (/* e */ flags) goto L_ext_18c36; /* outside */
    /* 18bd1 */ /* asm: dx, byte ptr [rsi] */
    /* 18bd2 */ al |= *(u8*)(rdx + 0x61);
    /* 18bd6 */ if (/* e */ flags) goto L_ext_18c4c; /* outside */
    /* 18bd8 */ /* asm: byte ptr [rdi], dx */
    /* 18bd9 */ push(rdx);
    /* 18bdb */ /* asm: dx, dword ptr [rsi] */
    /* 18bdc */ if (/* ns */ flags) goto L_ext_18c3f; /* outside */
    /* 18bde */ /* asm: byte ptr [rdi], dx */
    /* 18bfc */ if (/* ns */ flags) goto L_ext_18c5f; /* outside */
    /* 18bfe */ /* asm: byte ptr [rdi], dx */
    /* 18c09 */ if (/* ns */ flags) goto L_ext_18c6c; /* outside */
    /* 18c0b */ /* asm: byte ptr [rdi], dx */
    /* 18c36 */ push(rdx);
    /* 18c37 */ /* asm: dx, dword ptr [rsi] */
    /* 18c38 */ if (/* ns */ flags) goto L_ext_18c9b; /* outside */
    /* 18c3a */ /* asm: byte ptr [rdi], dx */
    /* 18c3b */ if (/* ne */ flags) goto L_ext_18ca0; /* outside */
    /* 18c3f */ /* asm: byte ptr [rdi], dx */
    /* 18c40 */ push(rdi);
    /* 18c4c */ if (/* e */ flags) goto L_ext_18cba; /* outside */
    /* 18c4e */ push(rdx);
    /* 18c50 */ /* asm: dx, dword ptr [rsi] */
    /* 18c51 */ if (/* ns */ flags) goto L_ext_18cb4; /* outside */
    /* 18c53 */ /* asm: byte ptr [rdi], dx */
    /* 18c54 */ if (/* s */ flags) goto L_ext_18cc8; /* outside */
    /* 18c58 */ if (/* b */ flags) goto L_ext_18cc4; /* outside */
    /* 18c5b */ /* asm: dx, byte ptr gs:[rsi] */
    /* 18c5d */ esp = (s32)*(u32*)(rbp + 0x46);
    /* 18c60 */ if (/* b */ flags) goto L_ext_18cd1; /* outside */
    /* 18c62 */ /* asm: dx, byte ptr [rsi] */
    /* 18c63 */ if (/* e */ flags) goto L_ext_18cca; /* outside */
    /* 18c65 */ /* asm: dx, byte ptr [rsi] */
    /* 18c66 */ al |= *(u8*)(rdx + 0x61);
    /* 18c6a */ if (/* e */ flags) goto L_ext_18ce0; /* outside */
    /* 18c6c */ /* asm: byte ptr [rdi], dx */
    /* 18c6d */ push(rdx);
    /* 18c6f */ /* asm: dx, dword ptr [rsi] */
    /* 18c70 */ if (/* ns */ flags) goto L_ext_18cd3; /* outside */
    /* 18c72 */ /* asm: byte ptr [rdi], dx */
    /* 18c9b */ if (/* e */ flags) goto L_ext_18d10; /* outside */
    /* 18c9d */ push(rbp);
    /* 18c9e */ al |= *(u8*)(r10 + 0x61);
    /* 18ca2 */ if (/* e */ flags) goto L_ext_18d18; /* outside */
    /* 18ca4 */ /* asm: byte ptr [rdi], dx */
    /* 18ca5 */ push(rsp);
    /* 18ca7 */ if (/* b */ flags) goto L_ext_18d0a; /* outside */
    /* 18ca9 */ ebp = (s32)*(u32*)(rbx + 0x73);
    /* 18cac */ al |= *(u8*)(rdx + 0x65);
    /* 18cb4 */ /* asm: byte ptr [rdi], dx */
    /* 18cb5 */ /* asm: ecx, dword ptr [rbp + riz*2 + 0x76], 0x65 */
    /* 18cba */ /* asm: byte ptr [rdi], dx */
    /* 18cbb */ pop(rdi);
    /* 18cbc */ /* asm: dx, dword ptr [rsi] */
    /* 18cbe */ /* asm: dword ptr [rdi], dx */
    /* 18cbf */ if (/* o */ flags) goto L_ext_18d30; /* outside */
    /* 18cc1 */ if (/* ae */ flags) goto L_ext_18d2c; /* outside */
    /* 18cc3 */ if (/* e */ flags) goto L_ext_18d2e; /* outside */
    /* 18cc5 */ /* asm: dx, dword ptr [rsi] */
    /* 18cc6 */ /* asm: dx, byte ptr [rsi] */
    /* 18cc7 */ al |= *(u8*)(rdx + 0x65);
    /* 18ccb */ if (/* ae */ flags) goto L_ext_18d41; /* outside */
    /* 18ccd */ /* asm: r14d, dword ptr [r10 + 0x6c], 0x726f7453 */
    /* 18cd5 */ /* asm: dword ptr [rdi], dx */
    /* 18cd6 */ /* asm: byte ptr [rdi], dx */
    /* 18ce0 */ /* asm: byte ptr [rdi], dx */
    /* 18d0a */ /* asm: esi, dword ptr [rbx + 0x68], 0xa676e69 */
    /* 18d11 */ /* asm: esp, dword ptr [rdi + 0x42], 0x47687375 */
    /* 18d19 */ if (/* b */ flags) goto L_ext_18d80; /* outside */
    /* 18d1b */ /* asm: dx, byte ptr [rsi] */
    /* 18d2c */ /* asm: esp, dword ptr [rdi + 0x4c], 0x50666165 */
    /* 18d34 */ /* asm: ebp, dword ptr [rbp + riz*2 + 0xa], 0x656b6942 */
    /* 18d3c */ /* asm: rsp, qword ptr [r10 + r9 + 0x42], 0x656d6f69 */
    /* 18d45 */ if (/* be */ flags) goto L_ext_18dad; /* outside */
    /* 18d48 */ /* asm: dx, byte ptr [rsi] */
    /* 18d49 */ if (/* e */ flags) goto L_ext_18dbe; /* outside */
    /* 18d4b */ al |= *(u8*)(rdx + 0x6C);
    /* 18d80 */ if (/* ns */ flags) goto L_ext_18dc3; /* outside */
    /* 18d82 */ al |= *(u8*)(r10 + 0x6C);
    /* 18d8a */ if (/* b */ flags) goto L_ext_18dff; /* outside */
    /* 18d8d */ if (/* ns */ flags) goto L_ext_18dd2; /* outside */
    /* 18d8f */ /* asm: dx, dword ptr [rsi] */
    /* 18d90 */ if (/* b */ flags) goto L_ext_18df7; /* outside */
    /* 18d92 */ al |= *(u8*)(rdx + 0x6C);
    /* 18dad */ if (/* e */ flags) goto L_ext_18df1; /* outside */
    /* 18daf */ if (/* b */ flags) goto L_ext_18e24; /* outside */
    /* 18db2 */ if (/* ns */ flags) goto L_ext_18df9; /* outside */
    /* 18db4 */ ebp = (s32)*(u32*)(rdi + 0x73);
    /* 18db7 */ if (/* ns */ flags) goto L_ext_18e2c; /* outside */
    /* 18db9 */ if (/* e */ flags) goto L_ext_18e20; /* outside */
    /* 18dbb */ /* asm: dword ptr [rdi], dx */
    /* 18dbc */ push(rcx);
    /* 18dbd */ if (/* ne */ flags) goto L_ext_18e24; /* outside */
    /* 18dbf */ if (/* ae */ flags) goto L_ext_18e35; /* outside */
    /* 18dc1 */ if (/* ae */ flags) goto L_ext_18dcd; /* outside */
    /* 18dc3 */ /* asm: byte ptr [rdi], dx */
    /* 18dcd */ /* asm: dx, dword ptr [rsi] */
    /* 18dcf */ /* asm: dx, dword ptr [rsi] */
    /* 18dd0 */ if (/* e */ flags) goto L_ext_18ddc; /* outside */
    /* 18dd2 */ /* asm: byte ptr [rdi], dx */
    /* 18df1 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 18df3 */ if (/* e */ flags) goto L_ext_18dff; /* outside */
    /* 18df5 */ /* asm: byte ptr [rdi], dx */
    /* 18df9 */ if (/* e */ flags) goto L_ext_18e5d; /* outside */
    /* 18dfb */ if (/* b */ flags) goto L_ext_18e70; /* outside */
    /* 18dfe */ if (/* ns */ flags) goto L_ext_18e4d; /* outside */
    /* 18e20 */ if (/* b */ flags) goto L_ext_18e95; /* outside */
    /* 18e23 */ if (/* ns */ flags) goto L_ext_18e75; /* outside */
    /* 18e25 */ /* asm: byte ptr [rdi], dx */
    /* 18e2c */ if (/* ae */ flags) goto L_ext_18e38; /* outside */
    /* 18e2e */ /* asm: byte ptr [rdi], dx */
    /* 18e35 */ if (/* b */ flags) goto L_ext_18ea9; /* outside */
    /* 18e37 */ if (/* ns */ flags) goto L_ext_18e8a; /* outside */
    /* 18e39 */ if (/* ne */ flags) goto L_ext_18ea0; /* outside */
    /* 18e3b */ if (/* ae */ flags) goto L_ext_18eb1; /* outside */
    /* 18e3d */ if (/* ae */ flags) goto L_ext_18e49; /* outside */
    /* 18e3f */ /* asm: byte ptr [rdi], dx */
    /* 18e49 */ push(rbp);
    /* 18e4a */ al |= *(u8*)(r10 + 0x6C);
    /* 18e5d */ al |= *(u8*)(rdx + 0x6C);
    /* 18e60 */ /* asm: esi, dword ptr [rdx + rdi*2 + 0x4d], 0x6f437061 */
    /* 18e68 */ /* asm: dx, byte ptr [rsi] */
    /* 18e69 */ if (/* e */ flags) goto L_ext_18ed0; /* outside */
    /* 18e6b */ /* asm: dx, byte ptr [rsi] */
    /* 18e6c */ if (/* e */ flags) goto L_ext_18e78; /* outside */
    /* 18e6e */ /* asm: byte ptr [rdi], dx */
    /* 18e70 */ /* asm: esi, dword ptr [rdx + rdi*2 + 0x52], 0xa746f6f */
    /* 18e78 */ /* asm: byte ptr [rdi], dx */
    /* 18e7a */ /* asm: dx, dword ptr [rsi] */
    /* 18e7b */ /* asm: dx, byte ptr [rsi] */
    /* 18e8a */ al |= *(u8*)(rdx + 0x6C);
    /* 18e8d */ if (/* ne */ flags) goto L_ext_18ef4; /* outside */
    /* 18e95 */ if (/* ne */ flags) goto L_ext_18efc; /* outside */
    /* 18e97 */ push(rsp);
    /* 18ea0 */ al |= *(u8*)(rdx + 0x6F);
    /* 18ea9 */ esp = (s32)*(u32*)(rbp + 0x45);
    /* 18eac */ /* asm: dx, byte ptr [rsi] */
    /* 18ead */ if (/* be */ flags) goto L_ext_18eb9; /* outside */
    /* 18eaf */ /* asm: dx, dword ptr [rsi] */
    /* 18eb1 */ /* asm: dword ptr [rdi], dx */
    /* 18eb9 */ /* asm: byte ptr [rdi], dx */
    /* 18eba */ /* asm: byte ptr [rdi], dx */
    /* 18ebb */ if (/* ae */ flags) goto L_ext_18f04; /* outside */
    /* 18ef4 */ /* asm: dx, dword ptr [rsi] */
    /* 18ef6 */ if (/* ne */ flags) goto L_ext_18f66; /* outside */
    /* 18ef8 */ edi = (s32)*(u32*)(rcx + 0x42);
    /* 18efb */ if (/* ne */ flags) goto L_ext_18f64; /* outside */
    /* 18efd */ al |= *(u8*)(rdx + 0x6F);
    /* 18f00 */ if (/* ne */ flags) goto L_ext_18f70; /* outside */
    /* 18f02 */ edi = (s32)*(u32*)(rcx + 0x42);
    /* 18f05 */ if (/* ne */ flags) goto L_ext_18f6e; /* outside */
    /* 18f07 */ push(rbp);
    /* 18f08 */ al |= *(u8*)(r10 + 0x6F);
    /* 18f0c */ if (/* ne */ flags) goto L_ext_18f7c; /* outside */
    /* 18f64 */ pop(rdi);
    /* 18f66 */ if (/* e */ flags) goto L_ext_18fce; /* outside */
    /* 18f69 */ /* asm: dword ptr [rdi], dx */
    /* 18f6a */ if (/* ae */ flags) goto L_ext_18fcb; /* outside */
    /* 18f6c */ /* asm: dx, dword ptr [rsi] */
    /* 18f6e */ if (/* ne */ flags) goto L_ext_18fde; /* outside */
    /* 18f70 */ al |= *(u8*)(rdx + 0x6F);
    /* 18f74 */ if (/* ne */ flags) goto L_ext_18fe4; /* outside */
    /* 18f76 */ if (/* e */ flags) goto L_ext_18fe1; /* outside */
    /* 18f78 */ if (/* ae */ flags) goto L_ext_18f85; /* outside */
    /* 18f7b */ /* asm: dx, dword ptr [rsi] */
    /* 18f7d */ if (/* ne */ flags) goto L_ext_18fed; /* outside */
    /* 18f7f */ if (/* e */ flags) goto L_ext_18fea; /* outside */
    /* 18f81 */ if (/* ae */ flags) goto L_ext_18fd8; /* outside */
    /* 18f84 */ /* asm: dx, dword ptr [rsi] */
    /* 18f85 */ if (/* ne */ flags) goto L_ext_18fea; /* outside */
    /* 18f87 */ push(0x420A4955);
    /* 18f8c */ /* asm: dx, dword ptr [rsi] */
    /* 18f8d */ if (/* a */ flags) goto L_ext_18ffb; /* outside */
    /* 18f8f */ push(rsi);
    /* 18f90 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 18f92 */ if (/* ne */ flags) goto L_ext_19007; /* outside */
    /* 18f94 */ al |= *(u8*)(rdx + 0x52);
    /* 18f97 */ esp = (s32)*(u32*)(r11 + 0x6F);
    /* 18f9b */ /* asm: byte ptr [rdi], dx */
    /* 18fcb */ /* asm: dx, dword ptr [rsi] */
    /* 18fcc */ if (/* ae */ flags) goto L_ext_1903b; /* outside */
    /* 18fce */ if (/* e */ flags) goto L_ext_1903a; /* outside */
    /* 18fd1 */ esi = (s32)*(u32*)(rbx + 0xA);
    /* 18fd4 */ push(rdx);
    /* 18fd6 */ if (/* b */ flags) goto L_ext_1903e; /* outside */
    /* 18fde */ /* asm: dx, byte ptr [rsi] */
    /* 18fe4 */ push(rbx);
    /* 18fe5 */ if (/* e */ flags) goto L_ext_1905c; /* outside */
    /* 18fe8 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x52420a73 */
    /* 18fef */ /* asm: dx, byte ptr [rsi] */
    /* 18ff1 */ if (/* be */ flags) goto L_ext_19046; /* outside */
    /* 18ff3 */ push(0x64657261);
    /* 18ff8 */ al |= *(u8*)(rdx + 0x52);
    /* 19007 */ /* asm: dx, dword ptr [rsi] */
    /* 19009 */ /* asm: dx, byte ptr [rsi] */
    /* 1900a */ if (/* e */ flags) goto L_ext_19071; /* outside */
    /* 1900c */ /* asm: dx, byte ptr [rsi] */
    /* 1900d */ if (/* e */ flags) goto L_ext_19019; /* outside */
    /* 1900f */ push(rdx);
    /* 19019 */ /* asm: byte ptr [rdi], dx */
    /* 1903a */ al |= *(u8*)(rdx + 0x52);
    /* 1903d */ push(rdi);
    /* 19046 */ push(rdx);
    /* 19047 */ pop(rdi);
    /* 19048 */ push(rbx);
    /* 19049 */ push(0x64657261);
    /* 1904e */ if (/* ae */ flags) goto L_ext_190c4; /* outside */
    /* 19051 */ if (/* e */ flags) goto L_ext_190c7; /* outside */
    /* 19054 */ al |= *(u8*)(rdx + 0x75);
    /* 19057 */ ebp = (s32)*(u32*)(rbx + 0x53);
    /* 1905a */ /* asm: edi, dword ptr [rax + 0x74], 0x476e6565 */
    /* 190c4 */ /* asm: dword ptr [rdi], dx */
    /* 190c7 */ esi = (s32)*(u32*)(rbp + 0x73);
    /* 36134 */ /* cmp *(u64*)(rbp - 0x28), 0x0 */
    /* 36139 */ if ((*(u64*)(rbp - 0x28) == 0x0)) goto L_ext_2791; /* outside */
    /* 3613f */ rdi = *(u64*)(rbp - 0x28);
    /* 36143 */ rsi = (u64)&g_36165;
    /* 3614a */ fn_15b30(a0, a1, a2, a3, a4, a5);
    /* 3614f */ /* test eax, eax */
    /* 36151 */ if (((eax & eax) != 0)) goto L_ext_2728; /* outside */
    /* 36157 */ rdi = *(u64*)(rbp - 0x10);
    /* 3615b */ fn_361b3_esp_v3_bright_draw_frames(a0, a1, a2, a3, a4, a5);
    /* 36160 */ goto L_ext_29c6;
    /* 3616c */ rdi = *(u64*)(rbp - 0x10);
    /* 36170 */ fn_361d4(a0, a1, a2, a3, a4, a5);
    /* 36175 */ /* test *(u8*)(g_41f14), 0x1 */
    /* 3617c */ goto L_ext_12951;
}

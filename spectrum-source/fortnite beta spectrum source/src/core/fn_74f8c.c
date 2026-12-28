// fn_74f8c
// address 0x74f8c  size 0x102  instructions 2951
// callers: (none)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_74f8c(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 74f8c */ if (/* b */ flags) goto L_74fae;
    /* 74f8e */ /* asm: dx, byte ptr [rsi] */
    /* 74f8f */ if (/* be */ flags) goto L_74ff7;
    /* 74f92 */ if (/* b */ flags) goto L_74fc2;
    /* 74f94 */ *(u8*)(rbp + 0x64) &= al;
    /* 74f97 */ /* asm: esi, dword ptr [rcx + rbp*2 + 0x6e], 0x69412067 */
    /* 74f9f */ /* asm: dword ptr [rdi], dx */
    /* 74fa0 */ *(u8*)(rsi + 0x4F) &= al;
    /* 74fa3 */ push(rsi);
    /* 74fa4 */ *(u8*)(rbx + 0x74) &= dh;
    /* 74fa7 */ /* asm: ebp, dword ptr [rsp + rbp*2 + 0x20], 0x76657270 */
    /* 74faf */ /* asm: esp, dword ptr [rbp + 0x77], 0x74692073 */
    /* 74fb6 */ *(u8*)(rcx + 0x69) += al;
    /* 74fba */ /* asm: dword ptr [rdi], dx */
    /* 74fbb */ eax -= 0x63726963;
    /* 74fc0 */ /* asm: byte ptr [rdi], dx */
    /* 74fc1 */ *(u8*)(rbx + 0x74) &= dh;
    /* 74fc5 */ if (/* b */ flags) goto L_75036;
    /* 74fc7 */ /* asm: esp, dword ptr [rbp + 0x20], 0x77 */
    /* 74fcb */ /* asm: esp, dword ptr [rsp + rsi*2 + 0x68], 0x2e30203a */
    /* 74fd3 */ eax ^= 0x302E352D;
    /* 74fd8 */ *(u8*)(rax + 0x69) &= dh;
    /* 74fdb */ if (/* s */ flags) goto L_75042;
    /* 74fdd */ /* asm: byte ptr [rdi], dx */
    /* 74fde */ if (/* ae */ flags) goto L_7500c;
    /* 74fe0 */ *(u8*)(rcx + 0x6E) &= ch;
    /* 74fe3 */ *(u8*)(rax) &= dh;
    /* 74fe5 */ eax ^= 0x7869702D;
    /* 74feb */ /* asm: byte ptr [rdi], dx */
    /* 74fed */ *(u8*)(rbx + 0x74) &= dh;
    /* 74ff0 */ if (/* o */ flags) goto L_75066;
    /* 74ff3 */ *(u8*)(rbp + 0x64) &= al;

    L_74ff7:
    /* 74ff7 */ /* asm: esi, dword ptr [rcx + rbp*2 + 0x6e], 0x72702067 */
    /* 74fff */ if (/* be */ flags) goto L_7506b;
    /* 75002 */ if (/* a */ flags) goto L_75078;
    /* 75005 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 75009 */ *(u8*)(rbx + 0x69) &= ah;

    L_7500c:
    /* 7500c */ if (/* b */ flags) goto L_75071;
    /* 7500e */ /* asm: byte ptr [rdi], dx */
    /* 7500f */ *(u8*)(rbx + 0x68) += al;
    /* 75014 */ /* asm: dx, dword ptr [rsi] */
    /* 75015 */ /* asm: dx, dword ptr [rsi] */
    /* 75016 */ if (/* ae */ flags) goto L_7507d;
    /* 75018 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7501c */ *(u8*)(rcx + 0x69) &= ah;
    /* 7501f */ /* asm: dword ptr [rdi], dx */
    /* 75020 */ eax -= 0x63726963;
    /* 75025 */ /* asm: byte ptr [rdi], dx */
    /* 75026 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 7502a */ /* asm: byte ptr [rdi], dx */
    /* 7502b */ /* asm: dx, dword ptr [rsi] */
    /* 7502c */ if (/* b */ flags) goto L_7505c;
    /* 7502e */ *(u8*)(rax + 0x6C) &= dl;

    L_75036:
    /* 75036 */ push(r11);
    /* 75038 */ push(rax);
    /* 75039 */ *(u8*)(rcx + 0x6E) &= ah;
    /* 7503c */ *(u8*)(rbx + 0x72) &= ah;
    /* 75040 */ /* asm: dx, dword ptr [rsi] */
    /* 75041 */ if (/* ae */ flags) goto L_ext_750b6; /* outside */
    /* 75043 */ push(0x20726961);
    /* 75048 */ ebp = (s32)*(u32*)(rdi + 0x6C);
    /* 7504b */ /* asm: dx, dword ptr [rsi] */
    /* 7504c */ if (/* b */ flags) goto L_ext_750c1; /* outside */
    /* 7504e */ *(u8*)(rbp + 0x73) &= dh;
    /* 75051 */ *(u8*)(rbx + 0x65) &= dh;
    /* 75055 */ if (/* o */ flags) goto L_ext_750b8; /* outside */
    /* 75057 */ if (/* b */ flags) goto L_ext_750ba; /* outside */
    /* 75059 */ if (/* e */ flags) goto L_ext_750c0; /* outside */
    /* 7505b */ *(u8*)(rbx + 0x65) &= dh;
    /* 7505e */ if (/* e */ flags) goto L_ext_750d4; /* outside */
    /* 75060 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x50002e73 */
    /* 75067 */ /* asm: byte ptr [rdi], dx */

    L_7506b:
    /* 7506b */ if (/* b */ flags) goto L_7508d;
    /* 7506d */ /* asm: byte ptr [rdi], dx */

    L_75071:
    /* 75071 */ /* asm: byte ptr [rdi], dx */
    /* 75072 */ if (/* ae */ flags) goto L_ext_750a0; /* outside */
    /* 75074 */ *(u8*)(rdx + 0x6F) &= ah;
    /* 75077 */ if (/* s */ flags) goto L_ext_750de; /* outside */
    /* 75079 */ if (/* ae */ flags) goto L_ext_750a7; /* outside */
    /* 7507b */ *(u8*)(rdx + 0x6F) &= ah;
    /* 7507e */ /* asm: dx, byte ptr [rsi] */
    /* 7507f */ if (/* ae */ flags) goto L_ext_750a2; /* outside */
    /* 75083 */ /* asm: dx, byte ptr [rsi] */
    /* 75084 */ *(u8*)(rcx rbp * 2 + 0x72) &= ah;
    /* 75089 */ esi = (s32)*(u32*)(rcx rbp * 2 + 0x6F);
    /* 7508e */ /* asm: dx, byte ptr [rsi] */
    /* 750a0 */ if (/* b */ flags) goto L_ext_75116; /* outside */
    /* 750a3 */ /* cmp esp, *(u32*)(rax) */
    /* 750a5 */ /* asm: esi, dword ptr [r10 + 0x63], 0x7220656c */
    /* 750ad */ if (/* e */ flags) goto L_ext_75125; /* outside */
    /* 750b0 */ if (/* b */ flags) goto L_ext_75120; /* outside */
    /* 750b2 */ if (/* ae */ flags) goto L_ext_750d4; /* outside */
    /* 750b4 */ if (/* e */ flags) goto L_ext_75125; /* outside */
    /* 750b6 */ *(u8*)(rcx riz * 2 + 0x62) &= dh;
    /* 750ba */ if (/* ae */ flags) goto L_ext_750ea; /* outside */
    /* 750bc */ *(u8*)(rbp + 0x61) += cl;
    /* 750bf */ if (/* ae */ flags) goto L_ext_75135; /* outside */
    /* 750c1 */ if (/* b */ flags) goto L_ext_750e4; /* outside */
    /* 750c4 */ if (/* ae */ flags) goto L_ext_7513d; /* outside */
    /* 750c6 */ /* asm: esi, dword ptr [rbx + riz*2 + 0x68], 0x726f6620 */
    /* 750ce */ *(u8*)(rax + 0x6C) &= dh;
    /* 750d4 */ if (/* b */ flags) goto L_ext_750f6; /* outside */
    /* 750df */ /* asm: ebp, dword ptr [rsi + 0x65], 0x53452072 */
    /* 750e6 */ push(rax);
    /* 750e7 */ *(u8*)(rcx + 0x6E) &= cl;
    /* 750eb */ /* asm: esi, dword ptr fs:[rsi + 0x69], 0x6c617564 */
    /* 750f3 */ *(u8*)(rsi + 0x69) &= dh;
    /* 750f6 */ if (/* ae */ flags) goto L_ext_7516d; /* outside */
    /* 7510c */ if (/* b */ flags) goto L_ext_7512e; /* outside */
    /* 7510e */ /* asm: dx, dword ptr [rsi] */
    /* 7510f */ if (/* a */ flags) goto L_ext_7517f; /* outside */
    /* 75111 */ *(u8*)(rbx + 0x65) &= dh;
    /* 75114 */ if (/* e */ flags) goto L_ext_7518a; /* outside */
    /* 75116 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x44002e73 */
    /* 7511d */ if (/* b */ flags) goto L_ext_75180; /* outside */
    /* 7511f */ if (/* a */ flags) goto L_ext_75141; /* outside */
    /* 75123 */ if (/* s */ flags) goto L_ext_7518a; /* outside */
    /* 75125 */ if (/* ae */ flags) goto L_ext_75147; /* outside */
    /* 7512e */ /* asm: byte ptr [rdi], dx */
    /* 7512f */ /* asm: dx, dword ptr [rsi] */
    /* 75135 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 75137 */ /* asm: dword ptr [rdi], dx */
    /* 75139 */ /* asm: esp, dword ptr [rbp + 0x73], 0x6b53202e */
    /* 75140 */ /* asm: byte ptr [rdi], dx */
    /* 75142 */ if (/* e */ flags) goto L_ext_751b4; /* outside */
    /* 75145 */ /* asm: dx, byte ptr [rsi] */
    /* 75146 */ if (/* ae */ flags) goto L_ext_75174; /* outside */
    /* 75148 */ *(u8*)(rcx riz * 2 + 0x62) &= ch;
    /* 7514c */ /* asm: byte ptr [rdi], dx */
    /* 7514e */ if (/* ae */ flags) goto L_ext_75170; /* outside */
    /* 7516d */ /* asm: esi, dword ptr [rbx + riz*2 + 0x68], 0x2e7365 */
    /* 75175 */ if (/* b */ flags) goto L_ext_751d9; /* outside */
    /* 75178 */ if (/* a */ flags) goto L_ext_7519a; /* outside */
    /* 7517a */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 7517d */ /* asm: dx, byte ptr [rsi] */
    /* 7517e */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 75183 */ *(u8*)(rax + 0x6C) &= dh;
    /* 7518a */ *(u8*)(rdx + 0x6F) &= ah;
    /* 7518d */ /* asm: dx, byte ptr [rsi] */
    /* 7518e */ if (/* ae */ flags) goto L_ext_751bf; /* outside */
    /* 75191 */ *(u8*)(rbp + 0x73) &= dl;
    /* 75194 */ if (/* ae */ flags) goto L_ext_751b7; /* outside */
    /* 75197 */ if (/* e */ flags) goto L_ext_75201; /* outside */
    /* 75199 */ *(u8*)(rbx + 0x6B) &= dh;
    /* 7519d */ /* asm: byte ptr [rdi], dx */
    /* 7519f */ if (/* e */ flags) goto L_ext_75211; /* outside */
    /* 751a2 */ /* asm: dx, byte ptr [rsi] */
    /* 751a3 */ *(u8*)(rdx + 0x61) &= dh;
    /* 751a6 */ /* asm: dx, byte ptr [rsi] */
    /* 751a7 */ *(u8*)(ecx + 0x6E) &= ah;
    /* 751ac */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 751b1 */ ebp = (s32)*(u32*)(rbx + 0x6E);
    /* 751b4 */ if (/* ae */ flags) goto L_ext_7522a; /* outside */
    /* 751b7 */ *(u8*)(rbx + 0x65) &= dh;
    /* 751ba */ if (/* e */ flags) goto L_ext_75230; /* outside */
    /* 751bc */ /* asm: ebp, dword ptr [rsi + 0x67], 0x53002e73 */
    /* 751c3 */ push(0x7020776F);
    /* 751c8 */ /* asm: byte ptr [rdi], dx */
    /* 751d9 */ /* asm: dx, byte ptr [rsi] */
    /* 751da */ *(u8*)(rcx riz * 2 + 0x62) &= ch;
    /* 751df */ /* asm: byte ptr [rdi], dx */
    /* 751e1 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 751e4 */ /* asm: dx, byte ptr [rsi] */
    /* 751e5 */ /* asm: si, word ptr [rdx + 0x6d], 0x6465 */
    /* 751eb */ *(u8*)(rcx + 0x49) &= al;
    /* 751ee */ *(u8*)(rcx + 0x73) &= ah;
    /* 751f1 */ *(u8*)(rdx + 0x6F) &= al;
    /* 751f4 */ if (/* e */ flags) goto L_ext_75224; /* outside */
    /* 751f6 */ *(u8*)(rcx rbp * 2 + 0x73) &= al;
    /* 751fa */ if (/* e */ flags) goto L_ext_7525d; /* outside */
    /* 751fc */ /* asm: dx, byte ptr [rsi] */
    /* 751fd */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 75200 */ esp = (s32)*(u32*)(rcx + 0x6E);
    /* 75203 */ *(u8*)(rcx + 0x6C) &= ah;
    /* 75206 */ if (/* ae */ flags) goto L_ext_75277; /* outside */
    /* 75208 */ *(u8*)(rbx + 0x68) &= dh;
    /* 7520b */ /* asm: dx, dword ptr [rsi] */
    /* 7520c */ if (/* a */ flags) goto L_ext_7522e; /* outside */
    /* 7520e */ if (/* a */ flags) goto L_ext_75279; /* outside */
    /* 75210 */ if (/* e */ flags) goto L_ext_7527a; /* outside */
    /* 75212 */ *(u8*)(rsi + 0x61) &= ch;
    /* 75215 */ /* asm: dword ptr [rdi], dx */
    /* 75216 */ if (/* ae */ flags) goto L_ext_75239; /* outside */
    /* 75219 */ /* asm: dx, dword ptr [rsi] */
    /* 7521a */ *(u8*)(rbx + 0x68) += dl;
    /* 75220 */ /* asm: dx, dword ptr [rsi] */
    /* 75221 */ if (/* a */ flags) goto L_ext_75243; /* outside */
    /* 75223 */ if (/* b */ flags) goto L_ext_75286; /* outside */
    /* 75225 */ /* asm: dx, byte ptr [rsi] */
    /* 75226 */ *(u8*)(ecx + 0x6E) &= ch;
    /* 7522b */ *(u8*)(rbp + 0x65) &= ch;
    /* 7522e */ if (/* e */ flags) goto L_ext_75295; /* outside */
    /* 75230 */ if (/* b */ flags) goto L_ext_752a5; /* outside */
    /* 75232 */ *(u8*)(rdx + 0x65) &= ah;
    /* 75235 */ /* asm: byte ptr [rdi], dx */
    /* 75236 */ /* asm: dx, dword ptr [rsi] */
    /* 75237 */ if (/* a */ flags) goto L_ext_75259; /* outside */
    /* 75239 */ if (/* e */ flags) goto L_ext_752a3; /* outside */
    /* 7523b */ *(u8*)(rsi + 0x61) &= ch;
    /* 7523f */ /* asm: dword ptr [rdi], dx */
    /* 75240 */ *(u8*)(rdi + 0x6F) &= dl;
    /* 75245 */ if (/* b */ flags) goto L_ext_752b2; /* outside */
    /* 75247 */ if (/* ae */ flags) goto L_ext_75269; /* outside */
    /* 75249 */ if (/* a */ flags) goto L_ext_752b4; /* outside */
    /* 7524b */ if (/* e */ flags) goto L_ext_752b5; /* outside */
    /* 7524d */ *(u8*)(rsi + 0x61) &= cl;
    /* 75250 */ /* asm: dword ptr [rdi], dx */
    /* 75251 */ *(u8*)(rbp + 0x53) &= al;
    /* 75255 */ push(rax);
    /* 75256 */ *(u8*)(rbx + 0x77) &= dh;
    /* 75259 */ /* asm: esi, dword ptr [rbx + riz*2 + 0x68], 0x6f206465 */
    /* 75261 */ *(u8*)(rbx + 0x68) += dl;
    /* 75267 */ /* asm: dx, dword ptr [rsi] */
    /* 75268 */ if (/* a */ flags) goto L_ext_7528a; /* outside */
    /* 75277 */ /* asm: byte ptr [rdi], dx */
    /* 75278 */ if (/* e */ flags) goto L_ext_752e2; /* outside */
    /* 7527a */ *(u8*)(rcx + 0x6E) &= ah;
    /* 7527d */ *(u8*)(rbx + 0x68) &= dh;
    /* 75281 */ /* asm: esp, dword ptr [rbp + 0x6c], 0x61622064 */
    /* 75288 */ if (/* b */ flags) goto L_ext_752fd; /* outside */
    /* 7528a */ *(u8*)(rdx + 0x65) &= ah;
    /* 7528d */ /* asm: byte ptr [rdi], dx */
    /* 7528e */ /* asm: dx, dword ptr [rsi] */
    /* 7528f */ if (/* a */ flags) goto L_ext_752b1; /* outside */
    /* 75291 */ /* asm: dx, byte ptr [rsi] */
    /* 75295 */ if (/* ae */ flags) goto L_ext_752c5; /* outside */
    /* 75297 */ *(u8*)(rbp + 0x73) &= dl;
    /* 7529a */ if (/* ae */ flags) goto L_ext_752bd; /* outside */
    /* 7529d */ if (/* e */ flags) goto L_ext_75307; /* outside */
    /* 7529f */ *(u8*)(rsi + 0x61) &= cl;
    /* 752a3 */ /* asm: dword ptr [rdi], dx */
    /* 752a4 */ *(u8*)(rdi) &= ch;
    /* 752a7 */ *(u8*)(rdx + 0x61) &= ah;
    /* 752aa */ if (/* b */ flags) goto L_ext_752cc; /* outside */
    /* 752ac */ if (/* b */ flags) goto L_ext_7530f; /* outside */
    /* 752ae */ /* asm: dx, byte ptr [rsi] */
    /* 752af */ *(u8*)(ebx + 0x68) += dl;
    /* 752b5 */ /* asm: dx, dword ptr [rsi] */
    /* 752b6 */ if (/* a */ flags) goto L_ext_752d8; /* outside */
    /* 752b8 */ if (/* e */ flags) goto L_ext_75322; /* outside */
    /* 752ba */ *(u8*)(rdi rbp * 2 + 0x61) &= ch;
    /* 752bf */ *(u8*)(rbp + 0x71) &= ah;
    /* 752c5 */ if (/* ne */ flags) goto L_ext_75330; /* outside */
    /* 752c7 */ if (/* o */ flags) goto L_ext_75339; /* outside */
    /* 752c9 */ *(u8*)(rdi + 0x65) &= dh;
    /* 752e2 */ *(u8*)(rbp + 0x73) &= dl;
    /* 752e7 */ if (/* ae */ flags) goto L_ext_7530a; /* outside */
    /* 752ea */ if (/* e */ flags) goto L_ext_75354; /* outside */
    /* 752ec */ *(u8*)(rdi + 0x65) &= dl;
    /* 752fd */ push(0x6420776F);
    /* 75302 */ /* asm: esi, dword ptr [rdx + 0x65], 0x6f697463 */
    /* 75309 */ /* asm: dx, byte ptr [rsi] */
    /* 7530a */ if (/* ae */ flags) goto L_ext_7532c; /* outside */
    /* 7530c */ if (/* e */ flags) goto L_ext_7537d; /* outside */
    /* 7530e */ *(u8*)(rdi rbp * 2 + 0x61) &= ch;
    /* 75312 */ *(u8*)(rbp + 0x6E) &= ah;
    /* 75318 */ /* asm: dword ptr [rdi], dx */
    /* 7531a */ /* asm: esp, dword ptr [rbp + 0x73], 0x74756f20 */
    /* 75321 */ if (/* ae */ flags) goto L_ext_7538c; /* outside */
    /* 75323 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 75329 */ *(u8*)(rsi + 0x69) &= dh;
    /* 7532c */ if (/* a */ flags) goto L_ext_7535b; /* outside */
    /* 7532f */ *(u8*)(rcx + 0x72) &= ah;
    /* 75332 */ /* asm: dx, dword ptr [rsi] */
    /* 75333 */ if (/* ne */ flags) goto L_ext_753a3; /* outside */
    /* 75335 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7533a */ *(u8*)(rsi + 0x4F) &= al;
    /* 7533d */ push(rsi);
    /* 7533e */ *(u8*)(rdx + 0x69) &= dh;
    /* 75341 */ /* asm: dword ptr [rdi], dx */
    /* 75342 */ *(u8*)(rdi + 0x69) &= dh;
    /* 75345 */ if (/* e */ flags) goto L_ext_753af; /* outside */
    /* 75347 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x20656874 */
    /* 7534e */ if (/* ae */ flags) goto L_ext_753b3; /* outside */
    /* 75350 */ if (/* b */ flags) goto L_ext_753b7; /* outside */
    /* 75352 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 75354 */ *(u8*)(rcx rbp * 2 + 0x6E) += cl;
    /* 75359 */ if (/* ae */ flags) goto L_ext_7537c; /* outside */
    /* 7535c */ if (/* e */ flags) goto L_ext_753cd; /* outside */
    /* 7535e */ *(u8*)(rdi rbp * 2 + 0x61) &= ch;
    /* 75362 */ *(u8*)(rbp + 0x6E) &= ah;
    /* 75368 */ /* asm: dword ptr [rdi], dx */
    /* 7536a */ /* asm: esp, dword ptr [rbp + 0x73], 0x6f46202e */
    /* 75371 */ /* asm: byte ptr [rdi], dx */
    /* 75372 */ /* asm: byte ptr [rdi], dx */
    /* 75373 */ /* asm: dx, dword ptr [rsi] */
    /* 75374 */ if (/* a */ flags) goto L_ext_753e9; /* outside */
    /* 75376 */ *(u8*)(rbp + 0x53) &= al;
    /* 75379 */ push(rax);
    /* 7537a */ *(u8*)(rdx + 0x61) &= dh;
    /* 7537d */ /* asm: dx, byte ptr [rsi] */
    /* 7537e */ *(u8*)(ecx + 0x6E) &= ah;
    /* 75383 */ *(u8*)(rsi + 0x69) &= dh;
    /* 75387 */ if (/* ae */ flags) goto L_ext_753f2; /* outside */
    /* 75395 */ if (/* b */ flags) goto L_ext_753b7; /* outside */
    /* 75397 */ push(rdx);
    /* 75398 */ *(u8*)(rbx + 0x6F) &= spl;
    /* 7539d */ /* asm: byte ptr [rdi], dx */
    /* 7539e */ /* asm: dx, dword ptr [rsi] */
    /* 7539f */ if (/* b */ flags) goto L_ext_75414; /* outside */
    /* 753a1 */ *(u8*)(rbx + 0x65) += dl;
    /* 753a5 */ if (/* o */ flags) goto L_ext_75408; /* outside */
    /* 753a7 */ if (/* b */ flags) goto L_ext_7540a; /* outside */
    /* 753a9 */ if (/* e */ flags) goto L_ext_75410; /* outside */
    /* 753ab */ *(u8*)(rdi + 0x76) &= ch;
    /* 753ae */ if (/* b */ flags) goto L_ext_7541d; /* outside */
    /* 753b3 */ if (/* o */ flags) goto L_ext_7541e; /* outside */
    /* 753b5 */ /* asm: dx, byte ptr [rsi] */
    /* 753b6 */ *(u8*)(ecx + 0x62) &= ch;
    /* 753bb */ /* asm: byte ptr [rdi], dx */
    /* 753bd */ *(u8*)(rdx + 0x6C) &= ah;
    /* 753c0 */ /* asm: dx, dword ptr [rsi] */
    /* 753c1 */ ebp = (s32)*(u32*)(rbx + 0x73);
    /* 753c4 */ *(u8*)(rax + 0x69) &= cl;
    /* 753c8 */ *(u8*)(rbx + 0x72) &= ah;
    /* 753cd */ /* asm: dx, dword ptr [rsi] */
    /* 753ce */ if (/* a */ flags) goto L_ext_75434; /* outside */
    /* 753d0 */ *(u8*)(rcx riz * 2 + 0x62) &= ch;
    /* 753d6 */ /* asm: byte ptr [rdi], dx */
    /* 753d8 */ if (/* ae */ flags) goto L_ext_753fa; /* outside */
    /* 753da */ if (/* a */ flags) goto L_ext_75444; /* outside */
    /* 753dc */ /* asm: dx, byte ptr gs:[rsi] */
    /* 753de */ *(u8*)(rsi + 0x6F) &= ch;
    /* 753e1 */ *(u8*)(rbx + 0x6C) &= ah;
    /* 753e9 */ if (/* o */ flags) goto L_ext_7544c; /* outside */
    /* 753eb */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 753ee */ if (/* b */ flags) goto L_ext_75455; /* outside */
    /* 753f0 */ /* asm: dword ptr [rdi], dx */
    /* 753f2 */ /* asm: ebp, dword ptr [rsi + 0x73], 0x6956002e */
    /* 753f9 */ if (/* ae */ flags) goto L_ext_75464; /* outside */
    /* 75401 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 75404 */ /* asm: byte ptr [rdi], dx */
    /* 75405 */ /* asm: dx, dword ptr [rsi] */
    /* 75406 */ if (/* b */ flags) goto L_ext_7547b; /* outside */
    /* 75408 */ al -= 0x20;
    /* 7540a */ /* asm: byte ptr [rdi], dx */
    /* 7540b */ /* asm: ebp, dword ptr [rsi + 0x65], 0x64697720 */
    /* 75412 */ if (/* e */ flags) goto L_ext_7547c; /* outside */
    /* 75414 */ if (/* ae */ flags) goto L_ext_75436; /* outside */
    /* 75418 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 7541c */ /* asm: dword ptr [rdi], dx */
    /* 7541d */ if (/* o */ flags) goto L_ext_75480; /* outside */
    /* 7541f */ if (/* e */ flags) goto L_ext_7548a; /* outside */
    /* 75434 */ if (/* ae */ flags) goto L_ext_75464; /* outside */
    /* 75436 */ *(u8*)(rax + 0x20) &= bl;
    /* 75439 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 7543b */ if (/* e */ flags) goto L_ext_754a2; /* outside */
    /* 7543d */ if (/* b */ flags) goto L_ext_754b2; /* outside */
    /* 7543f */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 75443 */ /* asm: esi, dword ptr fs:[rsi + rbp], 0x6f6c6f43 */
    /* 7544d */ if (/* b */ flags) goto L_ext_7546f; /* outside */
    /* 7544f */ /* asm: dx, word ptr [rsi] */
    /* 75451 */ if (/* b */ flags) goto L_ext_75473; /* outside */
    /* 75453 */ if (/* be */ flags) goto L_ext_754be; /* outside */
    /* 75455 */ if (/* ae */ flags) goto L_ext_754c0; /* outside */
    /* 75464 */ /* asm: dx, byte ptr [rsi] */
    /* 75465 */ if (/* ae */ flags) goto L_ext_75488; /* outside */
    /* 7546f */ /* asm: byte ptr [rdi], dx */
    /* 75471 */ if (/* ae */ flags) goto L_ext_754a1; /* outside */
    /* 75473 */ *(u8*)(rdx + 0x47) &= dl;
    /* 75476 */ *(u8*)(rbp + 0x53) &= al;
    /* 7547a */ push(rax);
    /* 7547b */ *(u8*)(rdi + 0x76) &= ch;
    /* 7547e */ if (/* b */ flags) goto L_ext_754f3; /* outside */
    /* 75481 */ /* asm: esp, dword ptr [rbp + riz*2 + 0x73], 0x69687420 */
    /* 75489 */ if (/* ae */ flags) goto L_ext_754ab; /* outside */
    /* 7548b */ if (/* a */ flags) goto L_ext_754f5; /* outside */
    /* 7548d */ /* asm: ebp, dword ptr [rbp + riz*2 + 0x20], 0x62616e65 */
    /* 75495 */ /* asm: byte ptr [rdi], dx */
    /* 75496 */ *(u8*)(rbx + 0x6F) += al;
    /* 7549c */ /* asm: byte ptr [rdi], dx */
    /* 7549d */ /* asm: dx, dword ptr [rsi] */
    /* 7549e */ if (/* b */ flags) goto L_ext_754c0; /* outside */
    /* 754a0 */ /* asm: dx, word ptr [rsi] */
    /* 754a2 */ if (/* b */ flags) goto L_ext_754c4; /* outside */
    /* 754a6 */ /* asm: dx, dword ptr [rsi] */
    /* 754a7 */ ebp = (s32)*(u32*)(rbx + 0x65);
    /* 754aa */ *(u8*)(rdx + 0x6F) &= ah;
    /* 754ae */ if (/* s */ flags) goto L_ext_75515; /* outside */
    /* 754b0 */ if (/* ae */ flags) goto L_ext_754de; /* outside */
    /* 754b2 */ *(u8*)(rdx + 0x6F) &= ah;
    /* 754b5 */ /* asm: dx, byte ptr [rsi] */
    /* 754b6 */ if (/* ae */ flags) goto L_ext_754d9; /* outside */
    /* 754c0 */ /* asm: byte ptr [rdi], dx */
    /* 754c2 */ if (/* ae */ flags) goto L_ext_754f2; /* outside */
    /* 754c4 */ *(u8*)(rdx + 0x47) &= dl;
    /* 754c7 */ *(u8*)(rbp + 0x53) &= al;
    /* 754cb */ push(rax);
    /* 754cc */ *(u8*)(rdi + 0x76) &= ch;
    /* 754cf */ if (/* b */ flags) goto L_ext_75544; /* outside */
    /* 754d2 */ /* asm: esp, dword ptr [rbp + riz*2 + 0x73], 0x69687420 */
    /* 754da */ if (/* ae */ flags) goto L_ext_754fc; /* outside */
    /* 754dc */ if (/* a */ flags) goto L_ext_75546; /* outside */
    /* 754de */ /* asm: ebp, dword ptr [rbp + riz*2 + 0x20], 0x62616e65 */
    /* 754e6 */ /* asm: byte ptr [rdi], dx */
    /* 754e7 */ *(u8*)(rbx + 0x79) += al;
    /* 754ed */ ebp = (s32)*(u32*)(rbp riz * 2 + 0x20);
    /* 754f1 */ push(r11);
    /* 754f3 */ push(rax);
    /* 754f4 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 754f7 */ /* asm: byte ptr [rdi], dx */
    /* 754f8 */ /* asm: dx, dword ptr [rsi] */
    /* 754f9 */ if (/* b */ flags) goto L_ext_7556e; /* outside */
    /* 754fb */ *(u8*)(rax rbp * 2 + 0x72) &= dh;
    /* 754ff */ /* asm: dx, dword ptr [rsi] */
    /* 75500 */ if (/* ne */ flags) goto L_ext_75569; /* outside */
    /* 75502 */ push(0x72206120);
    /* 75515 */ *(u8*)(rcx riz * 2 + 0x72) &= dh;
    /* 75519 */ if (/* e */ flags) goto L_ext_75590; /* outside */
    /* 7551d */ *(u8*)(rbp + 0x73) &= dh;
    /* 75520 */ *(u8*)(rcx + 0x20) &= ah;
    /* 75524 */ /* asm: ebp, dword ptr fs:[rbp + 0x6d], 0x73207265 */
    /* 7552c */ push(0x2E656461);
    /* 75531 */ *(u8*)(rbx + 0x6B) += dl;
    /* 75534 */ /* asm: byte ptr [rdi], dx */
    /* 75536 */ if (/* e */ flags) goto L_ext_755a8; /* outside */
    /* 75539 */ /* asm: dx, byte ptr [rsi] */
    /* 7553a */ *(u8*)(rbx + 0x74) &= dh;
    /* 7553d */ if (/* b */ flags) goto L_ext_755ae; /* outside */
    /* 7553f */ /* asm: esp, dword ptr [rbp + 0x20], 0x77 */
    /* 75543 */ /* asm: esp, dword ptr [rsp + rsi*2 + 0x68], 0x2e30203a */
    /* 7554b */ eax ^= 0x302E352D;
    /* 75550 */ *(u8*)(rax + 0x69) &= dh;
    /* 75553 */ if (/* s */ flags) goto L_ext_755ba; /* outside */
    /* 75555 */ /* asm: byte ptr [rdi], dx */
    /* 75556 */ if (/* ae */ flags) goto L_ext_75584; /* outside */
    /* 75558 */ *(u8*)(rcx + 0x6E) &= ch;
    /* 7555b */ *(u8*)(rax) &= dh;
    /* 7555d */ eax ^= 0x7869702D;
    /* 75563 */ /* asm: byte ptr [rdi], dx */
    /* 75565 */ *(u8*)(rbx + 0x74) &= dh;
    /* 75568 */ if (/* o */ flags) goto L_ext_755de; /* outside */
    /* 7556b */ *(u8*)(rbx + 0x74) += dl;
    /* 75570 */ if (/* b */ flags) goto L_ext_755e6; /* outside */
    /* 75572 */ *(u8*)(rbx + 0x6E) &= dh;
    /* 75584 */ if (/* ae */ flags) goto L_ext_755e9; /* outside */
    /* 75586 */ if (/* b */ flags) goto L_ext_755ed; /* outside */
    /* 75588 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 7558a */ *(u8*)(rbx + 0x65) &= ah;
    /* 7558d */ /* asm: dx, byte ptr [rsi] */
    /* 7558e */ if (/* e */ flags) goto L_ext_755f5; /* outside */
    /* 75590 */ if (/* b */ flags) goto L_ext_755be; /* outside */
    /* 75592 */ *(u8*)(rdx + 0x6F) &= ah;
    /* 75595 */ if (/* e */ flags) goto L_ext_7560b; /* outside */
    /* 75597 */ /* asm: dx, dword ptr [rsi] */
    /* 75598 */ /* asm: dword ptr [rdi], dx */
    /* 75599 */ *(u8*)(rdi + 0x72) &= ch;
    /* 7559c */ *(u8*)(rdi rbp * 2 + 0x70) &= dh;
    /* 755a0 */ *(u8*)(rdi + 0x66) &= cl;
    /* 755a4 */ ax -= 0x6373;
    /* 755a8 */ if (/* b */ flags) goto L_ext_7560f; /* outside */
    /* 755aa */ /* asm: dx, byte ptr gs:[rsi] */
    /* 755ac */ *(u8*)(rbp + 0x6E) &= ah;
    /* 755af */ if (/* ae */ flags) goto L_ext_755d2; /* outside */
    /* 755b2 */ if (/* ae */ flags) goto L_ext_75628; /* outside */
    /* 755b4 */ /* asm: dx, dword ptr [rsi] */
    /* 755b5 */ if (/* o */ flags) goto L_ext_755d7; /* outside */
    /* 755ba */ if (/* e */ flags) goto L_ext_75624; /* outside */
    /* 755bc */ *(u8*)(rbx + 0x63) &= dh;
    /* 755c0 */ if (/* b */ flags) goto L_ext_75627; /* outside */
    /* 755c2 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 755c4 */ *(u8*)(rbp + 0x64) &= ah;
    /* 755c7 */ *(u8*)(ebx + 0x6E) += dl;
    /* 755d1 */ /* asm: dx, byte ptr [rsi] */
    /* 755d2 */ *(u8*)(rbx + 0x74) &= dh;
    /* 755d6 */ if (/* b */ flags) goto L_ext_75647; /* outside */
    /* 755d8 */ /* asm: esp, dword ptr [rbp + 0x20], 0x77 */
    /* 755dc */ /* asm: esp, dword ptr [rsp + rsi*2 + 0x68], 0x2e30203a */
    /* 755e4 */ eax ^= 0x302E352D;
    /* 755e9 */ *(u8*)(rax + 0x69) &= dh;
    /* 755ec */ if (/* s */ flags) goto L_ext_75653; /* outside */
    /* 755ee */ /* asm: byte ptr [rdi], dx */
    /* 755ef */ if (/* ae */ flags) goto L_ext_7561d; /* outside */
    /* 755f1 */ *(u8*)(rcx + 0x6E) &= ch;
    /* 755f4 */ *(u8*)(rax) &= dh;
    /* 755f6 */ eax ^= 0x7869702D;
    /* 755fc */ /* asm: byte ptr [rdi], dx */
    /* 755fe */ *(u8*)(rbx + 0x74) &= dh;
    /* 75601 */ if (/* o */ flags) goto L_ext_75677; /* outside */
    /* 75604 */ *(u8*)(rbx + 0x6F) += al;
    /* 75608 */ /* asm: byte ptr [rdi], dx */
    /* 75609 */ /* asm: dx, dword ptr [rsi] */
    /* 7560a */ if (/* b */ flags) goto L_ext_7562c; /* outside */
    /* 7560c */ if (/* o */ flags) goto L_ext_7567a; /* outside */
    /* 7560f */ if (/* ns */ flags) goto L_ext_75676; /* outside */
    /* 75611 */ if (/* b */ flags) goto L_ext_75633; /* outside */
    /* 75613 */ /* asm: dword ptr [rdi], dx */
    /* 7561d */ if (/* a */ flags) goto L_ext_75687; /* outside */
    /* 7561f */ /* asm: dx, byte ptr gs:[rsi] */
    /* 75621 */ *(u8*)(rcx + 0x20) &= ah;
    /* 75624 */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 75627 */ if (/* o */ flags) goto L_ext_7568a; /* outside */
    /* 75629 */ if (/* e */ flags) goto L_ext_75694; /* outside */
    /* 7562c */ /* asm: byte ptr [rdi], dx */
    /* 7562d */ *(u8*)(rbp + 0x61) &= ch;
    /* 75631 */ if (/* e */ flags) goto L_ext_75698; /* outside */
    /* 75633 */ if (/* b */ flags) goto L_ext_7569e; /* outside */
    /* 75648 */ /* asm: byte ptr [rdi], dx */
    /* 75649 */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 7564e */ if (/* b */ flags) goto L_ext_756b5; /* outside */
    /* 75650 */ if (/* ae */ flags) goto L_ext_756c6; /* outside */
    /* 75652 */ /* asm: dx, dword ptr [rsi] */
    /* 75653 */ if (/* b */ flags) goto L_ext_756ba; /* outside */
    /* 75655 */ *(u8*)(rdi + 0x72) &= ch;
    /* 75658 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 7565f */ if (/* ae */ flags) goto L_ext_756cd; /* outside */
    /* 75661 */ /* asm: dx, dword ptr [rsi] */
    /* 75662 */ if (/* e */ flags) goto L_ext_756d7; /* outside */
    /* 75664 */ *(u8*)(rbx + 0x79) += al;
    /* 75668 */ ebp = (s32)*(u32*)(rbp riz * 2 + 0x20);
    /* 7566c */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 7566f */ if (/* o */ flags) goto L_ext_756d2; /* outside */
    /* 75671 */ if (/* e */ flags) goto L_ext_756dc; /* outside */
    /* 75676 */ *(u8*)(rax + 0x6C) &= dh;
    /* 7567a */ if (/* ns */ flags) goto L_ext_756e1; /* outside */
    /* 7567c */ if (/* b */ flags) goto L_ext_7569e; /* outside */
    /* 7567e */ /* asm: dword ptr [rdi], dx */
    /* 75687 */ *(u8*)(rax rbp * 2 + 0x72) &= dh;
    /* 7568b */ /* asm: dx, dword ptr [rsi] */
    /* 7568c */ if (/* ne */ flags) goto L_ext_756f5; /* outside */
    /* 7568e */ push(0x69617220);
    /* 75693 */ /* asm: dx, byte ptr [rsi] */
    /* 75698 */ ebp = (s32)*(u32*)(rdi + 0x6C);
    /* 7569b */ /* asm: dx, dword ptr [rsi] */
    /* 7569c */ if (/* b */ flags) goto L_ext_75711; /* outside */
    /* 7569e */ *(u8*)(rdx + 0x65) &= dl;
    /* 756a2 */ if (/* no */ flags) goto L_ext_75719; /* outside */
    /* 756a4 */ /* asm: esi, dword ptr [rdx + 0x65], 0x68432073 */
    /* 756b5 */ if (/* ae */ flags) goto L_ext_7572b; /* outside */
    /* 756b7 */ if (/* b */ flags) goto L_ext_756da; /* outside */
    /* 756c6 */ if (/* ne */ flags) goto L_ext_7573a; /* outside */
    /* 756c8 */ *(u8*)(rcx rbp * 2 + 0x73) &= ah;
    /* 756cd */ if (/* e */ flags) goto L_ext_75730; /* outside */
    /* 756cf */ /* asm: dx, byte ptr [rsi] */
    /* 756d0 */ esp = (s32)*(u32*)(rbp + 0x73);
    /* 756d3 */ al -= 0x20;
    /* 756d5 */ if (/* o */ flags) goto L_ext_75743; /* outside */
    /* 756d7 */ if (/* ne */ flags) goto L_ext_7574c; /* outside */
    /* 756d9 */ *(u8*)(rcx rbp * 2 + 0x73) &= ah;
    /* 756dd */ if (/* e */ flags) goto L_ext_75740; /* outside */
    /* 756df */ /* asm: dx, byte ptr [rsi] */
    /* 756e0 */ if (/* e */ flags) goto L_ext_75702; /* outside */
    /* 756e2 */ if (/* ae */ flags) goto L_ext_7574d; /* outside */
    /* 756e4 */ /* asm: dword ptr [rdi], dx */
    /* 756e5 */ if (/* o */ flags) goto L_ext_75753; /* outside */
    /* 756e7 */ /* asm: esp, dword ptr [rsi + 0x69], 0x69746163 */
    /* 756ee */ /* asm: dx, dword ptr [rsi] */
    /* 756ef */ /* asm: dx, byte ptr [rsi] */
    /* 756f0 */ *(u8*)(rax + 0x20) &= bl;
    /* 756f4 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 756f6 */ if (/* e */ flags) goto L_ext_7575d; /* outside */
    /* 756f8 */ if (/* b */ flags) goto L_ext_7576d; /* outside */
    /* 756fa */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 756fe */ /* asm: esi, dword ptr fs:[rsi + rbp], 0x7473614d */
    /* 75708 */ if (/* b */ flags) goto L_ext_7572b; /* outside */
    /* 7570b */ if (/* b */ flags) goto L_ext_7576e; /* outside */
    /* 7570d */ /* asm: dx, byte ptr [rsi] */
    /* 7570e */ /* cmp ah, *(u8*)(eax) */
    /* 75712 */ *(u8*)(g_3037874a) ^= ch;
    /* 75718 */ /* asm: dword ptr [rdi], dx */
    /* 75719 */ al -= 0x20;
    /* 7571b */ /* asm: ebp, dword ptr [rsi + 0x20], 0x206d3035 */
    /* 75722 */ if (/* ae */ flags) goto L_ext_75798; /* outside */
    /* 75724 */ if (/* o */ flags) goto L_ext_7579a; /* outside */
    /* 75727 */ /* cmp esp, *(u32*)(rax) */
    /* 75729 */ *(u8*)(rax) ^= ah;
    /* 7572b */ if (/* ne */ flags) goto L_ext_7579b; /* outside */
    /* 7572d */ /* asm: byte ptr [rdi], dx */
    /* 7572e */ /* asm: ebp, dword ptr [rbp + 0x69], 0x2e646574 */
    /* 75735 */ *(u8*)(rdx + 0x65) &= dl;
    /* 75738 */ if (/* no */ flags) goto L_ext_757af; /* outside */
    /* 7573a */ /* asm: esi, dword ptr [rdx + 0x65], 0x61702073 */
    /* 75741 */ if (/* a */ flags) goto L_ext_757b1; /* outside */
    /* 75743 */ if (/* ae */ flags) goto L_ext_75765; /* outside */
    /* 75745 */ /* asm: byte ptr [rdi], dx */
    /* 75746 */ /* asm: dx, dword ptr [rsi] */
    /* 7574d */ if (/* ns */ flags) goto L_ext_7576f; /* outside */
    /* 7574f */ if (/* e */ flags) goto L_ext_757b9; /* outside */
    /* 75751 */ *(u8*)(rdi + 0x61) &= ah;
    /* 75755 */ /* asm: dword ptr [rdi], dx */
    /* 75756 */ *(u8*)(rbx + 0x6B) += dl;
    /* 7575b */ /* asm: byte ptr [rdi], dx */
    /* 7575d */ if (/* e */ flags) goto L_ext_757cf; /* outside */
    /* 75760 */ /* asm: dx, byte ptr [rsi] */
    /* 75761 */ *(u8*)(rcx rbp * 2 + 0x6D) &= ch;
    /* 75765 */ /* asm: esi, dword ptr [rdx + rdi + 0x20], 0x30322d30 */
    /* 7576d */ *(u8*)(rax) ^= dh;
    /* 7576f */ /* asm: dword ptr [rdi], dx */
    /* 75770 */ al -= 0x20;
    /* 75772 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x206d3035 */
    /* 75779 */ if (/* ae */ flags) goto L_ext_757ef; /* outside */
    /* 7577b */ if (/* o */ flags) goto L_ext_757f1; /* outside */
    /* 7577e */ *(u8*)(rax) &= dh;
    /* 75781 */ *(u8*)(rbp + 0x73) &= dh;
    /* 75784 */ if (/* ae */ flags) goto L_ext_757a7; /* outside */
    /* 75787 */ /* asm: dword ptr [rdi], dx */
    /* 75798 */ if (/* e */ flags) goto L_ext_757ff; /* outside */
    /* 7579a */ if (/* b */ flags) goto L_ext_757bc; /* outside */
    /* 7579c */ if (/* ae */ flags) goto L_ext_75812; /* outside */
    /* 7579e */ /* asm: ebp, dword ptr [rsp + rbp*2 + 0x20], 0x73706163 */
    /* 757a6 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 757aa */ if (/* ae */ flags) goto L_ext_757da; /* outside */
    /* 757ac */ *(u8*)(rsi + 0x61) += cl;
    /* 757af */ /* asm: dword ptr [rdi], dx */
    /* 757b0 */ al -= 0x20;
    /* 757b3 */ /* asm: esi, dword ptr fs:[rbx + 0x74], 0x65636e61 */
    /* 757bb */ *(u8*)(rcx + 0x6E) &= ah;
    /* 757be */ *(u8*)(rdx + 0x61) &= ah;
    /* 757c2 */ if (/* b */ flags) goto L_ext_757e4; /* outside */
    /* 757c4 */ /* asm: byte ptr [rdi], dx */
    /* 757c5 */ /* asm: ebp, dword ptr [rbp + 0x69], 0x30203a74 */
    /* 757cc */ eax -= 0x30303032;
    /* 757d1 */ /* asm: dword ptr [rdi], dx */
    /* 757d2 */ al -= 0x20;
    /* 757d4 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x206d3035 */
    /* 757db */ if (/* ae */ flags) goto L_ext_75851; /* outside */
    /* 757dd */ if (/* o */ flags) goto L_ext_75853; /* outside */
    /* 757e0 */ *(u8*)(rax) &= dh;
    /* 757e3 */ *(u8*)(rbp + 0x73) &= dh;
    /* 757e6 */ if (/* ae */ flags) goto L_ext_75809; /* outside */
    /* 757e9 */ if (/* e */ flags) goto L_ext_75853; /* outside */
    /* 757eb */ *(u8*)(rbp + 0x61) &= ch;
    /* 757ef */ if (/* ae */ flags) goto L_ext_75865; /* outside */
    /* 757f1 */ if (/* b */ flags) goto L_ext_75814; /* outside */
    /* 757f4 */ push(r11);
    /* 757f6 */ push(rax);
    /* 757f7 */ *(u8*)(rdx + 0x61) &= dh;
    /* 757fa */ /* asm: dx, byte ptr [rsi] */
    /* 757fb */ *(u8*)(edi + 0x65) += dl;
    /* 75809 */ /* asm: byte ptr [rdi], dx */
    /* 7580b */ *(u8*)(rcx rbp * 2 + 0x6D) &= ch;
    /* 7580f */ /* asm: esi, dword ptr [rdx + rdi + 0x20], 0x30322d30 */
    /* 75817 */ *(u8*)(rax) ^= dh;
    /* 75819 */ /* asm: dword ptr [rdi], dx */
    /* 7581a */ al -= 0x20;
    /* 7581c */ /* asm: ebp, dword ptr [rsi + 0x20], 0x206d3035 */
    /* 75823 */ if (/* ae */ flags) goto L_ext_75899; /* outside */
    /* 75825 */ if (/* o */ flags) goto L_ext_7589b; /* outside */
    /* 75828 */ *(u8*)(rax) &= dh;
    /* 7582b */ *(u8*)(rbp + 0x73) &= dh;
    /* 7582e */ if (/* ae */ flags) goto L_ext_75851; /* outside */
    /* 75831 */ if (/* e */ flags) goto L_ext_7589b; /* outside */
    /* 75833 */ *(u8*)(rbp + 0x61) &= ch;
    /* 75837 */ if (/* ae */ flags) goto L_ext_758ad; /* outside */
    /* 75839 */ if (/* b */ flags) goto L_ext_7585c; /* outside */
    /* 7583c */ push(r11);
    /* 7583e */ push(rax);
    /* 7583f */ *(u8*)(rdx + 0x61) &= dh;
    /* 75842 */ /* asm: dx, byte ptr [rsi] */
    /* 75843 */ *(u8*)(edi + 0x66) += cl;
    /* 75849 */ ax -= 0x6373;
    /* 7584d */ if (/* b */ flags) goto L_ext_758b4; /* outside */
    /* 7584f */ /* asm: dx, byte ptr gs:[rsi] */
    /* 75851 */ *(u8*)(rcx + 0x72) &= ah;
    /* 75854 */ if (/* b */ flags) goto L_ext_758c5; /* outside */
    /* 75856 */ if (/* a */ flags) goto L_ext_75878; /* outside */
    /* 75858 */ /* asm: byte ptr [rdi], dx */
    /* 75859 */ /* asm: ebp, dword ptr [rbp + 0x69], 0x30203a74 */
    /* 75860 */ eax -= 0x30303032;
    /* 75865 */ /* asm: dword ptr [rdi], dx */
    /* 75866 */ al -= 0x20;
    /* 75868 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x206d3035 */
    /* 7586f */ if (/* ae */ flags) goto L_ext_758e5; /* outside */
    /* 75871 */ if (/* o */ flags) goto L_ext_758e7; /* outside */
    /* 75874 */ *(u8*)(rax) &= dh;
    /* 75877 */ *(u8*)(rbp + 0x73) &= dh;
    /* 7587a */ if (/* ae */ flags) goto L_ext_7589d; /* outside */
    /* 7587d */ if (/* e */ flags) goto L_ext_758e7; /* outside */
    /* 7587f */ *(u8*)(rbp + 0x61) &= ch;
    /* 75883 */ if (/* ae */ flags) goto L_ext_758f9; /* outside */
    /* 75885 */ if (/* b */ flags) goto L_ext_758a8; /* outside */
    /* 75888 */ push(r11);
    /* 7588a */ push(rax);
    /* 7588b */ *(u8*)(rdx + 0x61) &= dh;
    /* 7588e */ /* asm: dx, byte ptr [rsi] */
    /* 7588f */ *(u8*)(ebx + 0x69) += dl;
    /* 75895 */ /* asm: dword ptr [rdi], dx */
    /* 75896 */ if (/* o */ flags) goto L_ext_75904; /* outside */
    /* 75898 */ /* asm: esp, dword ptr [rsi + 0x79], 0x73696420 */
    /* 7589f */ if (/* e */ flags) goto L_ext_75902; /* outside */
    /* 758a1 */ /* asm: dx, byte ptr [rsi] */
    /* 758a2 */ if (/* e */ flags) goto L_ext_758c4; /* outside */
    /* 758a4 */ push(r11);
    /* 758a6 */ push(rax);
    /* 758a7 */ *(u8*)(rdx + 0x65) &= ah;
    /* 758aa */ if (/* ns */ flags) goto L_ext_7591b; /* outside */
    /* 758ac */ /* asm: dx, byte ptr [rsi] */
    /* 758ad */ *(u8*)(rax) &= dh;
    /* 758b0 */ eax -= 0x30303032;
    /* 758b5 */ /* asm: dword ptr [rdi], dx */
    /* 758b6 */ *(u8*)(rax) &= dh;
    /* 758b9 */ *(u8*)(rcx + 0x73) &= ch;
    /* 758bc */ *(u8*)(rdi + 0x66) &= ch;
    /* 758bf */ /* cmp sp, *(u16*)(rax) */
    /* 758c2 */ /* asm: esp, dword ptr [rbp + 0x65], 0x70 */
    /* 758c6 */ *(u8*)(rbp + 0x6E) &= ah;
    /* 758e5 */ *(u8*)(rdi rbp * 2 + 0x6F) &= ch;
    /* 758ec */ if (/* e */ flags) goto L_ext_7590e; /* outside */
    /* 758ee */ /* asm: byte ptr [rdi], dx */
    /* 758f1 */ /* asm: byte ptr [rdi], dx */
    /* 758f3 */ if (/* ae */ flags) goto L_ext_75915; /* outside */
    /* 758f9 */ /* asm: dx, byte ptr [rsi] */
    /* 75902 */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75905 */ if (/* o */ flags) goto L_ext_75927; /* outside */
    /* 75907 */ if (/* b */ flags) goto L_ext_7596e; /* outside */
    /* 75909 */ if (/* no */ flags) goto L_ext_75980; /* outside */
    /* 7590b */ if (/* ae */ flags) goto L_ext_75982; /* outside */
    /* 7590e */ if (/* ae */ flags) goto L_ext_7593c; /* outside */
    /* 75910 */ *(u8*)(rdi + 0x69) &= dh;
    /* 75913 */ if (/* e */ flags) goto L_ext_7597d; /* outside */
    /* 75915 */ *(u8*)(rbx + 0x65) &= dh;
    /* 75918 */ if (/* o */ flags) goto L_ext_7597b; /* outside */
    /* 7591a */ if (/* b */ flags) goto L_ext_7597d; /* outside */
    /* 7591c */ if (/* e */ flags) goto L_ext_75983; /* outside */
    /* 7591e */ *(u8*)(rsi + 0x69) &= ah;
    /* 75921 */ /* asm: byte ptr [rdi], dx */
    /* 75922 */ if (/* e */ flags) goto L_ext_75989; /* outside */
    /* 75924 */ if (/* b */ flags) goto L_ext_75999; /* outside */
    /* 75926 */ *(u8*)(rax + 0x20) &= bl;
    /* 7592a */ /* asm: dx, byte ptr gs:[rsi] */
    /* 7592c */ if (/* e */ flags) goto L_ext_75993; /* outside */
    /* 7592e */ if (/* b */ flags) goto L_ext_759a3; /* outside */
    /* 75930 */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 75934 */ /* asm: esi, dword ptr fs:[rsi + rbp], 0x68676948 */
    /* 7593e */ /* asm: byte ptr [rdi], dx */
    /* 7593f */ /* asm: esp, dword ptr [rdi + 0x68], 0x6f6c2074 */
    /* 75964 */ if (/* b */ flags) goto L_ext_759c7; /* outside */
    /* 75966 */ if (/* b */ flags) goto L_ext_759d1; /* outside */
    /* 75968 */ if (/* e */ flags) goto L_ext_759e3; /* outside */
    /* 7596a */ *(u8*)(rcx + 0x6E) &= ah;
    /* 7596d */ *(u8*)(rdx + 0x61) &= dh;
    /* 75971 */ /* asm: dx, byte ptr [rsi] */
    /* 75972 */ *(u8*)(esi + 0x69) &= ah;
    /* 75977 */ /* asm: byte ptr [rdi], dx */
    /* 75978 */ if (/* e */ flags) goto L_ext_759df; /* outside */
    /* 7597a */ if (/* b */ flags) goto L_ext_759ef; /* outside */
    /* 7597c */ *(u8*)(rdx + 0x65) &= ah;
    /* 7597f */ /* asm: byte ptr [rdi], dx */
    /* 75980 */ /* asm: dx, dword ptr [rsi] */
    /* 75981 */ if (/* a */ flags) goto L_ext_759b1; /* outside */
    /* 75983 */ *(u8*)(rdi rbp * 2 + 0x65) &= al;
    /* 75987 */ if (/* ae */ flags) goto L_ext_759a9; /* outside */
    /* 75989 */ /* asm: dx, byte ptr [rsi] */
    /* 7598a */ /* asm: dx, dword ptr [rsi] */
    /* 7598b */ if (/* e */ flags) goto L_ext_759ad; /* outside */
    /* 7598d */ ebp = (s32)*(u32*)(rdi + 0x6C);
    /* 75990 */ /* asm: byte ptr [rdi], dx */
    /* 75991 */ esi = (s32)*(u32*)(rax riz + 0x69);
    /* 75996 */ if (/* e */ flags) goto L_ext_759c6; /* outside */
    /* 75998 */ *(u8*)(rdi rbp * 2 + 0x6F) += cl;
    /* 7599c */ if (/* e */ flags) goto L_ext_759be; /* outside */
    /* 7599e */ push(r11);
    /* 759a0 */ push(rax);
    /* 759a1 */ *(u8*)(rcx rbp * 2 + 0x73) &= ah;
    /* 759a5 */ if (/* e */ flags) goto L_ext_75a08; /* outside */
    /* 759a7 */ /* asm: dx, byte ptr [rsi] */
    /* 759a8 */ esp = (s32)*(u32*)(rbp + 0x3A);
    /* 759ab */ *(u8*)(rdx) &= dh;
    /* 759ad */ eax ^= 0x3030352D;
    /* 759b2 */ /* asm: dword ptr [rdi], dx */
    /* 759b3 */ al -= 0x20;
    /* 759b5 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x206d3532 */
    /* 759bc */ if (/* ae */ flags) goto L_ext_75a32; /* outside */
    /* 759be */ if (/* o */ flags) goto L_ext_75a34; /* outside */
    /* 759c1 */ *(u8*)(rdi + 0x6E) &= cl;
    /* 759c5 */ /* asm: byte ptr [rdi], dx */
    /* 759c6 */ if (/* ns */ flags) goto L_ext_759e8; /* outside */
    /* 759c8 */ /* asm: esi, dword ptr [rbp + riz*2 + 0x6d], 0x6f6c2073 */
    /* 759d1 */ *(u8*)(rdx + 0x79) &= ah;
    /* 759d7 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 759db */ *(u8*)(rdi + 0x61) &= ah;
    /* 759de */ /* asm: dword ptr [rdi], dx */
    /* 759df */ *(u8*)(rbx + 0x61) &= ah;
    /* 759e3 */ /* asm: dx, byte ptr [rsi] */
    /* 759e4 */ *(u8*)(rcx + 0x70) &= ah;
    /* 759e7 */ if (/* o */ flags) goto L_ext_75a4e; /* outside */
    /* 759ee */ /* asm: dx, byte ptr [rsi] */
    /* 759ef */ ebp = (s32)*(u32*)(rbp rsi * 2 + 0x64);
    /* 759f3 */ *(u8*)(rdi rbp * 2 + 0x61) &= ch;
    /* 759f8 */ *(u8*)(rcx + 0x6D) &= ah;
    /* 759fe */ /* asm: dword ptr [rdi], dx */
    /* 759ff */ if (/* ne */ flags) goto L_ext_75a6f; /* outside */
    /* 75a01 */ /* asm: esi, dword ptr [rcx + rbp*2 + 0x6f], 0x6e69206e */
    /* 75a09 */ *(u8*)(rdi rbp * 2 + 0x6F) &= cl;
    /* 75a0d */ if (/* e */ flags) goto L_ext_75a2f; /* outside */
    /* 75a0f */ push(r11);
    /* 75a11 */ push(rax);
    /* 75a12 */ *(u8*)(rcx + 0x75) &= al;
    /* 75a16 */ if (/* e */ flags) goto L_ext_75a87; /* outside */
    /* 75a18 */ eax -= 0x6B636970;
    /* 75a1d */ if (/* ne */ flags) goto L_ext_75a8f; /* outside */
    /* 75a1f */ *(u8*)(rsi + 0x69) &= ah;
    /* 75a22 */ /* asm: byte ptr [rdi], dx */
    /* 75a23 */ if (/* e */ flags) goto L_ext_75a8a; /* outside */
    /* 75a25 */ if (/* b */ flags) goto L_ext_75a9a; /* outside */
    /* 75a27 */ *(u8*)(rcx + 0x72) &= ah;
    /* 75a2a */ *(u8*)(rbx + 0x65) &= dh;
    /* 75a2e */ if (/* o */ flags) goto L_ext_75a91; /* outside */
    /* 75a30 */ if (/* b */ flags) goto L_ext_75a93; /* outside */
    /* 75a32 */ if (/* e */ flags) goto L_ext_75a99; /* outside */
    /* 75a34 */ *(u8*)(rcx + 0x6E) += cl;
    /* 75a38 */ ebp = (s32)*(u32*)(rbp rsi * 2 + 0x64);
    /* 75a3c */ *(u8*)(rdx + 0x65) &= dh;
    /* 75a40 */ ebp = (s32)*(u32*)(rdi + 0x67);
    /* 75a43 */ /* asm: dx, byte ptr [rsi] */
    /* 75a44 */ /* asm: edi, dword ptr [rdx + 0x65], 0x65682064 */
    /* 75a4e */ /* asm: dx, byte ptr [rsi] */
    /* 75a4f */ *(u8*)(ecx + 0x74) &= ch;
    /* 75a53 */ /* asm: dword ptr [rdi], dx */
    /* 75a55 */ if (/* ae */ flags) goto L_ext_75a77; /* outside */
    /* 75a57 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x746f6f4c */
    /* 75a5e */ *(u8*)(rbp + 0x53) &= al;
    /* 75a61 */ push(rax);
    /* 75a62 */ *(u8*)(rax rbp * 2 + 0x65) &= dl;
    /* 75a67 */ *(u8*)(rdi rbp * 2 + 0x6F) &= ch;
    /* 75a6b */ if (/* e */ flags) goto L_ext_75a8d; /* outside */
    /* 75a6d */ if (/* b */ flags) goto L_ext_75ad0; /* outside */
    /* 75a6f */ if (/* b */ flags) goto L_ext_75ada; /* outside */
    /* 75a71 */ if (/* e */ flags) goto L_ext_75aec; /* outside */
    /* 75a73 */ *(u8*)(rsi + 0x69) &= ah;
    /* 75a76 */ /* asm: byte ptr [rdi], dx */
    /* 75a77 */ if (/* e */ flags) goto L_ext_75ade; /* outside */
    /* 75a79 */ if (/* b */ flags) goto L_ext_75a9b; /* outside */
    /* 75a87 */ *(u8*)(rcx + 0x6E) += cl;
    /* 75a8b */ ebp = (s32)*(u32*)(rbp rsi * 2 + 0x64);
    /* 75a8f */ *(u8*)(rdi rbp * 2 + 0x61) &= ch;
    /* 75a94 */ *(u8*)(rdi + 0x65) &= dh;
    /* 75a9b */ if (/* o */ flags) goto L_ext_75b0c; /* outside */
    /* 75a9d */ /* asm: dx, byte ptr [rsi] */
    /* 75a9e */ if (/* ae */ flags) goto L_ext_75ac0; /* outside */
    /* 75aa0 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x746f6f4c */
    /* 75aa7 */ *(u8*)(rbp + 0x53) &= al;
    /* 75aaa */ push(rax);
    /* 75aab */ *(u8*)(rax rbp * 2 + 0x65) &= dl;
    /* 75ab0 */ *(u8*)(rdi rbp * 2 + 0x6F) &= ch;
    /* 75ab4 */ if (/* e */ flags) goto L_ext_75ad6; /* outside */
    /* 75ab6 */ if (/* b */ flags) goto L_ext_75b19; /* outside */
    /* 75ab8 */ if (/* b */ flags) goto L_ext_75b23; /* outside */
    /* 75aba */ if (/* e */ flags) goto L_ext_75b35; /* outside */
    /* 75abc */ *(u8*)(rsi + 0x69) &= ah;
    /* 75abf */ /* asm: byte ptr [rdi], dx */
    /* 75ac0 */ if (/* e */ flags) goto L_ext_75b27; /* outside */
    /* 75ac2 */ if (/* b */ flags) goto L_ext_75ae4; /* outside */
    /* 75ad0 */ *(u8*)(rbp + 0x69) += cl;
    /* 75ad4 */ /* asm: dx, byte ptr [rsi] */
    /* 75ad5 */ /* asm: ebp, dword ptr [rbp + 0x75], 0x6172206d */
    /* 75adc */ if (/* b */ flags) goto L_ext_75b47; /* outside */
    /* 75ade */ if (/* e */ flags) goto L_ext_75b59; /* outside */
    /* 75ae0 */ *(u8*)(rsi + 0x6F) &= ah;
    /* 75ae3 */ if (/* b */ flags) goto L_ext_75b05; /* outside */
    /* 75ae5 */ if (/* a */ flags) goto L_ext_75b4c; /* outside */
    /* 75af3 */ /* asm: byte ptr [rdi], dx */
    /* 75af4 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x62616c20 */
    /* 75afb */ /* asm: byte ptr [rdi], dx */
    /* 75afd */ if (/* ae */ flags) goto L_ext_75b2d; /* outside */
    /* 75aff */ *(u8*)(rcx + 0x6D) &= al;
    /* 75b02 */ /* asm: dword ptr [rdi], dx */
    /* 75b03 */ /* asm: dx, dword ptr [rsi] */
    /* 75b04 */ *(u8*)(rbp + 0x73) &= dh;
    /* 75b07 */ if (/* ae */ flags) goto L_ext_75b2a; /* outside */
    /* 75b0a */ /* asm: esi, dword ptr [rbx + rsi*2 + 0x20], 0x65746163 */
    /* 75b12 */ /* asm: dx, dword ptr [esi] */
    /* 75b14 */ if (/* b */ flags) goto L_ext_75b8f; /* outside */
    /* 75b16 */ *(u8*)(rbx + 0x77) &= dh;
    /* 75b19 */ /* asm: esi, dword ptr [rbx + riz*2 + 0x68], 0x6552002e */
    /* 75b21 */ if (/* no */ flags) goto L_ext_75b98; /* outside */
    /* 75b23 */ if (/* ae */ flags) goto L_ext_75b9a; /* outside */
    /* 75b26 */ *(u8*)(rsi + 0x65) &= ch;
    /* 75b2a */ if (/* b */ flags) goto L_ext_75b8e; /* outside */
    /* 75b2c */ if (/* ns */ flags) goto L_ext_75b4e; /* outside */
    /* 75b2e */ /* asm: byte ptr [rdi], dx */
    /* 75b2f */ /* asm: dx, dword ptr [rsi] */
    /* 75b31 */ *(u8*)(rdi rbp * 2 + 0x6F) &= ch;
    /* 75b38 */ if (/* e */ flags) goto L_ext_75b5a; /* outside */
    /* 75b3a */ if (/* e */ flags) goto L_ext_75ba4; /* outside */
    /* 75b3c */ if (/* b */ flags) goto L_ext_75bad; /* outside */
    /* 75b3e */ if (/* ne */ flags) goto L_ext_75ba7; /* outside */
    /* 75b40 */ push(0x726F6E20);
    /* 75b45 */ /* asm: dword ptr [rdi], dx */
    /* 75b47 */ /* asm: byte ptr [rdi], dx */
    /* 75b48 */ *(u8*)(rax + 0x69) &= dh;
    /* 75b4b */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75b4e */ if (/* o */ flags) goto L_ext_75b70; /* outside */
    /* 75b50 */ if (/* be */ flags) goto L_ext_75bb8; /* outside */
    /* 75b53 */ /* asm: dx, byte ptr [rsi] */
    /* 75b54 */ if (/* e */ flags) goto L_ext_75bc9; /* outside */
    /* 75b56 */ al -= 0x20;
    /* 75b58 */ if (/* ne */ flags) goto L_ext_75bca; /* outside */
    /* 75b5a */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 75b5e */ if (/* e */ flags) goto L_ext_75bd7; /* outside */
    /* 75b60 */ /* asm: esp, dword ptr [rbx + 0x65], 0x72657020 */
    /* 75b67 */ *(u8*)(rbx + 0x65) &= dh;
    /* 75b6a */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 75b6d */ *(u8*)(rbx + 0x6C) &= al;
    /* 75b72 */ /* asm: dx, dword ptr [rsi] */
    /* 75b73 */ if (/* ae */ flags) goto L_ext_75bda; /* outside */
    /* 75b75 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 75b79 */ *(u8*)(rbp + 0x65) &= ch;
    /* 75b7c */ /* asm: dx, byte ptr [rsi] */
    /* 75b7d */ if (/* ne */ flags) goto L_ext_75bad; /* outside */
    /* 75b7f */ *(u8*)(rax + 0x69) += dl;
    /* 75b82 */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75b85 */ if (/* o */ flags) goto L_ext_75ba7; /* outside */
    /* 75b87 */ esp = (s32)*(u32*)(rcx + 0x70);
    /* 75b8a */ /* cmp ah, *(u8*)(rax) */
    /* 75b8c */ *(u32*)(rsi) ^= ebp;
    /* 75b8e */ *(u8*)(g_6d3789c7) ^= ch;
    /* 75b94 */ al -= 0x20;
    /* 75b96 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x6d352e30 */
    /* 75b9d */ *(u8*)(rbx + 0x74) &= dh;
    /* 75ba0 */ if (/* o */ flags) goto L_ext_75c16; /* outside */
    /* 75ba3 */ *(u8*)(rsi + 0x6F) &= cl;
    /* 75ba7 */ if (/* b */ flags) goto L_ext_75c16; /* outside */
    /* 75bad */ /* asm: dx, byte ptr [rsi] */
    /* 75bae */ if (/* e */ flags) goto L_ext_75c15; /* outside */
    /* 75bb0 */ if (/* b */ flags) goto L_ext_75c13; /* outside */
    /* 75bb2 */ esi = (s32)*(u32*)(rcx rbp * 2 + 0x6F);
    /* 75bb6 */ /* asm: dx, byte ptr [rsi] */
    /* 75bb7 */ *(u8*)(rcx rbp * 2 + 0x6D) &= ch;
    /* 75bbb */ /* asm: esi, dword ptr [rbx + rsi*2 + 0x20], 0x6c697473 */
    /* 75bc3 */ /* asm: byte ptr [rdi], dx */
    /* 75bc4 */ *(u8*)(rcx + 0x70) &= ah;
    /* 75bc7 */ if (/* o */ flags) goto L_ext_75c35; /* outside */
    /* 75bc9 */ if (/* ns */ flags) goto L_ext_75bf9; /* outside */
    /* 75bcb */ *(u8*)(rcx + 0x6C) += al;
    /* 75bce */ /* asm: byte ptr [rdi], dx */
    /* 75bcf */ /* asm: dx, dword ptr [rsi] */
    /* 75bd0 */ if (/* a */ flags) goto L_ext_75bf2; /* outside */
    /* 75bd2 */ if (/* ne */ flags) goto L_ext_75c49; /* outside */
    /* 75bd5 */ /* asm: dx, dword ptr [rsi] */
    /* 75bd6 */ *(u8*)(rax + 0x69) &= dh;
    /* 75bd9 */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75bdc */ if (/* o */ flags) goto L_ext_75bfe; /* outside */
    /* 75bde */ if (/* e */ flags) goto L_ext_75c4f; /* outside */
    /* 75be0 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 75be3 */ /* asm: byte ptr [rdi], dx */
    /* 75be4 */ /* asm: byte ptr [rdi], dx */
    /* 75be5 */ esi = (s32)*(u32*)(rax riz + 0x61);
    /* 75bea */ /* asm: dword ptr [rdi], dx */
    /* 75beb */ /* asm: dword ptr [rdi], dx */
    /* 75bec */ if (/* ne */ flags) goto L_ext_75c5c; /* outside */
    /* 75bee */ /* asm: esi, dword ptr [rcx + rbp*2 + 0x6f], 0x52202e6e */
    /* 75bf6 */ if (/* no */ flags) goto L_ext_75c6e; /* outside */
    /* 75bf9 */ /* asm: esi, dword ptr [rdx + 0x65], 0x75412073 */
    /* 75c00 */ if (/* e */ flags) goto L_ext_75c71; /* outside */
    /* 75c02 */ *(u8*)(rax + 0x69) &= dh;
    /* 75c05 */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75c08 */ if (/* o */ flags) goto L_ext_75c2a; /* outside */
    /* 75c0a */ *(u8*)(rcx + 0x6C) += al;
    /* 75c10 */ /* asm: byte ptr [rdi], dx */
    /* 75c11 */ /* asm: dx, dword ptr [rsi] */
    /* 75c12 */ if (/* a */ flags) goto L_ext_75c34; /* outside */
    /* 75c14 */ if (/* ne */ flags) goto L_ext_75c8b; /* outside */
    /* 75c17 */ /* asm: dx, dword ptr [rsi] */
    /* 75c18 */ *(u8*)(rax + 0x69) &= dh;
    /* 75c1b */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75c1e */ if (/* o */ flags) goto L_ext_75c40; /* outside */
    /* 75c20 */ if (/* e */ flags) goto L_ext_75c91; /* outside */
    /* 75c22 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 75c25 */ /* asm: byte ptr [rdi], dx */
    /* 75c26 */ /* asm: byte ptr [rdi], dx */
    /* 75c27 */ esi = (s32)*(u32*)(rax riz + 0x6D);
    /* 75c2d */ if (/* e */ flags) goto L_ext_75c94; /* outside */
    /* 75c2f */ if (/* b */ flags) goto L_ext_75c9a; /* outside */
    /* 75c34 */ *(u8*)(rdx + 0x65) &= dl;
    /* 75c38 */ if (/* no */ flags) goto L_ext_75caf; /* outside */
    /* 75c3a */ /* asm: esi, dword ptr [rdx + 0x65], 0x75412073 */
    /* 75c41 */ if (/* e */ flags) goto L_ext_75cb2; /* outside */
    /* 75c43 */ *(u8*)(rax + 0x69) &= dh;
    /* 75c46 */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75c49 */ if (/* o */ flags) goto L_ext_75c6b; /* outside */
    /* 75c4b */ *(u8*)(rcx + 0x6C) += al;
    /* 75c51 */ /* asm: byte ptr [rdi], dx */
    /* 75c52 */ /* asm: dx, dword ptr [rsi] */
    /* 75c53 */ if (/* a */ flags) goto L_ext_75c75; /* outside */
    /* 75c55 */ if (/* ne */ flags) goto L_ext_75ccc; /* outside */
    /* 75c58 */ /* asm: dx, dword ptr [rsi] */
    /* 75c59 */ *(u8*)(rax + 0x69) &= dh;
    /* 75c5c */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75c5f */ if (/* o */ flags) goto L_ext_75c81; /* outside */
    /* 75c61 */ if (/* e */ flags) goto L_ext_75cd2; /* outside */
    /* 75c63 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 75c66 */ /* asm: byte ptr [rdi], dx */
    /* 75c67 */ /* asm: byte ptr [rdi], dx */
    /* 75c68 */ esi = (s32)*(u32*)(rax riz + 0x72);
    /* 75c6d */ ebp = (s32)*(u32*)(rdi + 0x67);
    /* 75c71 */ /* asm: dx, byte ptr [rsi] */
    /* 75c72 */ /* asm: edi, dword ptr [rdx + 0x65], 0x65682064 */
    /* 75c81 */ /* asm: dword ptr [rdi], dx */
    /* 75c83 */ if (/* ae */ flags) goto L_ext_75cb3; /* outside */
    /* 75c85 */ *(u8*)(rax rbp * 2 + 0x65) &= dl;
    /* 75c89 */ *(u8*)(rax + 0x69) &= dh;
    /* 75c8c */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75c8f */ if (/* o */ flags) goto L_ext_75cb1; /* outside */
    /* 75c91 */ if (/* b */ flags) goto L_ext_75cf4; /* outside */
    /* 75c93 */ if (/* b */ flags) goto L_ext_75cfe; /* outside */
    /* 75c95 */ if (/* e */ flags) goto L_ext_75d10; /* outside */
    /* 75c97 */ *(u8*)(rsi + 0x69) &= ah;
    /* 75c9a */ /* asm: byte ptr [rdi], dx */
    /* 75c9b */ if (/* e */ flags) goto L_ext_75d02; /* outside */
    /* 75c9d */ if (/* b */ flags) goto L_ext_75cbf; /* outside */
    /* 75caf */ /* asm: byte ptr [rdi], dx */
    /* 75cb0 */ /* asm: dx, dword ptr [rsi] */
    /* 75cb1 */ if (/* a */ flags) goto L_ext_75cd3; /* outside */
    /* 75cb3 */ if (/* ne */ flags) goto L_ext_75d2a; /* outside */
    /* 75cb6 */ /* asm: dx, dword ptr [rsi] */
    /* 75cb7 */ *(u8*)(rax + 0x69) &= dh;
    /* 75cba */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75cbd */ if (/* o */ flags) goto L_ext_75cdf; /* outside */
    /* 75cbf */ if (/* e */ flags) goto L_ext_75d30; /* outside */
    /* 75cc1 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 75cc4 */ /* asm: byte ptr [rdi], dx */
    /* 75cc5 */ /* asm: byte ptr [rdi], dx */
    /* 75cc6 */ esi = (s32)*(u32*)(rax riz + 0x77);
    /* 75cd2 */ *(u8*)(rax rbp * 2 + 0x65) &= dl;
    /* 75cd6 */ *(u8*)(rax + 0x69) &= dh;
    /* 75cd9 */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75cdc */ if (/* o */ flags) goto L_ext_75cfe; /* outside */
    /* 75cde */ if (/* b */ flags) goto L_ext_75d41; /* outside */
    /* 75ce0 */ if (/* b */ flags) goto L_ext_75d4b; /* outside */
    /* 75ce2 */ if (/* e */ flags) goto L_ext_75d5d; /* outside */
    /* 75ce4 */ *(u8*)(rsi + 0x69) &= ah;
    /* 75ce7 */ /* asm: byte ptr [rdi], dx */
    /* 75ce8 */ if (/* e */ flags) goto L_ext_75d4f; /* outside */
    /* 75cea */ if (/* b */ flags) goto L_ext_75d0c; /* outside */
    /* 75cf4 */ /* asm: byte ptr [rdi], dx */
    /* 75cf5 */ /* asm: esp, dword ptr [rbp + 0x73], 0x694d002e */
    /* 75cfc */ /* asm: dx, byte ptr [rsi] */
    /* 75cfd */ /* asm: ebp, dword ptr [rbp + 0x75], 0x6970206d */
    /* 75d04 */ ebp = (s32)*(u32*)(rbx + 0x75);
    /* 75d07 */ if (/* o */ flags) goto L_ext_75d29; /* outside */
    /* 75d09 */ if (/* b */ flags) goto L_ext_75d6c; /* outside */
    /* 75d0b */ if (/* b */ flags) goto L_ext_75d76; /* outside */
    /* 75d0d */ if (/* e */ flags) goto L_ext_75d88; /* outside */
    /* 75d0f */ *(u8*)(rsi + 0x6F) &= ah;
    /* 75d12 */ if (/* b */ flags) goto L_ext_75d34; /* outside */
    /* 75d14 */ if (/* a */ flags) goto L_ext_75d7b; /* outside */
    /* 75d26 */ *(u8*)(ecx + 0x6D) &= al;
    /* 75d2b */ /* asm: dword ptr [rdi], dx */
    /* 75d2c */ /* asm: dx, dword ptr [rsi] */
    /* 75d2d */ *(u8*)(rcx + 0x6E) &= ah;
    /* 75d30 */ *(u8*)(rbp + 0x61) &= ch;
    /* 75d34 */ if (/* e */ flags) goto L_ext_75d9b; /* outside */
    /* 75d36 */ if (/* b */ flags) goto L_ext_75da1; /* outside */
    /* 75d4b */ /* asm: esi, dword ptr [rbx + riz*2 + 0x68], 0x2e7365 */
    /* 75d53 */ if (/* no */ flags) goto L_ext_75dcb; /* outside */
    /* 75d56 */ /* asm: esi, dword ptr [rax + 0x70], 0x70206465 */
    /* 75d5d */ /* asm: esp, dword ptr [rbx + 0x6b], 0x20657861 */
    /* 75d64 */ if (/* ae */ flags) goto L_ext_75dd6; /* outside */
    /* 75d66 */ *(u8*)(rcx + 0x6E) &= ah;
    /* 75d6c */ *(u8*)(rcx + 0x75) &= ah;
    /* 75d70 */ if (/* e */ flags) goto L_ext_75de1; /* outside */
    /* 75d72 */ /* asm: dword ptr [rdi], dx */
    /* 75d76 */ esp = (s32)*(u32*)(rax);
    /* 75d78 */ if (/* ae */ flags) goto L_ext_75df1; /* outside */
    /* 75d7a */ /* asm: ebp, dword ptr [rsi + 0x67], 0x58202e73 */
    /* 75d81 */ *(u8*)(rbp + 0x6E) &= ah;
    /* 75d84 */ if (/* e */ flags) goto L_ext_75deb; /* outside */
    /* 75d86 */ if (/* b */ flags) goto L_ext_75dfb; /* outside */
    /* 75d88 */ /* cmp esp, *(u32*)(rax) */
    /* 75d8a */ /* asm: dx, byte ptr [rsi] */
    /* 75d8b */ /* asm: dx, dword ptr [rsi] */
    /* 75d8c */ if (/* b */ flags) goto L_ext_75dfb; /* outside */
    /* 75d9b */ if (/* b */ flags) goto L_ext_75e12; /* outside */
    /* 75d9d */ /* asm: byte ptr [rdi], dx */
    /* 75d9e */ if (/* ae */ flags) goto L_ext_75dc1; /* outside */
    /* 75dad */ if (/* b */ flags) goto L_ext_75e11; /* outside */
    /* 75db0 */ if (/* e */ flags) goto L_ext_75e17; /* outside */
    /* 75db2 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 75db6 */ *(u8*)(rbp + 0x71) &= ah;
    /* 75db9 */ if (/* ne */ flags) goto L_ext_75e24; /* outside */
    /* 75dbb */ if (/* o */ flags) goto L_ext_75e2d; /* outside */
    /* 75dbd */ *(u8*)(rax + 0x69) &= dh;
    /* 75dc2 */ ebp = (s32)*(u32*)(rbx + 0x61);
    /* 75dc5 */ if (/* s */ flags) goto L_ext_75e2c; /* outside */
    /* 75dc8 */ if (/* ae */ flags) goto L_ext_75dea; /* outside */
    /* 75dca */ /* asm: dx, byte ptr [rsi] */
    /* 75dcc */ if (/* e */ flags) goto L_ext_75e37; /* outside */
    /* 75dce */ if (/* be */ flags) goto L_ext_75e35; /* outside */
    /* 75dd0 */ *(u8*)(rbx + 0x77) &= dh;
    /* 75dd3 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x616c7020 */
    /* 75dda */ if (/* ns */ flags) goto L_ext_75dfc; /* outside */
    /* 75ddc */ if (/* b */ flags) goto L_ext_75e3f; /* outside */
    /* 75dde */ if (/* e */ flags) goto L_ext_75e45; /* outside */
    /* 75de0 */ *(u8*)(rdi + 0x74) &= cl;
    /* 75de4 */ push(0x77207265);
    /* 75deb */ if (/* o */ flags) goto L_ext_75e5c; /* outside */
    /* 75ded */ /* asm: dx, byte ptr [rsi] */
    /* 75dee */ if (/* ae */ flags) goto L_ext_75e10; /* outside */
    /* 75df0 */ /* asm: esp, dword ptr [rbp + 0x65], 0x70 */
    /* 75df4 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 75df8 */ /* asm: esi, dword ptr [rdx + 0x20], 0x206e776f */
    /* 75dff */ if (/* b */ flags) goto L_ext_75e62; /* outside */
    /* 75e01 */ if (/* e */ flags) goto L_ext_75e68; /* outside */
    /* 75e03 */ *(u8*)(rax + 0x69) += dl;
    /* 75e07 */ ebp = (s32)*(u32*)(rbx + 0x61);
    /* 75e0a */ if (/* s */ flags) goto L_ext_75e71; /* outside */
    /* 75e0c */ *(u8*)(rbp + 0x75) &= ch;
    /* 75e0f */ /* asm: byte ptr [rdi], dx */
    /* 75e10 */ if (/* e */ flags) goto L_ext_75e7b; /* outside */
    /* 75e12 */ if (/* o */ flags) goto L_ext_75e80; /* outside */
    /* 75e14 */ /* asm: esp, dword ptr [rbp + 0x72], 0x2e31203a */
    /* 75e1b */ *(u8*)(g_78378c56) ^= ch;
    /* 75e21 */ al -= 0x20;
    /* 75e23 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x35322e30 */
    /* 75e2a */ if (/* s */ flags) goto L_ext_75e4c; /* outside */
    /* 75e2c */ if (/* ae */ flags) goto L_ext_75ea2; /* outside */
    /* 75e2e */ if (/* o */ flags) goto L_ext_75ea4; /* outside */
    /* 75e31 */ *(u8*)(rdx + 0x65) &= dl;
    /* 75e35 */ if (/* no */ flags) goto L_ext_75eac; /* outside */
    /* 75e37 */ /* asm: esi, dword ptr [rdx + 0x65], 0x68742073 */
    /* 75e3e */ *(u8*)(rbx + 0x70) &= dh;
    /* 75e42 */ *(u8*)(rbp + 0x6F) &= ch;
    /* 75e48 */ /* cmp esp, *(u32*)(rax) */
    /* 75e4b */ /* asm: dx, byte ptr [rsi] */
    /* 75e4c */ /* asm: dx, dword ptr [rsi] */
    /* 75e4d */ if (/* b */ flags) goto L_ext_75ebc; /* outside */
    /* 75e52 */ push(0x72207469);
    /* 75e57 */ if (/* ne */ flags) goto L_ext_75ec5; /* outside */
    /* 75e59 */ if (/* ae */ flags) goto L_ext_75e7c; /* outside */
    /* 75e5f */ /* asm: byte ptr [rdi], dx */
    /* 75e60 */ if (/* ns */ flags) goto L_ext_75e90; /* outside */
    /* 75e62 */ *(u8*)(rcx + 0x75) += al;
    /* 75e65 */ if (/* e */ flags) goto L_ext_75ed6; /* outside */
    /* 75e67 */ eax -= 0x6E697773;
    /* 75e6c */ *(u8*)(eax ebp * 2 + 0x65) &= dh;
    /* 75e71 */ *(u8*)(rbp + 0x71) &= ah;
    /* 75e74 */ if (/* ne */ flags) goto L_ext_75edf; /* outside */
    /* 75e76 */ if (/* o */ flags) goto L_ext_75ee8; /* outside */
    /* 75e78 */ *(u8*)(rax + 0x69) &= dh;
    /* 75e7d */ ebp = (s32)*(u32*)(rbx + 0x61);
    /* 75e80 */ if (/* s */ flags) goto L_ext_75ee7; /* outside */
    /* 75e82 */ *(u8*)(rcx + 0x74) &= ah;
    /* 75e85 */ *(u8*)(rbp + 0x6C) &= ah;
    /* 75e88 */ /* asm: esp, dword ptr [rdi + 0x69], 0x20656c62 */
    /* 75e8f */ push(rbx);
    /* 75e90 */ /* asm: ebp, dword ptr [rbp + riz*2 + 0x6e], 0x69612074 */
    /* 75e98 */ /* asm: dword ptr [rdi], dx */
    /* 75e99 */ *(u8*)(rcx riz * 2 + 0x72) &= dh;
    /* 75e9d */ if (/* e */ flags) goto L_ext_75f14; /* outside */
    /* 75ea1 */ *(u8*)(rsi + 0x6F) &= cl;
    /* 75ea5 */ if (/* b */ flags) goto L_ext_75f14; /* outside */
    /* 75eb6 */ if (/* ae */ flags) goto L_ext_75ef3; /* outside */
    /* 75eb8 */ *(u8*)(rbx + 0x6C) &= ah;
    /* 75ebb */ /* asm: dx, dword ptr [rsi] */
    /* 75ebc */ if (/* ae */ flags) goto L_ext_75f23; /* outside */
    /* 75ebe */ *(u8*)(rbp + 0x65) &= ch;
    /* 75ec1 */ /* asm: dx, byte ptr [rsi] */
    /* 75ec2 */ if (/* ne */ flags) goto L_ext_75ef2; /* outside */
    /* 75ec4 */ *(u8*)(rbx + 0x65) += al;
    /* 75ec7 */ /* asm: dx, byte ptr [rsi] */
    /* 75ec8 */ if (/* e */ flags) goto L_ext_75f2f; /* outside */
    /* 75eca */ if (/* b */ flags) goto L_ext_75eec; /* outside */
    /* 75ecc */ esi = (s32)*(u32*)(rdx + 0x6F);
    /* 75ecf */ if (/* ae */ flags) goto L_ext_75f44; /* outside */
    /* 75ed1 */ push(0x20726961);
    /* 75ed6 */ if (/* ae */ flags) goto L_ext_75f4c; /* outside */
    /* 75ed8 */ if (/* ns */ flags) goto L_ext_75f46; /* outside */
    /* 75eda */ /* asm: ebp, dword ptr [rsi + 0x67], 0x646e6120 */
    /* 75ee1 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 75ee4 */ /* asm: dx, byte ptr [rsi] */
    /* 75ee5 */ /* asm: si, word ptr [rdx + 0x6d], 0x6465 */
    /* 75eeb */ *(u8*)(rcx riz * 2 + 0x6D) &= ah;
    /* 75ef2 */ *(u8*)(rsi + 0x65) &= ah;
    /* 75f23 */ *(u8*)(rbx + 0x72) &= ah;
    /* 75f26 */ /* asm: dx, dword ptr [rsi] */
    /* 75f27 */ if (/* ae */ flags) goto L_ext_75f9c; /* outside */
    /* 75f29 */ push(0x2C726961);
    /* 75f2e */ *(u8*)(rcx + 0x6E) &= ch;
    /* 75f31 */ if (/* o */ flags) goto L_ext_75f9a; /* outside */
    /* 75f35 */ /* asm: dx, byte ptr [rsi] */
    /* 75f36 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 75f39 */ if (/* e */ flags) goto L_ext_75f5b; /* outside */
    /* 75f3b */ /* asm: dx, dword ptr [rsi] */
    /* 75f3c */ *(u8*)(rbp + 0x53) &= al;
    /* 75f40 */ push(rax);
    /* 75f41 */ *(u8*)(rcx + 0x6E) &= ah;
    /* 75f44 */ *(u8*)(rcx + 0x44) &= al;
    /* 75f48 */ push(rbx);
    /* 75f49 */ *(u8*)(rbx + 0x68) &= dl;
    /* 75f56 */ if (/* e */ flags) goto L_ext_75fd1; /* outside */
    /* 75f58 */ /* asm: byte ptr [rdi], dx */
    /* 75f59 */ *(u8*)(rcx + 0x72) &= ah;
    /* 75f5d */ *(u8*)(rdx + 0x65) &= ah;
    /* 75f61 */ /* asm: byte ptr [rdi], dx */
    /* 75f62 */ /* asm: dx, dword ptr [rsi] */
    /* 75f63 */ if (/* a */ flags) goto L_ext_75f93; /* outside */
    /* 75f65 */ *(u8*)(rbx + 0x68) += al;
    /* 75f68 */ /* asm: dx, dword ptr [rsi] */
    /* 75f69 */ /* asm: dx, dword ptr [rsi] */
    /* 75f6a */ if (/* ae */ flags) goto L_ext_75fd1; /* outside */
    /* 75f6c */ *(u8*)(rbx + 0x72) &= al;
    /* 75f6f */ /* asm: dx, dword ptr [rsi] */
    /* 75f70 */ if (/* ae */ flags) goto L_ext_75fe5; /* outside */
    /* 75f72 */ al -= 0x20;
    /* 75f74 */ /* asm: dx, dword ptr [rsi] */
    /* 75f76 */ if (/* e */ flags) goto L_ext_75f98; /* outside */
    /* 75f78 */ /* asm: dx, dword ptr [rsi] */
    /* 75f79 */ if (/* b */ flags) goto L_ext_75f9b; /* outside */
    /* 75f7b */ /* asm: esi, dword ptr [r10 + 0x63], 0x202e656c */
    /* 75f83 */ /* asm: dx, byte ptr [rsi] */
    /* 75f93 */ /* asm: dx, dword ptr [rsi] */
    /* 75f94 */ if (/* ae */ flags) goto L_ext_76009; /* outside */
    /* 75f96 */ push(0x20726961);
    /* 75f9b */ if (/* e */ flags) goto L_ext_7600c; /* outside */
    /* 75f9d */ *(u8*)(rcx rbp * 2 + 0x73) &= ah;
    /* 75fa1 */ if (/* o */ flags) goto L_ext_7600f; /* outside */
    /* 75fa6 */ /* asm: esi, dword ptr [rax + riz + 0x69], 0x6167206e */
    /* 75fae */ /* asm: dword ptr [rdi], dx */
    /* 75faf */ *(u8*)(rbx + 0x72) += al;
    /* 75fb4 */ /* asm: dx, dword ptr [rsi] */
    /* 75fb5 */ if (/* ae */ flags) goto L_ext_7602a; /* outside */
    /* 75fb7 */ *(u8*)(rcx + 0x72) &= ah;
    /* 75fba */ /* asm: dword ptr [rdi], dx */
    /* 75fbb */ *(u8*)(rbp riz * 2 + 0x6E) &= ch;
    /* 75fbf */ if (/* e */ flags) goto L_ext_7602a; /* outside */
    /* 75fc2 */ *(u8*)(rdi + 0x72) &= ch;
    /* 75fc5 */ *(u8*)(rdi rbp * 2 + 0x74) &= ah;
    /* 75fd1 */ /* asm: esp, dword ptr fs:[rcx + 0x6d], 0x72657465 */
    /* 75fd9 */ /* cmp ah, *(u8*)(rax) */
    /* 75fdb */ ch ^= *(u8*)(g_70279214);
    /* 75fe1 */ /* asm: edi, dword ptr [rax + 0x65], 0x202c736c */
    /* 75fe8 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x69702d32 */
    /* 75fef */ if (/* s */ flags) goto L_ext_76056; /* outside */
    /* 75ff1 */ /* asm: byte ptr [rdi], dx */
    /* 75ff2 */ *(u8*)(rbx + 0x74) &= dh;
    /* 75ff5 */ if (/* o */ flags) goto L_ext_7606b; /* outside */
    /* 75ff8 */ *(u8*)(rbx + 0x72) += al;
    /* 75ffc */ /* asm: dx, dword ptr [rsi] */
    /* 75ffd */ if (/* ae */ flags) goto L_ext_76072; /* outside */
    /* 75fff */ push(0x20726961);
    /* 76004 */ esp = (s32)*(u32*)(rbp + 0x6E);
    /* 76007 */ if (/* e */ flags) goto L_ext_7606e; /* outside */
    /* 76009 */ if (/* b */ flags) goto L_ext_7602b; /* outside */
    /* 7600f */ *(u8*)(rax) &= dh;
    /* 76011 */ eax -= 0x70203631;
    /* 76016 */ /* asm: edi, dword ptr [rax + 0x65], 0x202e736c */
    /* 7601d */ if (/* o */ flags) goto L_ext_76090; /* outside */
    /* 76020 */ /* asm: byte ptr [rdi], dx */
    /* 76021 */ /* asm: esp, dword ptr [rbp + 0x73], 0x206f7420 */
    /* 76028 */ if (/* e */ flags) goto L_ext_76092; /* outside */
    /* 7602a */ *(u8*)(rbx + 0x72) &= al;
    /* 7602e */ /* asm: dx, dword ptr [rsi] */
    /* 7602f */ if (/* ae */ flags) goto L_ext_760a4; /* outside */
    /* 76031 */ *(u8*)(rbx + 0x68) &= dh;
    /* 7604a */ *(u8*)(rbx + 0x74) &= dh;
    /* 7604d */ if (/* b */ flags) goto L_ext_760be; /* outside */
    /* 7604f */ /* asm: esp, dword ptr [rbp + 0x20], 0x77 */
    /* 76053 */ /* asm: esp, dword ptr [rsp + rsi*2 + 0x68], 0x2e30203a */
    /* 7605b */ eax ^= 0x302E352D;
    /* 76060 */ *(u8*)(rax + 0x69) &= dh;
    /* 76063 */ if (/* s */ flags) goto L_ext_760ca; /* outside */
    /* 76065 */ /* asm: byte ptr [rdi], dx */
    /* 76066 */ if (/* ae */ flags) goto L_ext_76096; /* outside */
    /* 76068 */ *(u8*)(rdi rbp * 2 + 0x74) &= al;
    /* 7606c */ *(u8*)(rcx rbp * 2 + 0x61) &= ah;
    /* 76070 */ /* asm: dword ptr [rdi], dx */
    /* 76071 */ if (/* e */ flags) goto L_ext_760d9; /* outside */
    /* 76074 */ if (/* b */ flags) goto L_ext_76096; /* outside */
    /* 76076 */ if (/* ne */ flags) goto L_ext_760eb; /* outside */
    /* 76078 */ if (/* ae */ flags) goto L_ext_7609b; /* outside */
    /* 7607b */ if (/* e */ flags) goto L_ext_760e5; /* outside */
    /* 7607d */ *(u8*)(rbx + 0x69) &= dl;
    /* 76081 */ if (/* p */ flags) goto L_ext_760e8; /* outside */
    /* 76083 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76086 */ if (/* e */ flags) goto L_ext_760fc; /* outside */
    /* 76088 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x6843002e */
    /* 7608f */ /* asm: dx, dword ptr [rsi] */
    /* 76090 */ /* asm: dx, dword ptr [rsi] */
    /* 76091 */ if (/* ae */ flags) goto L_ext_760f8; /* outside */
    /* 76093 */ *(u8*)(rdi + 0x6E) &= ch;
    /* 76096 */ *(u8*)(rdi + 0x66) &= ch;
    /* 7609a */ *(u8*)(rbx + 0x65) &= dh;
    /* 7609d */ if (/* be */ flags) goto L_ext_76104; /* outside */
    /* 7609f */ /* asm: dx, byte ptr [rsi] */
    /* 760a0 */ *(u8*)(rsi + 0x69) &= ah;
    /* 760a3 */ if (/* s */ flags) goto L_ext_7610a; /* outside */
    /* 760a5 */ *(u8*)(rbx + 0x72) &= ah;
    /* 760a9 */ /* asm: dx, dword ptr [rsi] */
    /* 760aa */ if (/* ae */ flags) goto L_ext_7611f; /* outside */
    /* 760ac */ push(0x20726961);
    /* 760b1 */ ebp = (s32)*(u32*)(rdi + 0x6C);
    /* 760b4 */ /* asm: dx, dword ptr [rsi] */
    /* 760b5 */ if (/* b */ flags) goto L_ext_7612a; /* outside */
    /* 760b7 */ *(u8*)(rdi + 0x72) &= ch;
    /* 760ba */ *(u8*)(rbx + 0x6F) &= ah;
    /* 760bd */ /* asm: dx, byte ptr [rsi] */
    /* 760be */ if (/* e */ flags) goto L_ext_76129; /* outside */
    /* 760c0 */ /* asm: dx, byte ptr [rsi] */
    /* 760c1 */ if (/* ne */ flags) goto L_ext_76132; /* outside */
    /* 760c3 */ if (/* ne */ flags) goto L_ext_76138; /* outside */
    /* 760c5 */ /* asm: byte ptr [rdi], dx */
    /* 760c6 */ if (/* ns */ flags) goto L_ext_760e8; /* outside */
    /* 760c8 */ edi = (s32)*(u32*)(rcx + 0x63);
    /* 760cb */ /* asm: byte ptr [rdi], dx */
    /* 760cc */ /* asm: ebp, dword ptr [rsi + 0x67], 0x42475220 */
    /* 760d3 */ *(u8*)(rbx + 0x68) += dl;
    /* 760d7 */ /* asm: dx, dword ptr [rsi] */
    /* 760d8 */ if (/* a */ flags) goto L_ext_760fa; /* outside */
    /* 760dc */ push(0x6D207469);
    /* 760e5 */ if (/* b */ flags) goto L_ext_76107; /* outside */
    /* 760e7 */ /* asm: dx, dword ptr [rsi] */
    /* 760e8 */ /* asm: dx, byte ptr [rsi] */
    /* 760e9 */ /* asm: byte ptr [rdi], dx */
    /* 760ea */ if (/* ns */ flags) goto L_ext_7610c; /* outside */
    /* 760ec */ if (/* a */ flags) goto L_ext_76156; /* outside */
    /* 760ee */ /* asm: dx, byte ptr gs:[rsi] */
    /* 760f0 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 760f4 */ *(u8*)(rdi + 0x61) &= ah;
    /* 760f7 */ /* asm: dword ptr [rdi], dx */
    /* 760f8 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 760fc */ /* asm: dx, byte ptr [rsi] */
    /* 760fd */ /* asm: si, word ptr [rdx + 0x6d], 0x2073 */
    /* 76107 */ *(u8*)(esi + 0x69) &= al;
    /* 7610d */ if (/* b */ flags) goto L_ext_76178; /* outside */
    /* 7610f */ /* asm: dx, byte ptr [rsi] */
    /* 76110 */ *(u8*)(ecx + 0x6C) &= ah;
    /* 76114 */ /* asm: dx, dword ptr [rsi] */
    /* 76115 */ /* asm: dx, byte ptr [rsi] */
    /* 76116 */ *(u8*)(rdi rbp * 2 + 0x65) &= ah;
    /* 7611b */ if (/* ae */ flags) goto L_ext_7613d; /* outside */
    /* 7611d */ /* asm: dx, byte ptr [rsi] */
    /* 7611e */ /* asm: dx, dword ptr [rsi] */
    /* 7611f */ if (/* e */ flags) goto L_ext_76141; /* outside */
    /* 76121 */ if (/* e */ flags) goto L_ext_76195; /* outside */
    /* 76123 */ /* asm: esp, dword ptr [rdi + 0x67], 0x69207265 */
    /* 7612a */ if (/* e */ flags) goto L_ext_7615a; /* outside */
    /* 7612c */ *(u8*)(rbx + 0x68) += dl;
    /* 7612f */ /* asm: dx, dword ptr [rsi] */
    /* 76130 */ if (/* a */ flags) goto L_ext_76152; /* outside */
    /* 76138 */ *(u8*)(rsi + 0x72) &= ah;
    /* 7613b */ /* asm: dx, dword ptr [rsi] */
    /* 7613c */ /* asm: dword ptr [rdi], dx */
    /* 7613d */ *(u8*)(rbx + 0x6F) &= ah;
    /* 76140 */ /* asm: dx, byte ptr [rsi] */
    /* 76141 */ /* asm: si, word ptr [rdx + 0x6d], 0x6465 */
    /* 76147 */ *(u8*)(rbx + 0x6C) &= ah;
    /* 7614a */ /* asm: esp, dword ptr [rbp + 0x6e], 0x61642074 */
    /* 76151 */ /* asm: dword ptr [rdi], dx */
    /* 76156 */ if (/* be */ flags) goto L_ext_761be; /* outside */
    /* 76159 */ /* asm: dx, byte ptr [rsi] */
    /* 7615a */ if (/* e */ flags) goto L_ext_761cf; /* outside */
    /* 7615c */ *(u8*)(rsi + 0x61) &= dl;
    /* 76160 */ /* asm: byte ptr [rdi], dx */
    /* 76161 */ if (/* ne */ flags) goto L_ext_761c8; /* outside */
    /* 76163 */ if (/* ae */ flags) goto L_ext_76185; /* outside */
    /* 76178 */ /* asm: dword ptr [rdi], dx */
    /* 76179 */ *(u8*)(rsi + 0x69) &= ah;
    /* 7617c */ if (/* b */ flags) goto L_ext_761e3; /* outside */
    /* 7617e */ *(u8*)(rbx + 0x68) &= dh;
    /* 76182 */ /* asm: dx, dword ptr [rsi] */
    /* 76183 */ if (/* e */ flags) goto L_ext_761f8; /* outside */
    /* 76185 */ *(u8*)(rdx + 0x65) += dl;
    /* 76189 */ if (/* be */ flags) goto L_ext_761f4; /* outside */
    /* 7618b */ if (/* be */ flags) goto L_ext_761f2; /* outside */
    /* 7618d */ *(u8*)(rcx rbp * 2 + 0x6D) &= dh;
    /* 76191 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x6163202c */
    /* 76198 */ /* asm: dword ptr [rdi], dx */
    /* 76199 */ if (/* b */ flags) goto L_ext_761fd; /* outside */
    /* 7619c */ *(u8*)(rsi + 0x4F) &= al;
    /* 7619f */ push(rsi);
    /* 761a0 */ *(u8*)(rcx + 0x6E) &= ah;
    /* 761a3 */ *(u8*)(rcx + 0x75) &= ah;
    /* 761a7 */ if (/* e */ flags) goto L_ext_76218; /* outside */
    /* 761a9 */ /* asm: dword ptr [rdi], dx */
    /* 761be */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 761c2 */ /* asm: esi, dword ptr fs:[rsi + rbp], 0x726f6853 */
    /* 761cc */ if (/* e */ flags) goto L_ext_76233; /* outside */
    /* 761ce */ /* asm: dx, byte ptr [rsi] */
    /* 761cf */ *(u8*)(rdx + 0x65) &= dh;
    /* 761d2 */ if (/* be */ flags) goto L_ext_7623d; /* outside */
    /* 761d4 */ if (/* be */ flags) goto L_ext_7623b; /* outside */
    /* 761d6 */ *(u8*)(rax + 0x6F) &= ch;
    /* 761d9 */ /* asm: byte ptr [rdi], dx */
    /* 761da */ *(u8*)(rcx rbp * 2 + 0x6D) &= dh;
    /* 761df */ *(u8*)(rbp + 0x73) &= dl;
    /* 761e4 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 761e9 */ *(u8*)(rsi + 0x6F) &= ch;
    /* 761ec */ if (/* b */ flags) goto L_ext_7625b; /* outside */
    /* 761f2 */ if (/* be */ flags) goto L_ext_7625e; /* outside */
    /* 761f5 */ if (/* be */ flags) goto L_ext_7625c; /* outside */
    /* 761f7 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 761fa */ /* asm: dx, byte ptr [rsi] */
    /* 761fb */ if (/* e */ flags) goto L_ext_7626f; /* outside */
    /* 761fd */ /* asm: dx, dword ptr [rsi] */
    /* 761fe */ /* asm: byte ptr [rdi], dx */
    /* 761ff */ if (/* ae */ flags) goto L_ext_7623c; /* outside */
    /* 76201 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76204 */ if (/* b */ flags) goto L_ext_7627c; /* outside */
    /* 76206 */ if (/* b */ flags) goto L_ext_76229; /* outside */
    /* 76209 */ if (/* b */ flags) goto L_ext_76280; /* outside */
    /* 7620b */ /* asm: byte ptr [rdi], dx */
    /* 7620c */ if (/* ae */ flags) goto L_ext_7622f; /* outside */
    /* 7620f */ if (/* ae */ flags) goto L_ext_76285; /* outside */
    /* 76211 */ /* asm: ebp, dword ptr [rsp + rbp*2 + 0x20], 0x6c707061 */
    /* 76219 */ if (/* ns */ flags) goto L_ext_76249; /* outside */
    /* 7621b */ *(u8*)(rcx + 0x70) += al;
    /* 7621e */ if (/* o */ flags) goto L_ext_7628c; /* outside */
    /* 76220 */ if (/* ns */ flags) goto L_ext_76242; /* outside */
    /* 76229 */ /* asm: dword ptr [rdi], dx */
    /* 7622a */ *(u8*)(rbx + 0x61) &= ah;
    /* 7622d */ /* asm: dword ptr [rdi], dx */
    /* 7622e */ if (/* b */ flags) goto L_ext_76292; /* outside */
    /* 76231 */ *(u8*)(rsi + 0x4F) &= al;
    /* 76234 */ push(rsi);
    /* 76235 */ *(u8*)(rcx rbp * 2 + 0x73) &= al;
    /* 7623c */ /* asm: byte ptr [rdi], dx */
    /* 7623d */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 76242 */ if (/* b */ flags) goto L_ext_762a9; /* outside */
    /* 76244 */ if (/* ae */ flags) goto L_ext_762ba; /* outside */
    /* 76246 */ /* asm: dx, dword ptr [rsi] */
    /* 76247 */ if (/* b */ flags) goto L_ext_762ae; /* outside */
    /* 76249 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7624d */ *(u8*)(rdi + 0x61) &= ah;
    /* 76250 */ /* asm: dword ptr [rdi], dx */
    /* 7625c */ /* asm: byte ptr [rdi], dx */
    /* 7625d */ *(u8*)(rbx + 0x61) &= ah;
    /* 76260 */ /* asm: dword ptr [rdi], dx */
    /* 76261 */ if (/* b */ flags) goto L_ext_762c5; /* outside */
    /* 76264 */ *(u8*)(rsi + 0x69) &= ah;
    /* 76267 */ /* asm: byte ptr [rdi], dx */
    /* 76269 */ *(u8*)(rdi + 0x66) &= ch;
    /* 7626d */ *(u8*)(rsi + 0x69) &= dh;
    /* 76270 */ if (/* a */ flags) goto L_ext_762a1; /* outside */
    /* 76273 */ *(u8*)(rbx + 0x61) += al;
    /* 76276 */ /* asm: dword ptr [rdi], dx */
    /* 76277 */ if (/* b */ flags) goto L_ext_762db; /* outside */
    /* 7627a */ *(u8*)(rsi + 0x69) &= dh;
    /* 7627d */ if (/* a */ flags) goto L_ext_762ba; /* outside */
    /* 76280 */ *(u8*)(rsi) &= dh;
    /* 76282 */ *(u8*)(g_203796b9) ^= ch;
    /* 76288 */ if (/* b */ flags) goto L_ext_762f2; /* outside */
    /* 7628d */ if (/* ae */ flags) goto L_ext_762bc; /* outside */
    /* 76290 */ *(u8*)(rcx + 0x6E) &= ch;
    /* 76293 */ *(u8*)(g_676cc6c6) &= dh;
    /* 76299 */ if (/* b */ flags) goto L_ext_76300; /* outside */
    /* 7629b */ *(u8*)(rbx + 0x74) &= dh;
    /* 7629f */ if (/* o */ flags) goto L_ext_76315; /* outside */
    /* 762a2 */ *(u8*)(rdx + 0x65) &= dl;
    /* 762a6 */ if (/* no */ flags) goto L_ext_7631d; /* outside */
    /* 762a8 */ /* asm: esi, dword ptr [rdx + 0x65], 0x4f462073 */
    /* 762af */ push(rsi);
    /* 762b0 */ *(u8*)(rbx + 0x68) &= al;
    /* 762b4 */ /* asm: dx, byte ptr [rsi] */
    /* 762b5 */ if (/* b */ flags) goto L_ext_762d9; /* outside */
    /* 762b9 */ *(u8*)(rbp + 0x6E) += al;
    /* 762c5 */ push(0x61672065);
    /* 762ca */ /* asm: dword ptr [rdi], dx */
    /* 762cd */ if (/* ae */ flags) goto L_ext_762ef; /* outside */
    /* 762cf */ /* asm: dx, byte ptr [rsi] */
    /* 762d1 */ if (/* e */ flags) goto L_ext_7633c; /* outside */
    /* 762d3 */ if (/* be */ flags) goto L_ext_7633a; /* outside */
    /* 762d5 */ *(u8*)(rcx + 0x75) &= ah;
    /* 762d8 */ if (/* e */ flags) goto L_ext_76349; /* outside */
    /* 762da */ /* asm: dword ptr [rdi], dx */
    /* 762ef */ push(0x6F697661);
    /* 762f5 */ if (/* b */ flags) goto L_ext_76325; /* outside */
    /* 762f7 */ *(u8*)(rbx + 0x6C) &= al;
    /* 762fa */ /* asm: dx, dword ptr [rsi] */
    /* 762fb */ if (/* ae */ flags) goto L_ext_76362; /* outside */
    /* 762fd */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76301 */ *(u8*)(rbp + 0x65) &= ch;
    /* 76304 */ /* asm: dx, byte ptr [rsi] */
    /* 76305 */ if (/* ne */ flags) goto L_ext_76327; /* outside */
    /* 76307 */ if (/* e */ flags) goto L_ext_76378; /* outside */
    /* 76309 */ *(u8*)(rdx + 0x75) &= dh;
    /* 7630c */ /* asm: dx, byte ptr [rsi] */
    /* 7630d */ *(u8*)(rbp + 0x65) += cl;
    /* 76311 */ /* asm: dx, byte ptr [rsi] */
    /* 76312 */ if (/* ne */ flags) goto L_ext_76334; /* outside */
    /* 76314 */ if (/* ae */ flags) goto L_ext_76379; /* outside */
    /* 76318 */ al -= 0x20;
    /* 7631b */ if (/* e */ flags) goto L_ext_76382; /* outside */
    /* 7631d */ if (/* s */ flags) goto L_ext_76393; /* outside */
    /* 7631f */ al -= 0x20;
    /* 76321 */ if (/* o */ flags) goto L_ext_76392; /* outside */
    /* 76323 */ if (/* ae */ flags) goto L_ext_7638e; /* outside */
    /* 76325 */ if (/* e */ flags) goto L_ext_76390; /* outside */
    /* 76327 */ /* asm: dx, dword ptr [rsi] */
    /* 76328 */ /* asm: dx, byte ptr [rsi] */
    /* 76329 */ al -= 0x20;
    /* 7632b */ /* asm: dx, dword ptr [rsi] */
    /* 7632c */ if (/* o */ flags) goto L_ext_7638f; /* outside */
    /* 7632e */ ebp = (s32)*(u32*)(rcx + 0x74);
    /* 76331 */ if (/* ns */ flags) goto L_ext_76353; /* outside */
    /* 76334 */ /* asm: dx, byte ptr [rsi] */
    /* 76335 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7633a */ *(u8*)(rsi + 0x50) &= al;
    /* 7633d */ push(rbx);
    /* 7633e */ *(u8*)(rcx rbp * 2 + 0x73) &= ah;
    /* 76342 */ if (/* o */ flags) goto L_ext_763b0; /* outside */
    /* 76349 */ *(u8*)(rbp + 0x6E) &= ah;
    /* 7634c */ if (/* e */ flags) goto L_ext_763b3; /* outside */
    /* 7634e */ if (/* b */ flags) goto L_ext_763c3; /* outside */
    /* 76350 */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 76354 */ /* asm: esi, dword ptr fs:[rsi + rbp], 0x756e654d */
    /* 7635e */ *(u8*)(rbx + 0x63) &= dh;
    /* 76362 */ /* asm: byte ptr [rdi], dx */
    /* 76363 */ /* cmp ah, *(u8*)(rax) */
    /* 76366 */ eax ^= 0x33312D30;
    /* 7636b */ *(u8*)(g_6e70839d) ^= ah;
    /* 76371 */ *(u8*)(g_747a839c) &= dh;
    /* 76377 */ if (/* o */ flags) goto L_ext_763ed; /* outside */
    /* 7637a */ *(u8*)(rax rbp * 2 + 0x65) &= dl;
    /* 7637f */ *(u8*)(rcx riz * 2 + 0x79) &= ch;
    /* 76383 */ /* asm: dx, dword ptr [rsi] */
    /* 76384 */ if (/* ne */ flags) goto L_ext_763fa; /* outside */
    /* 76386 */ *(u8*)(rcx + 0x75) &= ah;
    /* 76389 */ if (/* e */ flags) goto L_ext_763fa; /* outside */
    /* 7638b */ /* asm: dword ptr [rdi], dx */
    /* 7638e */ /* asm: esp, dword ptr [rbx + 0x61], 0x20796c6c */
    /* 76395 */ /* asm: si, word ptr [rbx + rsi*2 + 0x20], 0x6e69 */
    /* 7639c */ if (/* ae */ flags) goto L_ext_76407; /* outside */
    /* 7639e */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 763a4 */ *(u8*)(rbx + 0x63) &= dh;
    /* 763a7 */ if (/* b */ flags) goto L_ext_7640e; /* outside */
    /* 763a9 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 763ab */ *(u8*)(rbp riz * 2 + 0x78) += dl;
    /* 763b0 */ if (/* e */ flags) goto L_ext_763d2; /* outside */
    /* 763b2 */ if (/* ae */ flags) goto L_ext_76417; /* outside */
    /* 763b5 */ /* asm: byte ptr [rdi], dx */
    /* 763b6 */ /* cmp ah, *(u8*)(rax) */
    /* 763b9 */ /* cmp *(u8*)(rax), dh */
    /* 763bb */ eax -= 0x25303831;
    /* 763c0 */ al -= 0x20;
    /* 763c2 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x20253031 */
    /* 763c9 */ if (/* ae */ flags) goto L_ext_7643f; /* outside */
    /* 763cb */ if (/* o */ flags) goto L_ext_76441; /* outside */
    /* 763ce */ *(u8*)(rdi rbp * 2 + 0x6E) &= cl;
    /* 763d3 */ *(u8*)(ecx ebp * 2 + 0x73) &= ch;
    /* 763d8 */ if (/* e */ flags) goto L_ext_7644d; /* outside */
    /* 763da */ *(u8*)(rbx + 0x65) &= ch;
    /* 763dd */ if (/* o */ flags) goto L_ext_76400; /* outside */
    /* 763e0 */ if (/* ae */ flags) goto L_ext_76445; /* outside */
    /* 763e2 */ if (/* b */ flags) goto L_ext_76453; /* outside */
    /* 763e4 */ /* asm: byte ptr [rdi], dx */
    /* 763e5 */ /* asm: byte ptr [rdi], dx */
    /* 763e6 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x646e6120 */
    /* 763ed */ *(u8*)(rax + 0x6F) &= dh;
    /* 763f0 */ if (/* ae */ flags) goto L_ext_7645b; /* outside */
    /* 763f2 */ if (/* e */ flags) goto L_ext_7645d; /* outside */
    /* 763f4 */ /* asm: dx, dword ptr [rsi] */
    /* 763f5 */ /* asm: dx, byte ptr [rsi] */
    /* 763f6 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 763f9 */ if (/* ne */ flags) goto L_ext_76469; /* outside */
    /* 763fb */ if (/* e */ flags) goto L_ext_76462; /* outside */
    /* 763fd */ if (/* b */ flags) goto L_ext_76472; /* outside */
    /* 763ff */ *(u8*)(rax + 0x6C) += dl;
    /* 76407 */ if (/* e */ flags) goto L_ext_76471; /* outside */
    /* 76409 */ *(u8*)(rbp + 0x65) &= ch;
    /* 7640d */ /* asm: dx, byte ptr [rsi] */
    /* 7640e */ if (/* ne */ flags) goto L_ext_76430; /* outside */
    /* 76410 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x20656e6f */
    /* 76417 */ /* asm: dx, dword ptr [rsi] */
    /* 76418 */ *(u8*)(rsi + 0x69) &= ch;
    /* 7641c */ /* asm: dx, byte ptr [rsi] */
    /* 7641d */ *(u8*)(rbx + 0x63) &= dh;
    /* 76421 */ if (/* b */ flags) goto L_ext_76488; /* outside */
    /* 76423 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76425 */ *(u8*)(rax + 0x6F) &= dh;
    /* 76428 */ if (/* ae */ flags) goto L_ext_76493; /* outside */
    /* 7642a */ if (/* e */ flags) goto L_ext_76495; /* outside */
    /* 7642c */ /* asm: dx, dword ptr [rsi] */
    /* 7642d */ /* asm: dx, byte ptr [rsi] */
    /* 7642e */ if (/* ae */ flags) goto L_ext_7645e; /* outside */
    /* 76430 */ *(u8*)(rax rbp * 2 + 0x65) &= dl;
    /* 76434 */ *(u8*)(rcx rbp * 2 + 0x76) &= ch;
    /* 76438 */ *(u8*)(rax + 0x72) &= dh;
    /* 7643c */ if (/* be */ flags) goto L_ext_764a8; /* outside */
    /* 7643f */ if (/* a */ flags) goto L_ext_76462; /* outside */
    /* 76442 */ /* asm: dword ptr [rdi], dx */
    /* 76443 */ /* asm: dx, dword ptr [rsi] */
    /* 76444 */ if (/* be */ flags) goto L_ext_764ab; /* outside */
    /* 76446 */ if (/* ae */ flags) goto L_ext_76468; /* outside */
    /* 76448 */ if (/* a */ flags) goto L_ext_764b3; /* outside */
    /* 7644a */ if (/* e */ flags) goto L_ext_764b4; /* outside */
    /* 7644c */ *(u8*)(rcx + 0x74) &= ch;
    /* 7644f */ *(u8*)(rdx + 0x61) += al;
    /* 76453 */ ebp = (s32)*(u32*)(rbx + 0x67);
    /* 76456 */ if (/* b */ flags) goto L_ext_764c7; /* outside */
    /* 76458 */ if (/* ne */ flags) goto L_ext_764c8; /* outside */
    /* 7645a */ *(u8*)(rdi + 0x70) &= ch;
    /* 7645f */ ebp = (s32)*(u32*)(rcx + 0x74);
    /* 76462 */ if (/* ns */ flags) goto L_ext_7649e; /* outside */
    /* 76464 */ *(u8*)(rdx) &= dh;
    /* 76466 */ *(u8*)(g_2537949d) ^= ch;
    /* 7646c */ al -= 0x20;
    /* 7646e */ /* asm: ebp, dword ptr [rsi + 0x20], 0x73202535 */
    /* 76475 */ if (/* e */ flags) goto L_ext_764dc; /* outside */
    /* 76477 */ if (/* o */ flags) goto L_ext_764ec; /* outside */
    /* 76479 */ *(u8*)(rbp riz * 2 + 0x78) &= dl;
    /* 7647e */ if (/* e */ flags) goto L_ext_764a0; /* outside */
    /* 76480 */ if (/* ae */ flags) goto L_ext_764f6; /* outside */
    /* 76488 */ /* asm: byte ptr [rdi], dx */
    /* 76489 */ /* asm: byte ptr [rdi], dx */
    /* 7648a */ if (/* ns */ flags) goto L_ext_764ac; /* outside */
    /* 7648c */ if (/* b */ flags) goto L_ext_764f3; /* outside */
    /* 76493 */ *(u8*)(rbx + 0x68) += dl;
    /* 76498 */ /* asm: dx, dword ptr [rsi] */
    /* 76499 */ if (/* a */ flags) goto L_ext_764bb; /* outside */
    /* 7649e */ /* asm: dword ptr [rdi], dx */
    /* 7649f */ /* asm: dx, dword ptr [rsi] */
    /* 764a0 */ /* asm: dx, dword ptr [rsi] */
    /* 764a1 */ if (/* e */ flags) goto L_ext_7650b; /* outside */
    /* 764a3 */ *(u8*)(rsi + 0x72) &= ah;
    /* 764ab */ eax -= 0x65746172;
    /* 764b0 */ *(u8*)(rbp + 0x73) &= ah;
    /* 764b3 */ if (/* e */ flags) goto L_ext_7651e; /* outside */
    /* 764b5 */ /* asm: dword ptr [rdi], dx */
    /* 764bb */ if (/* b */ flags) goto L_ext_76522; /* outside */
    /* 764bd */ if (/* b */ flags) goto L_ext_76525; /* outside */
    /* 764c0 */ if (/* ae */ flags) goto L_ext_7652a; /* outside */
    /* 764c2 */ *(u8*)(rdi rsi * 2 + 0x69) &= dh;
    /* 764c8 */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 764ce */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 764d2 */ *(u8*)(rdi rbp * 2 + 0x65) &= al;
    /* 764d8 */ if (/* ae */ flags) goto L_ext_764fa; /* outside */
    /* 764da */ /* asm: dx, byte ptr [rsi] */
    /* 764db */ /* asm: dx, dword ptr [rsi] */
    /* 764dc */ if (/* e */ flags) goto L_ext_764fe; /* outside */
    /* 764de */ ebp = (s32)*(u32*)(rax + 0x61);
    /* 764e1 */ /* asm: dx, byte ptr [rsi] */
    /* 764e2 */ *(u8*)(eax ebp * 2 + 0x65) &= dh;
    /* 764e8 */ *(u8*)(rsi + 0x50) &= al;
    /* 764eb */ push(rbx);
    /* 764ec */ *(u8*)(rbx + 0x61) &= ah;
    /* 764ef */ if (/* o */ flags) goto L_ext_7651f; /* outside */
    /* 764f1 */ *(u8*)(rax + 0x20) += bl;
    /* 764f4 */ /* asm: dx, dword ptr [rsi] */
    /* 764f5 */ if (/* o */ flags) goto L_ext_7655c; /* outside */
    /* 764f7 */ /* asm: dx, byte ptr [rsi] */
    /* 764f8 */ if (/* ae */ flags) goto L_ext_7651a; /* outside */
    /* 764fa */ if (/* e */ flags) goto L_ext_76564; /* outside */
    /* 764fc */ *(u8*)(rcx + 0x64) &= ah;
    /* 76500 */ if (/* be */ flags) goto L_ext_76563; /* outside */
    /* 76502 */ /* asm: dx, byte ptr [rsi] */
    /* 76503 */ esp = (s32)*(u32*)(rbp + 0x64);
    /* 76506 */ *(u8*)(rdi rbp * 2 + 0x6F) &= dh;
    /* 7650a */ /* asm: byte ptr [rdi], dx */
    /* 7650b */ if (/* ae */ flags) goto L_ext_7653b; /* outside */
    /* 7650d */ *(u8*)(rbx + 0x69) &= al;
    /* 76510 */ if (/* b */ flags) goto L_ext_76575; /* outside */
    /* 76512 */ /* asm: byte ptr [rdi], dx */
    /* 76513 */ *(u8*)(rbx + 0x6C) &= ah;
    /* 76517 */ /* asm: dx, dword ptr [rsi] */
    /* 76518 */ if (/* ae */ flags) goto L_ext_7657f; /* outside */
    /* 7651a */ if (/* ae */ flags) goto L_ext_7653c; /* outside */
    /* 7651c */ if (/* e */ flags) goto L_ext_76586; /* outside */
    /* 7651e */ *(u8*)(rbp + 0x65) &= ch;
    /* 76522 */ /* asm: dx, byte ptr [rsi] */
    /* 76523 */ if (/* ne */ flags) goto L_ext_76545; /* outside */
    /* 76525 */ if (/* b */ flags) goto L_ext_76597; /* outside */
    /* 76528 */ /* asm: dword ptr [rdi], dx */
    /* 76529 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 7652d */ if (/* ae */ flags) goto L_ext_7654f; /* outside */
    /* 7652f */ /* asm: dword ptr [rdi], dx */
    /* 76533 */ *(u8*)(rcx riz * 2 + 0x62) &= dh;
    /* 76537 */ *(u8*)(rdi + 0x72) += cl;
    /* 7653b */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76542 */ if (/* a */ flags) goto L_ext_765a9; /* outside */
    /* 76545 */ if (/* o */ flags) goto L_ext_765b6; /* outside */
    /* 76547 */ /* asm: dx, byte ptr [rsi] */
    /* 76548 */ *(u8*)(rdx + 0x61) &= dh;
    /* 7654b */ if (/* e */ flags) goto L_ext_765b2; /* outside */
    /* 7654d */ al -= 0x20;
    /* 7654f */ if (/* b */ flags) goto L_ext_765b6; /* outside */
    /* 76551 */ ebp = (s32)*(u32*)(rdi + 0x69);
    /* 76554 */ /* asm: byte ptr [rdi], dx */
    /* 76555 */ *(u8*)(rcx + 0x6E) &= ah;
    /* 76558 */ *(u8*)(rsi + 0x65) &= dh;
    /* 7655c */ push(0x656C6369);
    /* 76561 */ eax -= 0x206E7567;
    /* 76566 */ push(0x20746165);
    /* 7656b */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 7656e */ if (/* e */ flags) goto L_ext_765e2; /* outside */
    /* 76570 */ /* asm: dx, dword ptr [rsi] */
    /* 76571 */ /* asm: byte ptr [rdi], dx */
    /* 76572 */ if (/* ae */ flags) goto L_ext_765a2; /* outside */
    /* 76574 */ *(u8*)(rax + 0x20) &= bl;
    /* 76577 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76579 */ if (/* e */ flags) goto L_ext_765e0; /* outside */
    /* 7657b */ if (/* b */ flags) goto L_ext_765f0; /* outside */
    /* 7657d */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 76581 */ if (/* ae */ flags) goto L_ext_765a3; /* outside */
    /* 76583 */ if (/* e */ flags) goto L_ext_765f4; /* outside */
    /* 76585 */ /* asm: dx, dword ptr [rsi] */
    /* 76586 */ /* asm: byte ptr [rdi], dx */
    /* 76587 */ *(u8*)(rcx + 0x64) += al;
    /* 7658b */ push(0x75);
    /* 7658d */ if (/* ae */ flags) goto L_ext_76603; /* outside */
    /* 7658f */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76593 */ *(u8*)(rdi + 0x72) &= ch;
    /* 76596 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 7659d */ /* asm: si, word ptr [rdx + 0x65], 0x722f */
    /* 765a3 */ /* asm: byte ptr [rdi], dx */
    /* 765a5 */ /* asm: dx, dword ptr [rsi] */
    /* 765a9 */ if (/* ae */ flags) goto L_ext_76622; /* outside */
    /* 765ab */ /* asm: ebp, dword ptr [rsi + 0x67], 0x74617220 */
    /* 765b2 */ *(u8*)(rbp + 0x75) &= ch;
    /* 765b6 */ /* asm: byte ptr [rdi], dx */
    /* 765b7 */ if (/* e */ flags) goto L_ext_76622; /* outside */
    /* 765b9 */ if (/* o */ flags) goto L_ext_76627; /* outside */
    /* 765bb */ /* asm: esp, dword ptr [rbp + 0x72], 0x6553202e */
    /* 765c2 */ if (/* o */ flags) goto L_ext_76625; /* outside */
    /* 765c4 */ if (/* b */ flags) goto L_ext_76627; /* outside */
    /* 765c6 */ if (/* e */ flags) goto L_ext_7662d; /* outside */
    /* 765c8 */ *(u8*)(rsi + 0x72) &= ah;
    /* 765cb */ /* asm: dx, dword ptr [rsi] */
    /* 765cc */ /* asm: dword ptr [rdi], dx */
    /* 765cd */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 765d1 */ *(u8*)(rax + 0x69) &= dh;
    /* 765d4 */ ebp = (s32)*(u32*)(rbx + 0x61);
    /* 765d7 */ if (/* s */ flags) goto L_ext_7663e; /* outside */
    /* 765d9 */ *(u8*)(rbx + 0x70) &= dh;
    /* 765dc */ *(u8*)(rbp + 0x6F) &= ch;
    /* 765e2 */ *(u8*)(rdi rbp * 2 + 0x67) += dl;
    /* 765e8 */ /* asm: byte ptr [edi], dx */
    /* 765ea */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 765ef */ *(u8*)(rdi + 0x72) &= ch;
    /* 765f2 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 765f9 */ if (/* b */ flags) goto L_ext_76660; /* outside */
    /* 765fb */ ebp = (s32)*(u32*)(rdi + 0x69);
    /* 765fe */ /* asm: byte ptr [rdi], dx */
    /* 765ff */ *(u8*)(rbx + 0x6F) &= ah;
    /* 76602 */ /* asm: dx, byte ptr [rsi] */
    /* 76603 */ if (/* e */ flags) goto L_ext_76677; /* outside */
    /* 76605 */ /* asm: dx, dword ptr [rsi] */
    /* 76606 */ /* asm: byte ptr [rdi], dx */
    /* 76607 */ *(u8*)(rbp + 0x73) &= dl;
    /* 7660b */ if (/* ae */ flags) goto L_ext_7662e; /* outside */
    /* 7660e */ if (/* e */ flags) goto L_ext_76678; /* outside */
    /* 76610 */ *(u8*)(rbp + 0x78) &= ah;
    /* 76614 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 7661b */ if (/* a */ flags) goto L_ext_76682; /* outside */
    /* 76622 */ push(0x6C646E61);
    /* 76627 */ if (/* b */ flags) goto L_ext_76658; /* outside */
    /* 7662a */ *(u8*)(rdi rbp * 2 + 0x67) += dl;
    /* 7662e */ /* asm: byte ptr [edi], dx */
    /* 76630 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76635 */ *(u8*)(rdi + 0x72) &= ch;
    /* 76638 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 7663f */ push(0x20746165);
    /* 76644 */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 76647 */ if (/* e */ flags) goto L_ext_766bb; /* outside */
    /* 76649 */ /* asm: dx, dword ptr [rsi] */
    /* 7664a */ /* asm: byte ptr [rdi], dx */
    /* 7664b */ *(u8*)(rsi + 0x6F) &= ah;
    /* 7664e */ if (/* b */ flags) goto L_ext_76670; /* outside */
    /* 76650 */ if (/* ae */ flags) goto L_ext_766c7; /* outside */
    /* 76652 */ if (/* o */ flags) goto L_ext_766c4; /* outside */
    /* 76654 */ /* asm: dx, dword ptr [rsi] */
    /* 76655 */ if (/* b */ flags) goto L_ext_766cb; /* outside */
    /* 76657 */ *(u8*)(rsi + 0x65) &= dh;
    /* 7665c */ push(0x656C6369);
    /* 76661 */ *(u8*)(rdi + 0x75) &= ah;
    /* 76664 */ /* asm: dx, byte ptr [rsi] */
    /* 76665 */ if (/* ae */ flags) goto L_ext_76695; /* outside */
    /* 76667 */ *(u8*)(rbx + 0x65) += cl;
    /* 7666a */ if (/* o */ flags) goto L_ext_7668d; /* outside */
    /* 7666d */ /* asm: byte ptr [rdi], dx */
    /* 7666e */ /* asm: dx, dword ptr [rsi] */
    /* 7666f */ esp = (s32)*(u32*)(rcx + 0x6C);
    /* 76672 */ *(u8*)(rdx + 0x75) &= ah;
    /* 76675 */ /* asm: byte ptr [rdi], dx */
    /* 76676 */ /* asm: byte ptr [rdi], dx */
    /* 76677 */ if (/* e */ flags) goto L_ext_766ed; /* outside */
    /* 7667a */ *(u8*)(rdi + 0x6E) &= ch;
    /* 7667d */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76681 */ /* asm: esi, dword ptr [rdx + 0x20], 0x75706e69 */
    /* 76688 */ if (/* e */ flags) goto L_ext_766aa; /* outside */
    /* 7668b */ /* asm: ebp, dword ptr [rbp + 0x20], 0x65726964 */
    /* 76692 */ esi = (s32)*(u32*)(rcx rbp * 2 + 0x6F);
    /* 76696 */ /* asm: dx, byte ptr [rsi] */
    /* 76697 */ *(u8*)(rbx + 0x65) &= dl;
    /* 7669b */ if (/* o */ flags) goto L_ext_766fe; /* outside */
    /* 7669d */ if (/* b */ flags) goto L_ext_76700; /* outside */
    /* 7669f */ if (/* e */ flags) goto L_ext_76706; /* outside */
    /* 766a1 */ *(u8*)(rsi + 0x72) &= ah;
    /* 766a4 */ /* asm: dx, dword ptr [rsi] */
    /* 766a5 */ /* asm: dword ptr [rdi], dx */
    /* 766a6 */ *(u8*)(rdx + 0x65) &= dh;
    /* 766a9 */ ebp = (s32)*(u32*)(rdi + 0x69);
    /* 766ac */ /* asm: byte ptr [rdi], dx */
    /* 766ad */ *(u8*)(rcx + 0x6E) &= ah;
    /* 766b0 */ *(u8*)(rsi + 0x6F) &= cl;
    /* 766b4 */ if (/* b */ flags) goto L_ext_76723; /* outside */
    /* 766bb */ /* asm: byte ptr [rdi], dx */
    /* 766bc */ /* asm: dx, byte ptr gs:[rsi] */
    /* 766be */ if (/* e */ flags) goto L_ext_766e0; /* outside */
    /* 766c4 */ /* asm: dword ptr [rdi], dx */
    /* 766c5 */ /* asm: dx, dword ptr [rsi] */
    /* 766c6 */ *(u8*)(rdi + 0x72) += cl;
    /* 766cc */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 766d3 */ if (/* be */ flags) goto L_ext_7673a; /* outside */
    /* 766d5 */ push(0x656C6369);
    /* 766da */ *(u8*)(rbp + 0x6F) &= ch;
    /* 766dd */ if (/* be */ flags) goto L_ext_76744; /* outside */
    /* 766df */ /* asm: dword ptr [rdi], dx */
    /* 766e0 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 766e2 */ if (/* e */ flags) goto L_ext_76704; /* outside */
    /* 766fe */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76700 */ if (/* e */ flags) goto L_ext_76767; /* outside */
    /* 76702 */ if (/* b */ flags) goto L_ext_76777; /* outside */
    /* 76704 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 76708 */ if (/* ae */ flags) goto L_ext_7672a; /* outside */
    /* 7670a */ if (/* e */ flags) goto L_ext_7677b; /* outside */
    /* 7670c */ /* asm: dx, dword ptr [rsi] */
    /* 7670d */ /* asm: byte ptr [rdi], dx */
    /* 7670e */ *(u8*)(rdi rbp * 2 + 0x67) += dl;
    /* 76713 */ /* asm: byte ptr [edi], dx */
    /* 76715 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7671a */ *(u8*)(rdi + 0x72) &= ch;
    /* 7671d */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76724 */ if (/* be */ flags) goto L_ext_7678b; /* outside */
    /* 76726 */ push(0x656C6369);
    /* 7672b */ *(u8*)(rsi + 0x6C) &= ah;
    /* 7672e */ /* asm: esp, dword ptr [rdi + 0x68], 0x6f632074 */
    /* 76735 */ /* asm: dx, byte ptr [rsi] */
    /* 76736 */ if (/* e */ flags) goto L_ext_767aa; /* outside */
    /* 76738 */ /* asm: dx, dword ptr [rsi] */
    /* 76739 */ /* asm: byte ptr [rdi], dx */
    /* 7673a */ if (/* ae */ flags) goto L_ext_7676a; /* outside */
    /* 7673c */ *(u8*)(rsi + 0x6C) &= al;
    /* 7673f */ if (/* ns */ flags) goto L_ext_76761; /* outside */
    /* 76741 */ if (/* ae */ flags) goto L_ext_767b3; /* outside */
    /* 76743 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76749 */ if (/* e */ flags) goto L_ext_767be; /* outside */
    /* 7674b */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7674f */ *(u8*)(rbp + 0x6F) &= ch;
    /* 76752 */ if (/* be */ flags) goto L_ext_767b9; /* outside */
    /* 76754 */ /* asm: dword ptr [rdi], dx */
    /* 76755 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76757 */ if (/* e */ flags) goto L_ext_76779; /* outside */
    /* 76759 */ if (/* b */ flags) goto L_ext_767bc; /* outside */
    /* 7675b */ if (/* e */ flags) goto L_ext_767c2; /* outside */
    /* 7675d */ *(u8*)(rcx + 0x64) += al;
    /* 76761 */ push(0x75);
    /* 76763 */ if (/* ae */ flags) goto L_ext_767d9; /* outside */
    /* 76765 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76769 */ *(u8*)(rdi + 0x72) &= ch;
    /* 7676c */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76773 */ if (/* be */ flags) goto L_ext_767da; /* outside */
    /* 76775 */ push(0x656C6369);
    /* 7677a */ *(u8*)(rsi + 0x6C) &= ah;
    /* 7677d */ /* asm: esp, dword ptr [rdi + 0x68], 0x70732074 */
    /* 76784 */ *(u8*)(rdx + 0x65) &= dl;
    /* 7678b */ if (/* no */ flags) goto L_ext_76802; /* outside */
    /* 7678d */ /* asm: esi, dword ptr [rdx + 0x65], 0x65562073 */
    /* 76794 */ push(0x656C6369);
    /* 76799 */ *(u8*)(rsi + 0x6C) &= ah;
    /* 7679c */ if (/* ns */ flags) goto L_ext_767be; /* outside */
    /* 7679e */ *(u8*)(rbx + 0x74) += dl;
    /* 767aa */ *(u8*)(rdi + 0x72) &= ch;
    /* 767ae */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 767b5 */ if (/* be */ flags) goto L_ext_7681c; /* outside */
    /* 767b7 */ push(0x656C6369);
    /* 767bc */ *(u8*)(rdx rsi * 2 + 0x61) &= dh;
    /* 767c0 */ if (/* be */ flags) goto L_ext_76827; /* outside */
    /* 767c2 */ /* asm: byte ptr [rdi], dx */
    /* 767c3 */ *(u8*)(rcx + 0x63) &= ah;
    /* 767c6 */ if (/* e */ flags) goto L_ext_76831; /* outside */
    /* 767c8 */ /* asm: dx, dword ptr [rsi] */
    /* 767c9 */ /* asm: dx, byte ptr [rsi] */
    /* 767ca */ *(u8*)(rdi rbp * 2 + 0x77) &= dh;
    /* 767d6 */ *(u8*)(rbp + 0x61) &= ch;
    /* 767d9 */ if (/* o */ flags) goto L_ext_767fb; /* outside */
    /* 767db */ /* asm: dword ptr [rdi], dx */
    /* 767dd */ if (/* b */ flags) goto L_ext_7684a; /* outside */
    /* 767df */ if (/* b */ flags) goto L_ext_76810; /* outside */
    /* 767e2 */ *(u8*)(rbx + 0x65) &= dl;
    /* 767e5 */ if (/* e */ flags) goto L_ext_76807; /* outside */
    /* 767fb */ /* asm: byte ptr [rdi], dx */
    /* 767fd */ *(u8*)(rbx + 0x70) &= dh;
    /* 76800 */ *(u8*)(rdi rbp * 2 + 0x77) &= dh;
    /* 7681c */ /* asm: dx, byte ptr [rsi] */
    /* 7681d */ *(u8*)(rbp + 0x65) &= ch;
    /* 76820 */ if (/* e */ flags) goto L_ext_76887; /* outside */
    /* 76822 */ if (/* b */ flags) goto L_ext_76897; /* outside */
    /* 76824 */ *(u8*)(rax + 0x65) &= dh;
    /* 76827 */ if (/* b */ flags) goto L_ext_76849; /* outside */
    /* 76829 */ if (/* ae */ flags) goto L_ext_76890; /* outside */
    /* 7682b */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 7682e */ *(u8*)(rbp + 0x73) &= dl;
    /* 76833 */ *(u8*)(rdx + 0x79) &= ah;
    /* 76838 */ *(u8*)(rbp + 0x61) &= ch;
    /* 7683b */ if (/* b */ flags) goto L_ext_768a8; /* outside */
    /* 7683d */ if (/* b */ flags) goto L_ext_76860; /* outside */
    /* 76840 */ /* asm: byte ptr [rdi], dx */
    /* 76842 */ /* asm: esp, dword ptr [rdi + 0x68], 0x52002e74 */
    /* 76849 */ if (/* ne */ flags) goto L_ext_768b9; /* outside */
    /* 7684b */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7684f */ *(u8*)(rdi + 0x72) &= ch;
    /* 76852 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76859 */ /* asm: ebp, dword ptr [rsi + 0x73], 0x746e6174 */
    /* 76860 */ *(u8*)(rsi + 0x65) &= dh;
    /* 76863 */ push(0x656C6369);
    /* 76868 */ *(u8*)(rdi + 0x61) &= dh;
    /* 7686b */ if (/* b */ flags) goto L_ext_768dd; /* outside */
    /* 7686d */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 76871 */ if (/* ns */ flags) goto L_ext_768e2; /* outside */
    /* 76873 */ if (/* ne */ flags) goto L_ext_768e7; /* outside */
    /* 76875 */ *(u8*)(rbp + 0x61) &= ch;
    /* 76878 */ if (/* o */ flags) goto L_ext_7689a; /* outside */
    /* 7687a */ /* asm: dword ptr [rdi], dx */
    /* 76887 */ *(u8*)(rbp + 0x61) &= ch;
    /* 7688a */ if (/* b */ flags) goto L_ext_768f7; /* outside */
    /* 7688c */ if (/* b */ flags) goto L_ext_768af; /* outside */
    /* 7688f */ /* asm: si, word ptr [rdx + 0x73], 0x2e74 */
    /* 76895 */ *(u8*)(rdx + 0x75) += dl;
    /* 76898 */ /* asm: dx, byte ptr [rsi] */
    /* 76899 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7689d */ *(u8*)(rdi + 0x72) &= ch;
    /* 768a0 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 768a7 */ /* asm: dx, dword ptr [rsi] */
    /* 768a8 */ /* asm: dx, byte ptr [rsi] */
    /* 768a9 */ eax -= 0x746F6F66;
    /* 768ae */ *(u8*)(rbp riz * 2 + 0x6C) &= dh;
    /* 768b2 */ if (/* o */ flags) goto L_ext_76924; /* outside */
    /* 768b5 */ if (/* b */ flags) goto L_ext_7692b; /* outside */
    /* 768b7 */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 768bb */ if (/* ns */ flags) goto L_ext_7692c; /* outside */
    /* 768bd */ if (/* ne */ flags) goto L_ext_76931; /* outside */
    /* 768bf */ *(u8*)(rbp + 0x61) &= ch;
    /* 768c2 */ if (/* o */ flags) goto L_ext_768e4; /* outside */
    /* 768c4 */ /* asm: dword ptr [rdi], dx */
    /* 768dd */ if (/* e */ flags) goto L_ext_7690d; /* outside */
    /* 768df */ *(u8*)(rdi rbp * 2 + 0x67) += dl;
    /* 768e3 */ /* asm: byte ptr [edi], dx */
    /* 768e5 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 768ea */ *(u8*)(rdi + 0x72) &= ch;
    /* 768ed */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 768f4 */ ebp = (s32)*(u32*)(rcx rbp * 2 + 0x65);
    /* 768f8 */ /* asm: dx, byte ptr [rsi] */
    /* 768f9 */ if (/* e */ flags) goto L_ext_76928; /* outside */
    /* 768fb */ if (/* ae */ flags) goto L_ext_76966; /* outside */
    /* 768fd */ *(u8*)(rsi + 0x65) &= dh;
    /* 76902 */ push(0x656C6369);
    /* 76907 */ *(u8*)(rbp riz * 2 + 0x73) &= ah;
    /* 7690b */ if (/* ns */ flags) goto L_ext_7697b; /* outside */
    /* 7690d */ ebp = (s32)*(u32*)(rsi);
    /* 7690f */ *(u8*)(rdx + 0x65) &= dl;
    /* 76912 */ /* asm: dword ptr [rdi], dx */
    /* 76913 */ /* asm: dx, dword ptr [rsi] */
    /* 76914 */ if (/* e */ flags) goto L_ext_7697b; /* outside */
    /* 76916 */ *(u8*)(rcx + 0x6E) &= ah;
    /* 76919 */ *(u8*)(rbx + 0x65) &= dh;
    /* 7691d */ if (/* b */ flags) goto L_ext_76995; /* outside */
    /* 7691f */ if (/* b */ flags) goto L_ext_76942; /* outside */
    /* 76922 */ if (/* ae */ flags) goto L_ext_76998; /* outside */
    /* 76928 */ /* asm: dword ptr [rdi], dx */
    /* 7692b */ *(u8*)(rcx rbp * 2 + 0x66) &= ah;
    /* 7692f */ if (/* b */ flags) goto L_ext_76961; /* outside */
    /* 76933 */ *(u8*)(rdi + 0x72) += cl;
    /* 76936 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 7693d */ /* asm: dword ptr [rdi], dx */
    /* 7693e */ /* asm: dx, dword ptr [rsi] */
    /* 7693f */ if (/* be */ flags) goto L_ext_769a6; /* outside */
    /* 76941 */ /* asm: dword ptr [rdi], dx */
    /* 76942 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76944 */ if (/* e */ flags) goto L_ext_76966; /* outside */
    /* 76946 */ if (/* ae */ flags) goto L_ext_769bc; /* outside */
    /* 76948 */ if (/* ns */ flags) goto L_ext_769b6; /* outside */
    /* 7694a */ al -= 0x20;
    /* 7694d */ if (/* ae */ flags) goto L_ext_769c5; /* outside */
    /* 76951 */ if (/* b */ flags) goto L_ext_769c2; /* outside */
    /* 76953 */ if (/* ns */ flags) goto L_ext_76975; /* outside */
    /* 76961 */ if (/* e */ flags) goto L_ext_769d5; /* outside */
    /* 76963 */ /* asm: dx, dword ptr [rsi] */
    /* 76964 */ /* asm: byte ptr [rdi], dx */
    /* 76965 */ if (/* ae */ flags) goto L_ext_76995; /* outside */
    /* 76967 */ *(u8*)(rax + 0x20) &= bl;
    /* 7696a */ /* asm: dx, byte ptr gs:[rsi] */
    /* 7696c */ if (/* e */ flags) goto L_ext_769d3; /* outside */
    /* 7696e */ if (/* b */ flags) goto L_ext_769e3; /* outside */
    /* 76970 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 76974 */ if (/* ae */ flags) goto L_ext_76996; /* outside */
    /* 76976 */ if (/* e */ flags) goto L_ext_769e7; /* outside */
    /* 76978 */ /* asm: dx, dword ptr [rsi] */
    /* 76979 */ /* asm: byte ptr [rdi], dx */
    /* 7697a */ *(u8*)(rbx + 0x68) += al;
    /* 7697e */ /* asm: dx, dword ptr [rsi] */
    /* 7697f */ /* asm: dx, dword ptr [rsi] */
    /* 76980 */ if (/* ae */ flags) goto L_ext_769e7; /* outside */
    /* 76982 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76986 */ *(u8*)(rdi + 0x72) &= ch;
    /* 76989 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76990 */ /* asm: dword ptr [rdi], dx */
    /* 76991 */ /* asm: dx, dword ptr [rsi] */
    /* 76992 */ if (/* be */ flags) goto L_ext_769f9; /* outside */
    /* 76994 */ /* asm: dword ptr [rdi], dx */
    /* 76995 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76997 */ if (/* e */ flags) goto L_ext_769b9; /* outside */
    /* 76999 */ if (/* ae */ flags) goto L_ext_76a0f; /* outside */
    /* 7699b */ if (/* ns */ flags) goto L_ext_76a09; /* outside */
    /* 7699d */ *(u8*)(rax + 0x6F) &= cl;
    /* 769a2 */ /* asm: byte ptr [rdi], dx */
    /* 769a3 */ *(u8*)(rbp + 0x6F) &= ch;
    /* 769a7 */ if (/* be */ flags) goto L_ext_76a0e; /* outside */
    /* 769a9 */ /* asm: dword ptr [rdi], dx */
    /* 769aa */ /* asm: dx, byte ptr gs:[rsi] */
    /* 769ac */ if (/* e */ flags) goto L_ext_769ce; /* outside */
    /* 769ae */ if (/* ae */ flags) goto L_ext_76a24; /* outside */
    /* 769b0 */ if (/* ns */ flags) goto L_ext_76a1e; /* outside */
    /* 769b2 */ *(u8*)(rbx + 0x65) &= ch;
    /* 769b6 */ if (/* o */ flags) goto L_ext_76a2c; /* outside */
    /* 769b9 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 769bd */ *(u8*)(rbx + 0x68) &= ah;
    /* 769c0 */ /* asm: dx, dword ptr [rsi] */
    /* 769c1 */ if (/* ae */ flags) goto L_ext_76a28; /* outside */
    /* 769c3 */ /* asm: dx, byte ptr [rsi] */
    /* 769c4 */ *(u8*)(rbx + 0x74) &= dh;
    /* 769c7 */ if (/* ns */ flags) goto L_ext_76a35; /* outside */
    /* 769c9 */ *(u8*)(rcx + 0x70) &= ah;
    /* 769cd */ if (/* o */ flags) goto L_ext_76a3b; /* outside */
    /* 769cf */ /* asm: esp, dword ptr [rbp + 0x64], 0x654b002e */
    /* 769d6 */ if (/* o */ flags) goto L_ext_769f9; /* outside */
    /* 769d9 */ if (/* e */ flags) goto L_ext_76a43; /* outside */
    /* 769db */ *(u8*)(rbx + 0x65) &= dh;
    /* 769df */ /* asm: byte ptr [rdi], dx */
    /* 769e0 */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 769e5 */ *(u8*)(rbp + 0x6F) &= ch;
    /* 769e8 */ if (/* be */ flags) goto L_ext_76a4f; /* outside */
    /* 769ea */ /* asm: dword ptr [rdi], dx */
    /* 769eb */ /* asm: dx, byte ptr gs:[rsi] */
    /* 769ed */ if (/* e */ flags) goto L_ext_76a0f; /* outside */
    /* 769ef */ if (/* ae */ flags) goto L_ext_76a65; /* outside */
    /* 769f1 */ if (/* ns */ flags) goto L_ext_76a5f; /* outside */
    /* 769f3 */ *(u8*)(rcx + 0x70) &= ah;
    /* 769f7 */ if (/* o */ flags) goto L_ext_76a65; /* outside */
    /* 769f9 */ /* asm: esp, dword ptr [rbp + 0x64], 0x6843202e */
    /* 76a00 */ /* asm: dx, dword ptr [rsi] */
    /* 76a01 */ /* asm: dx, dword ptr [rsi] */
    /* 76a02 */ if (/* ae */ flags) goto L_ext_76a69; /* outside */
    /* 76a04 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76a08 */ *(u8*)(rbx + 0x74) &= dh;
    /* 76a0b */ if (/* ns */ flags) goto L_ext_76a79; /* outside */
    /* 76a0d */ *(u8*)(rcx + 0x62) &= ah;
    /* 76a11 */ /* asm: dx, dword ptr [rsi] */
    /* 76a12 */ if (/* be */ flags) goto L_ext_76a79; /* outside */
    /* 76a14 */ *(u8*)(rdx + 0x75) += dl;
    /* 76a18 */ /* asm: dx, byte ptr [rsi] */
    /* 76a19 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76a1d */ *(u8*)(rdi + 0x72) &= ch;
    /* 76a20 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76a27 */ if (/* ae */ flags) goto L_ext_76a9f; /* outside */
    /* 76a2b */ if (/* b */ flags) goto L_ext_76a9c; /* outside */
    /* 76a2d */ if (/* ns */ flags) goto L_ext_76a4f; /* outside */
    /* 76a35 */ *(u8*)(rdi + 0x6E) &= ch;
    /* 76a38 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76a3c */ *(u8*)(rbx + 0x75) &= ah;
    /* 76a3f */ if (/* b */ flags) goto L_ext_76ab3; /* outside */
    /* 76a41 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76a43 */ if (/* e */ flags) goto L_ext_76a65; /* outside */
    /* 76a45 */ if (/* e */ flags) goto L_ext_76aa8; /* outside */
    /* 76a47 */ if (/* b */ flags) goto L_ext_76ab0; /* outside */
    /* 76a49 */ if (/* e */ flags) goto L_ext_76a7a; /* outside */
    /* 76a4c */ *(u8*)(rax rbp * 2 + 0x69) &= dl;
    /* 76a50 */ if (/* ae */ flags) goto L_ext_76a72; /* outside */
    /* 76a52 */ /* asm: esi, dword ptr [rbx + 0x20], 0x69206e61 */
    /* 76a59 */ /* asm: dword ptr [rdi], dx */
    /* 76a5a */ /* asm: dword ptr [rdi], dx */
    /* 76a5b */ /* asm: esp, dword ptr fs:[rcx + 0x74], 0x63612065 */
    /* 76a64 */ if (/* e */ flags) goto L_ext_76acf; /* outside */
    /* 76a66 */ /* asm: dx, dword ptr [rsi] */
    /* 76a67 */ /* asm: dx, byte ptr [rsi] */
    /* 76a68 */ *(u8*)(rdx + 0x75) += dl;
    /* 76a6c */ /* asm: dx, byte ptr [rsi] */
    /* 76a6d */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76a71 */ *(u8*)(rdi + 0x72) &= ch;
    /* 76a74 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76a7b */ push(0x20656469);
    /* 76a82 */ if (/* e */ flags) goto L_ext_76aed; /* outside */
    /* 76a84 */ /* asm: dx, dword ptr [rsi] */
    /* 76a85 */ /* asm: dx, byte ptr [rsi] */
    /* 76a86 */ *(u8*)(rdi + 0x6E) &= ch;
    /* 76a89 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76a8d */ *(u8*)(rbx + 0x75) &= ah;
    /* 76a90 */ if (/* b */ flags) goto L_ext_76b04; /* outside */
    /* 76a92 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76a94 */ if (/* e */ flags) goto L_ext_76ab6; /* outside */
    /* 76a96 */ if (/* e */ flags) goto L_ext_76af9; /* outside */
    /* 76a98 */ if (/* b */ flags) goto L_ext_76b01; /* outside */
    /* 76a9a */ if (/* e */ flags) goto L_ext_76acb; /* outside */
    /* 76a9d */ *(u8*)(rax rbp * 2 + 0x69) &= dl;
    /* 76aa1 */ if (/* ae */ flags) goto L_ext_76ac3; /* outside */
    /* 76aa3 */ /* asm: esi, dword ptr [rbx + 0x20], 0x69206e61 */
    /* 76aaa */ /* asm: dword ptr [rdi], dx */
    /* 76aab */ /* asm: dword ptr [rdi], dx */
    /* 76aac */ /* asm: esp, dword ptr fs:[rcx + 0x74], 0x63612065 */
    /* 76ab5 */ if (/* e */ flags) goto L_ext_76b20; /* outside */
    /* 76ab7 */ /* asm: dx, dword ptr [rsi] */
    /* 76ab8 */ /* asm: dx, byte ptr [rsi] */
    /* 76ab9 */ *(u8*)(rbx + 0x68) += al;
    /* 76abd */ /* asm: dx, dword ptr [rsi] */
    /* 76abe */ /* asm: dx, dword ptr [rsi] */
    /* 76abf */ if (/* ae */ flags) goto L_ext_76b26; /* outside */
    /* 76ac1 */ *(u8*)(rdi + 0x72) &= ah;
    /* 76ac5 */ if (/* o */ flags) goto L_ext_76b2f; /* outside */
    /* 76ac7 */ /* asm: esp, dword ptr [rbx + 0x73], 0x6c617620 */
    /* 76ace */ if (/* ne */ flags) goto L_ext_76b35; /* outside */
    /* 76ad0 */ if (/* ae */ flags) goto L_ext_76afe; /* outside */
    /* 76ad2 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76ad6 */ /* asm: dx, byte ptr [rsi] */
    /* 76ad7 */ *(u8*)(rbp + 0x73) &= dh;
    /* 76ada */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76adf */ /* asm: esi, dword ptr [rdx + 0x20], 0x6c707041 */
    /* 76ae6 */ if (/* ns */ flags) goto L_ext_76b08; /* outside */
    /* 76aed */ /* asm: dx, byte ptr [rsi] */
    /* 76aee */ if (/* ae */ flags) goto L_ext_76b1e; /* outside */
    /* 76af0 */ *(u8*)(rax + 0x20) &= bl;
    /* 76af3 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76af5 */ if (/* e */ flags) goto L_ext_76b5c; /* outside */
    /* 76af7 */ if (/* b */ flags) goto L_ext_76b6c; /* outside */
    /* 76af9 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 76afd */ if (/* ae */ flags) goto L_ext_76b1f; /* outside */
    /* 76aff */ if (/* e */ flags) goto L_ext_76b70; /* outside */
    /* 76b01 */ /* asm: dx, dword ptr [rsi] */
    /* 76b02 */ /* asm: byte ptr [rdi], dx */
    /* 76b03 */ *(u8*)(rbx + 0x68) += al;
    /* 76b07 */ /* asm: dx, dword ptr [rsi] */
    /* 76b08 */ /* asm: dx, dword ptr [rsi] */
    /* 76b09 */ if (/* ae */ flags) goto L_ext_76b70; /* outside */
    /* 76b0b */ *(u8*)(rcx + 0x20) &= ah;
    /* 76b0e */ if (/* b */ flags) goto L_ext_76b72; /* outside */
    /* 76b11 */ if (/* o */ flags) goto L_ext_76b7b; /* outside */
    /* 76b13 */ /* asm: esp, dword ptr [rbx + 0x73], 0x65727020 */
    /* 76b1a */ if (/* ae */ flags) goto L_ext_76b81; /* outside */
    /* 76b1c */ if (/* e */ flags) goto L_ext_76b4a; /* outside */
    /* 76b1e */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76b22 */ /* asm: dx, byte ptr [rsi] */
    /* 76b23 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76b26 */ /* asm: byte ptr [rdi], dx */
    /* 76b27 */ esi = (s32)*(u32*)(rax riz + 0x41);
    /* 76b2c */ if (/* o */ flags) goto L_ext_76b9e; /* outside */
    /* 76b2e */ /* asm: byte ptr [rdi], dx */
    /* 76b2f */ if (/* ns */ flags) goto L_ext_76b51; /* outside */
    /* 76b31 */ if (/* o */ flags) goto L_ext_76ba5; /* outside */
    /* 76b33 */ if (/* ae */ flags) goto L_ext_76b9b; /* outside */
    /* 76b36 */ if (/* e */ flags) goto L_ext_76b58; /* outside */
    /* 76b38 */ if (/* e */ flags) goto L_ext_76ba9; /* outside */
    /* 76b3a */ *(u8*)(rbx + 0x65) &= dh;
    /* 76b3d */ /* asm: dx, byte ptr [rsi] */
    /* 76b3e */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76b43 */ *(u8*)(rbp + 0x78) &= ah;
    /* 76b46 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 76b4d */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 76b50 */ /* asm: dword ptr [rdi], dx */
    /* 76b58 */ if (/* o */ flags) goto L_ext_76bc6; /* outside */
    /* 76b5a */ if (/* ns */ flags) goto L_ext_76b7c; /* outside */
    /* 76b5c */ if (/* e */ flags) goto L_ext_76bc6; /* outside */
    /* 76b5e */ *(u8*)(rdi + 0x72) &= ah;
    /* 76b6c */ if (/* ae */ flags) goto L_ext_76bd3; /* outside */
    /* 76b6e */ if (/* e */ flags) goto L_ext_76b90; /* outside */
    /* 76b70 */ if (/* ae */ flags) goto L_ext_76bd7; /* outside */
    /* 76b72 */ /* asm: byte ptr [rdi], dx */
    /* 76b73 */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 76b78 */ *(u8*)(rcx + 0x62) &= ah;
    /* 76b7b */ /* asm: dx, dword ptr [rsi] */
    /* 76b7c */ if (/* be */ flags) goto L_ext_76be3; /* outside */
    /* 76b7e */ *(u8*)(rax rbp * 2 + 0x72) &= dh;
    /* 76b82 */ /* asm: dx, dword ptr [rsi] */
    /* 76b83 */ if (/* ne */ flags) goto L_ext_76bec; /* outside */
    /* 76b85 */ push(0x65687420);
    /* 76b8a */ *(u8*)(rdi + 0x72) &= ch;
    /* 76b8d */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76b94 */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 76b97 */ /* asm: dword ptr [rdi], dx */
    /* 76b9b */ *(u8*)(rax + 0x61) &= ch;
    /* 76b9e */ /* asm: dx, byte ptr [rsi] */
    /* 76b9f */ /* asm: byte ptr [rdi], dx */
    /* 76ba1 */ if (/* b */ flags) goto L_ext_76bd2; /* outside */
    /* 76ba4 */ *(u8*)(rbx + 0x65) += dl;
    /* 76ba7 */ if (/* e */ flags) goto L_ext_76bc9; /* outside */
    /* 76ba9 */ if (/* e */ flags) goto L_ext_76c13; /* outside */
    /* 76bab */ *(u8*)(rdx + 0x65) &= dh;
    /* 76baf */ /* asm: dx, byte ptr [rsi] */
    /* 76bb0 */ if (/* b */ flags) goto L_ext_76be1; /* outside */
    /* 76bb4 */ if (/* b */ flags) goto L_ext_76c1b; /* outside */
    /* 76bb6 */ if (/* ae */ flags) goto L_ext_76c27; /* outside */
    /* 76bb8 */ /* asm: byte ptr [rdi], dx */
    /* 76bb9 */ if (/* ne */ flags) goto L_ext_76c2f; /* outside */
    /* 76bbb */ /* asm: ebp, dword ptr [rdi + 0x6e], 0x72657020 */
    /* 76bc2 */ esp = (s32)*(u32*)(rbp + 0x6E);
    /* 76bc5 */ if (/* e */ flags) goto L_ext_76c28; /* outside */
    /* 76bc7 */ al -= 0x20;
    /* 76bcb */ if (/* e */ flags) goto L_ext_76c35; /* outside */
    /* 76bcd */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76bcf */ *(u8*)(rbx + 0x65) &= dh;
    /* 76bd2 */ /* asm: byte ptr [rdi], dx */
    /* 76bd3 */ esi = (s32)*(u32*)(rax riz + 0x41);
    /* 76bd8 */ if (/* o */ flags) goto L_ext_76c4a; /* outside */
    /* 76bda */ /* asm: byte ptr [rdi], dx */
    /* 76bdb */ if (/* ns */ flags) goto L_ext_76bfd; /* outside */
    /* 76bdd */ if (/* b */ flags) goto L_ext_76c44; /* outside */
    /* 76bdf */ if (/* ae */ flags) goto L_ext_76c50; /* outside */
    /* 76be1 */ /* asm: byte ptr [rdi], dx */
    /* 76be2 */ if (/* ne */ flags) goto L_ext_76c58; /* outside */
    /* 76be4 */ /* asm: ebp, dword ptr [rdi + 0x6e], 0x7041002e */
    /* 76beb */ if (/* o */ flags) goto L_ext_76c59; /* outside */
    /* 76bed */ if (/* ns */ flags) goto L_ext_76c0f; /* outside */
    /* 76bef */ if (/* e */ flags) goto L_ext_76c59; /* outside */
    /* 76bf1 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76bf5 */ /* asm: byte ptr [rdi], dx */
    /* 76bf6 */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 76bfb */ *(u8*)(rdx + 0x65) &= dh;
    /* 76bfe */ if (/* ae */ flags) goto L_ext_76c6f; /* outside */
    /* 76c00 */ /* asm: byte ptr [rdi], dx */
    /* 76c01 */ if (/* ne */ flags) goto L_ext_76c77; /* outside */
    /* 76c03 */ /* asm: ebp, dword ptr [rdi + 0x6e], 0x72657020 */
    /* 76c0a */ esp = (s32)*(u32*)(rbp + 0x6E);
    /* 76c0d */ if (/* e */ flags) goto L_ext_76c70; /* outside */
    /* 76c0f */ *(u8*)(eax ebp * 2 + 0x72) &= dh;
    /* 76c15 */ /* asm: dx, dword ptr [rsi] */
    /* 76c16 */ if (/* ne */ flags) goto L_ext_76c7f; /* outside */
    /* 76c18 */ push(0x65687420);
    /* 76c1d */ *(u8*)(rdi + 0x72) &= ch;
    /* 76c20 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76c27 */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 76c2a */ /* asm: dword ptr [rdi], dx */
    /* 76c2f */ push(0x6C646E61);
    /* 76c34 */ if (/* b */ flags) goto L_ext_76c65; /* outside */
    /* 76c37 */ *(u8*)(rbx + 0x65) += dl;
    /* 76c3a */ if (/* e */ flags) goto L_ext_76c5c; /* outside */
    /* 76c3c */ if (/* e */ flags) goto L_ext_76ca6; /* outside */
    /* 76c3e */ *(u8*)(rdx + 0x65) &= dh;
    /* 76c42 */ if (/* no */ flags) goto L_ext_76cb9; /* outside */
    /* 76c44 */ if (/* ae */ flags) goto L_ext_76cbb; /* outside */
    /* 76c47 */ *(u8*)(rsi + 0x50) &= al;
    /* 76c4c */ push(rbx);
    /* 76c4d */ *(u8*)(rcx rbp * 2 + 0x6D) &= ch;
    /* 76c51 */ /* asm: esi, dword ptr [rsp + rbp + 0x20], 0x6e656874 */
    /* 76c59 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76c5c */ /* asm: byte ptr [rdi], dx */
    /* 76c5d */ esi = (s32)*(u32*)(rax riz + 0x41);
    /* 76c62 */ if (/* o */ flags) goto L_ext_76cd4; /* outside */
    /* 76c64 */ /* asm: byte ptr [rdi], dx */
    /* 76c65 */ if (/* ns */ flags) goto L_ext_76c87; /* outside */
    /* 76c67 */ push(rax);
    /* 76c69 */ push(rbx);
    /* 76c6a */ *(u8*)(rbx + 0x61) &= ah;
    /* 76c6d */ if (/* o */ flags) goto L_ext_76c9d; /* outside */
    /* 76c6f */ *(u8*)(rcx + 0x63) &= al;
    /* 76c72 */ if (/* e */ flags) goto L_ext_76ce9; /* outside */
    /* 76c75 */ /* asm: byte ptr [rdi], dx */
    /* 76c76 */ *(u8*)(rsi + 0x50) &= al;
    /* 76c79 */ push(rbx);
    /* 76c7a */ *(u8*)(rbp riz * 2 + 0x70) &= ah;
    /* 76c7e */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76c80 */ if (/* ae */ flags) goto L_ext_76ca3; /* outside */
    /* 76c83 */ /* asm: dx, dword ptr [rsi] */
    /* 76c84 */ /* asm: dx, byte ptr [rsi] */
    /* 76c85 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76c89 */ *(u8*)(rdi + 0x61) &= ah;
    /* 76c8c */ /* asm: dword ptr [rdi], dx */
    /* 76c8d */ *(u8*)(rcx + 0x70) += al;
    /* 76c92 */ if (/* o */ flags) goto L_ext_76d00; /* outside */
    /* 76c94 */ if (/* ns */ flags) goto L_ext_76cb6; /* outside */
    /* 76c96 */ if (/* e */ flags) goto L_ext_76d00; /* outside */
    /* 76c98 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76c9c */ /* asm: byte ptr [rdi], dx */
    /* 76c9d */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 76ca2 */ *(u8*)(rsi + 0x50) &= al;
    /* 76ca5 */ push(rbx);
    /* 76ca6 */ *(u8*)(rbx + 0x61) &= ah;
    /* 76ca9 */ if (/* o */ flags) goto L_ext_76ccb; /* outside */
    /* 76cab */ if (/* e */ flags) goto L_ext_76d15; /* outside */
    /* 76cad */ if (/* b */ flags) goto L_ext_76d1e; /* outside */
    /* 76caf */ if (/* ne */ flags) goto L_ext_76d18; /* outside */
    /* 76cb1 */ push(0x65687420);
    /* 76cb6 */ *(u8*)(rdi + 0x72) &= ch;
    /* 76cb9 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76cc0 */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 76cc3 */ /* asm: dword ptr [rdi], dx */
    /* 76ccb */ /* asm: byte ptr [rdi], dx */
    /* 76ccd */ if (/* b */ flags) goto L_ext_76cfe; /* outside */
    /* 76cd0 */ *(u8*)(rbx + 0x65) += dl;
    /* 76cd3 */ if (/* e */ flags) goto L_ext_76cf5; /* outside */
    /* 76cd5 */ if (/* e */ flags) goto L_ext_76d3f; /* outside */
    /* 76cd7 */ *(u8*)(rdi + 0x72) &= ch;
    /* 76cdb */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76ce2 */ if (/* be */ flags) goto L_ext_76d4d; /* outside */
    /* 76ce4 */ if (/* a */ flags) goto L_ext_76d14; /* outside */
    /* 76ce7 */ /* asm: esi, dword ptr fs:[rbx + 0x74], 0x65636e61 */
    /* 76cef */ *(u8*)(rsi + 0x61) &= dh;
    /* 76cf2 */ /* asm: byte ptr [rdi], dx */
    /* 76cf3 */ if (/* ne */ flags) goto L_ext_76d5a; /* outside */
    /* 76cf5 */ al -= 0x20;
    /* 76cf7 */ if (/* e */ flags) goto L_ext_76d61; /* outside */
    /* 76cf9 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76cfb */ *(u8*)(rbx + 0x65) &= dh;
    /* 76cfe */ /* asm: byte ptr [rdi], dx */
    /* 76cff */ esi = (s32)*(u32*)(rax riz + 0x41);
    /* 76d04 */ if (/* o */ flags) goto L_ext_76d76; /* outside */
    /* 76d06 */ /* asm: byte ptr [rdi], dx */
    /* 76d07 */ if (/* ns */ flags) goto L_ext_76d29; /* outside */
    /* 76d09 */ if (/* be */ flags) goto L_ext_76d74; /* outside */
    /* 76d0b */ if (/* a */ flags) goto L_ext_76d2e; /* outside */
    /* 76d0e */ /* asm: esi, dword ptr fs:[rbx + 0x74], 0x65636e61 */
    /* 76d16 */ *(u8*)(rcx + 0x70) += al;
    /* 76d1a */ if (/* o */ flags) goto L_ext_76d88; /* outside */
    /* 76d1c */ if (/* ns */ flags) goto L_ext_76d3e; /* outside */
    /* 76d1e */ if (/* e */ flags) goto L_ext_76d88; /* outside */
    /* 76d20 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76d24 */ /* asm: byte ptr [rdi], dx */
    /* 76d25 */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 76d2a */ *(u8*)(rsi + 0x69) &= dh;
    /* 76d2d */ if (/* a */ flags) goto L_ext_76d5d; /* outside */
    /* 76d30 */ /* asm: esi, dword ptr fs:[rbx + 0x74], 0x65636e61 */
    /* 76d38 */ *(u8*)(rsi + 0x61) &= dh;
    /* 76d3b */ /* asm: byte ptr [rdi], dx */
    /* 76d3c */ if (/* ne */ flags) goto L_ext_76da3; /* outside */
    /* 76d3e */ *(u8*)(rax + 0x6C) &= dl;
    /* 76d4d */ *(u8*)(edx + 0x65) &= dh;
    /* 76d51 */ /* asm: dword ptr [rdi], dx */
    /* 76d5a */ if (/* e */ flags) goto L_ext_76dce; /* outside */
    /* 76d5c */ /* asm: dx, dword ptr [rsi] */
    /* 76d5d */ /* asm: byte ptr [rdi], dx */
    /* 76d5e */ /* asm: byte ptr [rdi], dx */
    /* 76d5f */ *(u8*)(rdx + 0x79) &= ah;
    /* 76d64 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76d68 */ *(u8*)(rdi + 0x61) &= ah;
    /* 76d6b */ /* asm: dword ptr [rdi], dx */
    /* 76d6c */ *(u8*)(rdi + 0x72) += cl;
    /* 76d71 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76d78 */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 76d7b */ if (/* e */ flags) goto L_ext_76dde; /* outside */
    /* 76d7d */ /* asm: ebp, dword ptr [rsi + 0x65], 0x61742072 */
    /* 76d84 */ if (/* b */ flags) goto L_ext_76ded; /* outside */
    /* 76d86 */ if (/* e */ flags) goto L_ext_76da9; /* outside */
    /* 76d89 */ /* asm: bp, word ptr [rsp + rsi*2 + 0x65], 0x2072 */
    /* 76da3 */ if (/* ae */ flags) goto L_ext_76dd3; /* outside */
    /* 76da5 */ *(u8*)(rax + 0x20) &= bl;
    /* 76da8 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76daa */ if (/* e */ flags) goto L_ext_76e11; /* outside */
    /* 76dac */ if (/* b */ flags) goto L_ext_76e21; /* outside */
    /* 76dae */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 76db2 */ if (/* ae */ flags) goto L_ext_76dd4; /* outside */
    /* 76db4 */ if (/* e */ flags) goto L_ext_76e25; /* outside */
    /* 76db6 */ /* asm: dx, dword ptr [rsi] */
    /* 76db7 */ /* asm: byte ptr [rdi], dx */
    /* 76db8 */ *(u8*)(rax + 0x20) += bl;
    /* 76dbc */ /* asm: esi, dword ptr fs:[rbx + rsi*2 + 0x20], 0x20656874 */
    /* 76dc6 */ push(r11);
    /* 76dc8 */ push(rax);
    /* 76dc9 */ *(u8*)(rcx riz * 2 + 0x72) &= dh;
    /* 76dcd */ if (/* e */ flags) goto L_ext_76df1; /* outside */
    /* 76dd1 */ /* asm: bp, word ptr [rsp + rsi*2 + 0x65], 0x3b72 */
    /* 76dd8 */ *(u8*)(rbx + 0x71) &= dl;
    /* 76ddb */ if (/* ne */ flags) goto L_ext_76e3e; /* outside */
    /* 76ddd */ if (/* b */ flags) goto L_ext_76e44; /* outside */
    /* 76ddf */ *(u8*)(rdx + 0x75) &= dh;
    /* 76de2 */ /* asm: dx, byte ptr [rsi] */
    /* 76de3 */ if (/* ae */ flags) goto L_ext_76e05; /* outside */
    /* 76de5 */ /* asm: esi, dword ptr [rsi + rbp + 0x20], 0x61666544 */
    /* 76ded */ if (/* ne */ flags) goto L_ext_76e5b; /* outside */
    /* 76def */ if (/* e */ flags) goto L_ext_76e11; /* outside */
    /* 76df1 */ if (/* o */ flags) goto L_ext_76e5f; /* outside */
    /* 76e05 */ *(u8*)(rbp + 0x53) &= al;
    /* 76e08 */ push(rax);
    /* 76e09 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76e0c */ /* asm: byte ptr [rdi], dx */
    /* 76e0d */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 76e12 */ *(u8*)(rbx + 0x68) += al;
    /* 76e16 */ /* asm: dx, dword ptr [rsi] */
    /* 76e17 */ /* asm: dx, dword ptr [rsi] */
    /* 76e18 */ if (/* ae */ flags) goto L_ext_76e7f; /* outside */
    /* 76e1a */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76e1e */ *(u8*)(rdi + 0x72) &= ch;
    /* 76e21 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76e28 */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 76e2b */ if (/* e */ flags) goto L_ext_76e8e; /* outside */
    /* 76e2d */ /* asm: ebp, dword ptr [rsi + 0x65], 0x74732072 */
    /* 76e34 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76e36 */ ebp = (s32)*(u32*)(rcx + 0x6C);
    /* 76e39 */ *(u8*)(rbx + 0x74) &= dh;
    /* 76e3c */ if (/* ns */ flags) goto L_ext_76eaa; /* outside */
    /* 76e3e */ *(u8*)(rcx + 0x76) &= al;
    /* 76e44 */ /* asm: ebp, dword ptr [rcx + riz*2 + 0x62], 0x74696c69 */
    /* 76e4c */ if (/* ns */ flags) goto L_ext_76e6e; /* outside */
    /* 76e4e */ if (/* o */ flags) goto L_ext_76eb7; /* outside */
    /* 76e52 */ /* asm: dx, byte ptr [rsi] */
    /* 76e53 */ if (/* ae */ flags) goto L_ext_76e76; /* outside */
    /* 76e56 */ /* asm: dx, dword ptr [rsi] */
    /* 76e57 */ /* asm: dx, byte ptr [rsi] */
    /* 76e58 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76e5c */ *(u8*)(rdi rbp * 2 + 0x61) &= ch;
    /* 76e60 */ *(u8*)(rdi + 0x61) &= ah;
    /* 76e66 */ /* asm: dword ptr [rdi], dx */
    /* 76e67 */ *(u8*)(rdx + 0x61) &= ah;
    /* 76e6b */ ebp = (s32)*(u32*)(rbx + 0x65);
    /* 76e6e */ /* asm: dx, byte ptr [rsi] */
    /* 76e6f */ *(u8*)(rcx + 0x6E) += cl;
    /* 76e74 */ ebp = (s32)*(u32*)(rbp rsi * 2 + 0x64);
    /* 76e78 */ *(u8*)(rbx + 0x65) &= dh;
    /* 76e7f */ push(0x63206465);
    /* 76e84 */ /* asm: dx, dword ptr [rsi] */
    /* 76e85 */ /* asm: dx, byte ptr [rsi] */
    /* 76e86 */ if (/* e */ flags) goto L_ext_76ee9; /* outside */
    /* 76e88 */ /* asm: ebp, dword ptr [rsi + 0x65], 0x69207372 */
    /* 76e8f */ /* asm: dx, byte ptr [rsi] */
    /* 76e90 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 76e94 */ *(u8*)(rdi + 0x72) &= ch;
    /* 76e97 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76e9e */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 76ea1 */ if (/* e */ flags) goto L_ext_76f04; /* outside */
    /* 76ea3 */ /* asm: ebp, dword ptr [rsi + 0x65], 0x53452072 */
    /* 76eaa */ push(rax);
    /* 76eab */ *(u8*)(rdx + 0x65) &= dl;
    /* 76eaf */ if (/* no */ flags) goto L_ext_76f26; /* outside */
    /* 76eb1 */ /* asm: esi, dword ptr [rdx + 0x65], 0x616d2073 */
    /* 76eb8 */ if (/* ae */ flags) goto L_ext_76f2e; /* outside */
    /* 76eba */ if (/* b */ flags) goto L_ext_76edd; /* outside */
    /* 76ebd */ push(r11);
    /* 76ebf */ push(rax);
    /* 76ec0 */ *(u8*)(rdi + 0x4E) &= cl;
    /* 76ec3 */ *(u8*)(rdi + 0x72) += cl;
    /* 76ec7 */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 76edc */ /* asm: dx, dword ptr [rsi] */
    /* 76edd */ /* asm: dword ptr [rdi], dx */
    /* 76ede */ /* asm: dword ptr [rdi], dx */
    /* 76ee9 */ *(u8*)(rax + 0x20) &= bl;
    /* 76eec */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76eee */ if (/* e */ flags) goto L_ext_76f55; /* outside */
    /* 76ef0 */ if (/* b */ flags) goto L_ext_76f65; /* outside */
    /* 76ef2 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 76ef6 */ if (/* ae */ flags) goto L_ext_76f18; /* outside */
    /* 76ef8 */ if (/* e */ flags) goto L_ext_76f69; /* outside */
    /* 76efa */ /* asm: dx, dword ptr [rsi] */
    /* 76efb */ /* asm: byte ptr [rdi], dx */
    /* 76efc */ *(u8*)(rax + 0x20) += bl;
    /* 76f00 */ /* asm: dx, dword ptr [rsi] */
    /* 76f01 */ if (/* o */ flags) goto L_ext_76f68; /* outside */
    /* 76f03 */ /* asm: dx, byte ptr [rsi] */
    /* 76f04 */ if (/* ae */ flags) goto L_ext_76f26; /* outside */
    /* 76f06 */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 76f09 */ /* asm: dword ptr [rdi], dx */
    /* 76f26 */ /* asm: dx, byte ptr [rsi] */
    /* 76f27 */ if (/* e */ flags) goto L_ext_76f8e; /* outside */
    /* 76f29 */ if (/* b */ flags) goto L_ext_76f90; /* outside */
    /* 76f2b */ *(u8*)(rbx + 0x6F) &= ah;
    /* 76f2f */ /* asm: dword ptr [rdi], dx */
    /* 76f30 */ /* asm: dword ptr [rdi], dx */
    /* 76f55 */ *(u8*)(rbp + 0x78) += al;
    /* 76f5a */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 76f61 */ if (/* e */ flags) goto L_ext_76fd5; /* outside */
    /* 76f63 */ /* asm: dx, dword ptr [rsi] */
    /* 76f64 */ if (/* o */ flags) goto L_ext_76fce; /* outside */
    /* 76f66 */ if (/* ns */ flags) goto L_ext_76f88; /* outside */
    /* 76f69 */ /* asm: dx, byte ptr [rsi] */
    /* 76f6a */ *(u8*)(rdx + 0x75) &= ah;
    /* 76f6e */ if (/* ae */ flags) goto L_ext_76f9d; /* outside */
    /* 76f70 */ if (/* b */ flags) goto L_ext_76fdc; /* outside */
    /* 76f73 */ if (/* be */ flags) goto L_ext_76fda; /* outside */
    /* 76f75 */ if (/* b */ flags) goto L_ext_76f97; /* outside */
    /* 76f88 */ /* cmp esp, *(u32*)(rax) */
    /* 76f8a */ if ((esp == *(u32*)(rax))) goto L_ext_76ffe; /* outside */
    /* 76f8c */ /* asm: dx, dword ptr [rsi] */
    /* 76f8d */ if (/* o */ flags) goto L_ext_76ff7; /* outside */
    /* 76f8f */ if (/* ns */ flags) goto L_ext_76fb1; /* outside */
    /* 76f91 */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 76f94 */ /* asm: si, word ptr [rdx + 0x6d], 0x7461 */
    /* 76f9a */ /* asm: ebp, dword ptr [rdi + 0x6e], 0x20736920 */
    /* 76fa1 */ if (/* b */ flags) goto L_ext_77008; /* outside */
    /* 76fa3 */ if (/* e */ flags) goto L_ext_77006; /* outside */
    /* 76fa5 */ /* asm: ebp, dword ptr [rsi + 0x65], 0x50002e64 */
    /* 76fac */ if (/* b */ flags) goto L_ext_7701c; /* outside */
    /* 76fb1 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 76fb3 */ if (/* e */ flags) goto L_ext_76fd5; /* outside */
    /* 76fb5 */ if (/* e */ flags) goto L_ext_77029; /* outside */
    /* 76fb7 */ /* asm: dx, dword ptr [rsi] */
    /* 76fb8 */ if (/* o */ flags) goto L_ext_77022; /* outside */
    /* 76fba */ if (/* ns */ flags) goto L_ext_76fdc; /* outside */
    /* 76fbc */ ebp = (s32)*(u32*)(rax + 0x61);
    /* 76fbf */ /* asm: dx, byte ptr [rsi] */
    /* 76fc0 */ if (/* ae */ flags) goto L_ext_76ff2; /* outside */
    /* 76fc4 */ *(u8*)(rax + 0x72) &= dl;
    /* 76fc7 */ if (/* ae */ flags) goto L_ext_7703d; /* outside */
    /* 76fca */ *(u8*)(rdi rsi * 2 + 0x69) &= dh;
    /* 76fce */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 76fd1 */ if (/* e */ flags) goto L_ext_77042; /* outside */
    /* 76fd3 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 76fd6 */ /* asm: dx, byte ptr [rsi] */
    /* 76fd7 */ /* asm: si, word ptr [rdx + 0x6d], 0x203b */
    /* 76fdd */ if (/* e */ flags) goto L_ext_77047; /* outside */
    /* 76fdf */ *(u8*)(rbp + 0x78) &= ah;
    /* 76fe3 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 76fea */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 76fed */ /* asm: si, word ptr [rdx + 0x6d], 0x7461 */
    /* 76ff3 */ /* asm: ebp, dword ptr [rdi + 0x6e], 0x20736920 */
    /* 76ffa */ if (/* b */ flags) goto L_ext_77061; /* outside */
    /* 76ffc */ if (/* e */ flags) goto L_ext_7705f; /* outside */
    /* 76ffe */ /* asm: ebp, dword ptr [rsi + 0x65], 0x53002e64 */
    /* 77005 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 77007 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 7700c */ *(u8*)(rdi + 0x72) &= ch;
    /* 7700f */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 77016 */ if (/* e */ flags) goto L_ext_77080; /* outside */
    /* 7701c */ if (/* e */ flags) goto L_ext_77086; /* outside */
    /* 7701e */ eax -= 0x2D737562;
    /* 77024 */ if (/* b */ flags) goto L_ext_77090; /* outside */
    /* 77027 */ if (/* be */ flags) goto L_ext_7708e; /* outside */
    /* 77029 */ if (/* b */ flags) goto L_ext_7704b; /* outside */
    /* 7702b */ if (/* b */ flags) goto L_ext_77092; /* outside */
    /* 7702d */ if (/* no */ flags) goto L_ext_770a4; /* outside */
    /* 7702f */ if (/* ae */ flags) goto L_ext_770a6; /* outside */
    /* 77032 */ *(u8*)(rax rbp * 2 + 0x65) &= dl;
    /* 77037 */ *(u8*)(rdi + 0x61) &= ah;
    /* 7703a */ /* asm: dword ptr [rdi], dx */
    /* 7703b */ *(u8*)(rbp riz * 2 + 0x63) &= ah;
    /* 77040 */ /* asm: esp, dword ptr [rbp + riz*2 + 0x73], 0x65687720 */
    /* 77048 */ /* asm: dx, byte ptr [rsi] */
    /* 77049 */ *(u8*)(rcx + 0x74) &= ch;
    /* 7704c */ *(u8*)(rcx + 0x73) &= ch;
    /* 7704f */ *(u8*)(rsi + 0x61) &= dh;
    /* 77052 */ /* asm: byte ptr [rdi], dx */
    /* 77053 */ /* asm: esp, dword ptr [rsi + rbp], 0x6769724f */
    /* 7705b */ /* asm: ebp, dword ptr [rsi + 0x61], 0x6361206c */
    /* 77062 */ if (/* e */ flags) goto L_ext_770d3; /* outside */
    /* 77064 */ if (/* b */ flags) goto L_ext_77093; /* outside */
    /* 77066 */ if (/* ae */ flags) goto L_ext_770d8; /* outside */
    /* 7706a */ /* asm: dx, byte ptr [rsi] */
    /* 7706b */ *(u8*)(rcx + 0x6E) &= ah;
    /* 7706e */ *(u8*)(rdx + 0x61) &= ah;
    /* 77072 */ if (/* e */ flags) goto L_ext_770e8; /* outside */
    /* 77074 */ /* asm: byte ptr [rdi], dx */
    /* 77075 */ eax -= 0x20737562;
    /* 7707b */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 7707e */ if (/* e */ flags) goto L_ext_770f2; /* outside */
    /* 77080 */ /* asm: dx, dword ptr [rsi] */
    /* 77081 */ /* asm: byte ptr [rdi], dx */
    /* 77082 */ if (/* ae */ flags) goto L_ext_770b2; /* outside */
    /* 77084 */ *(u8*)(rax + 0x20) &= bl;
    /* 77087 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 77089 */ if (/* e */ flags) goto L_ext_770f0; /* outside */
    /* 7708b */ if (/* b */ flags) goto L_ext_77100; /* outside */
    /* 7708d */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 77091 */ if (/* ae */ flags) goto L_ext_770b3; /* outside */
    /* 77093 */ if (/* e */ flags) goto L_ext_77104; /* outside */
    /* 77095 */ /* asm: dx, dword ptr [rsi] */
    /* 77096 */ /* asm: byte ptr [rdi], dx */
    /* 77097 */ *(u8*)(rax + 0x20) += bl;
    /* 7709b */ /* asm: esi, dword ptr fs:[rbx + rsi*2 + 0x20], 0x20656874 */
    /* 770a6 */ esi = (s32)*(u32*)(rdi rbp * 2 + 0x72);
    /* 770aa */ *(u8*)(rcx + 0x64) &= ch;
    /* 770ad */ /* asm: dx, byte ptr gs:[rsi] */
    /* 770af */ if (/* e */ flags) goto L_ext_7711a; /* outside */
    /* 770b1 */ /* asm: sp, word ptr [rbp + 0x72], 0x203b */
    /* 770b7 */ push(rbx);
    /* 770b8 */ if (/* no */ flags) goto L_ext_7712f; /* outside */
    /* 770bb */ if (/* b */ flags) goto L_ext_77122; /* outside */
    /* 770bd */ *(u8*)(rbx + 0x75) &= dh;
    /* 770cb */ if (/* b */ flags) goto L_ext_77136; /* outside */
    /* 770cd */ /* asm: ebp, dword ptr [esi + 0x61], 0x7073206c */
    /* 770d8 */ *(u8*)(rdx + 0x65) &= dh;
    /* 770db */ if (/* no */ flags) goto L_ext_77152; /* outside */
    /* 770dd */ if (/* ae */ flags) goto L_ext_77154; /* outside */
    /* 770e0 */ *(u8*)(rbx + 0x68) += al;
    /* 770e4 */ /* asm: dx, dword ptr [rsi] */
    /* 770e5 */ /* asm: dx, dword ptr [rsi] */
    /* 770e6 */ if (/* ae */ flags) goto L_ext_7714d; /* outside */
    /* 770e8 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 770ec */ *(u8*)(rbp + 0x78) &= ah;
    /* 770ef */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 770f8 */ if (/* e */ flags) goto L_ext_7716e; /* outside */
    /* 770fa */ /* asm: byte ptr [rdi], dx */
    /* 770fb */ eax -= 0x20737562;
    /* 77101 */ if (/* ae */ flags) goto L_ext_77168; /* outside */
    /* 77103 */ if (/* e */ flags) goto L_ext_77179; /* outside */
    /* 77105 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x70706120 */
    /* 7710c */ /* asm: byte ptr [rdi], dx */
    /* 7710d */ /* asm: esp, dword ptr [rbp + 0x64], 0x726f6620 */
    /* 77114 */ *(u8*)(rbp + 0x61) &= ch;
    /* 77117 */ if (/* e */ flags) goto L_ext_7717c; /* outside */
    /* 77119 */ push(0x202E7365);
    /* 7711e */ push(rbx);
    /* 7711f */ if (/* b */ flags) goto L_ext_77198; /* outside */
    /* 77122 */ if (/* b */ flags) goto L_ext_77145; /* outside */
    /* 77125 */ if (/* ae */ flags) goto L_ext_7719c; /* outside */
    /* 77127 */ if (/* o */ flags) goto L_ext_77199; /* outside */
    /* 77129 */ /* asm: dx, dword ptr [rsi] */
    /* 7712a */ if (/* b */ flags) goto L_ext_771a0; /* outside */
    /* 7712c */ *(u8*)(rbp + 0x61) &= ch;
    /* 7712f */ if (/* ns */ flags) goto L_ext_77151; /* outside */
    /* 77131 */ if (/* be */ flags) goto L_ext_77194; /* outside */
    /* 77133 */ if (/* b */ flags) goto L_ext_771ae; /* outside */
    /* 77135 */ *(u8*)(rbp + 0x78) += al;
    /* 77139 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 77140 */ ebp = (s32)*(u32*)(rcx rbp * 2 + 0x65);
    /* 77144 */ /* asm: dx, byte ptr [rsi] */
    /* 77145 */ if (/* e */ flags) goto L_ext_77174; /* outside */
    /* 77147 */ if (/* ae */ flags) goto L_ext_771b2; /* outside */
    /* 77149 */ *(u8*)(rbx + 0x6B) &= dh;
    /* 7714e */ /* asm: ebp, dword ptr [rsi + 0x2c], 0x73656d20 */
    /* 77155 */ push(0x646E6120);
    /* 7715a */ *(u8*)(rbx + 0x6F) &= ah;
    /* 7715d */ /* asm: dx, byte ptr [rsi] */
    /* 7715e */ if (/* e */ flags) goto L_ext_771c5; /* outside */
    /* 77160 */ /* asm: dx, byte ptr [rsi] */
    /* 77161 */ if (/* e */ flags) goto L_ext_77183; /* outside */
    /* 77163 */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 77166 */ if (/* e */ flags) goto L_ext_771da; /* outside */
    /* 77168 */ /* asm: dx, dword ptr [rsi] */
    /* 77169 */ /* asm: byte ptr [rdi], dx */
    /* 7716a */ if (/* ae */ flags) goto L_ext_7719a; /* outside */
    /* 7716c */ *(u8*)(rax + 0x20) &= bl;
    /* 7716f */ /* asm: dx, byte ptr gs:[rsi] */
    /* 77171 */ if (/* e */ flags) goto L_ext_771d8; /* outside */
    /* 77173 */ if (/* b */ flags) goto L_ext_771e8; /* outside */
    /* 77175 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 77179 */ if (/* ae */ flags) goto L_ext_7719b; /* outside */
    /* 7717b */ if (/* e */ flags) goto L_ext_771ec; /* outside */
    /* 7717d */ /* asm: dx, dword ptr [rsi] */
    /* 7717e */ /* asm: byte ptr [rdi], dx */
    /* 7717f */ *(u8*)(rax + 0x20) += bl;
    /* 77183 */ /* asm: esi, dword ptr fs:[rbx + rsi*2 + 0x20], 0x6f632061 */
    /* 7718d */ if (/* ae */ flags) goto L_ext_771fc; /* outside */
    /* 7718f */ if (/* e */ flags) goto L_ext_771fb; /* outside */
    /* 77192 */ esp = (s32)*(u32*)(rax);
    /* 77194 */ /* cmp r12d, *(u32*)(rax) */
    /* 77199 */ push(rbx);
    /* 7719a */ if ((r12d /* no */ *(u32*)(rax))) goto L_ext_77211; /* outside */
    /* 7719d */ if (/* b */ flags) goto L_ext_77204; /* outside */
    /* 7719f */ *(u8*)(rcx + 0x70) &= ah;
    /* 771a2 */ if (/* o */ flags) goto L_ext_77210; /* outside */
    /* 771a4 */ /* asm: esp, dword ptr [rbp + 0x73], 0x65687420 */
    /* 771ab */ *(u8*)(rbp + 0x78) &= ah;
    /* 771ae */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 771b5 */ ebp = (s32)*(u32*)(rcx rbp * 2 + 0x65);
    /* 771b9 */ /* asm: dx, byte ptr [rsi] */
    /* 771ba */ if (/* e */ flags) goto L_ext_771e9; /* outside */
    /* 771bc */ if (/* ae */ flags) goto L_ext_77227; /* outside */
    /* 771be */ *(u8*)(rbx + 0x6B) &= dh;
    /* 771c3 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x75716572 */
    /* 771ca */ if (/* ae */ flags) goto L_ext_77241; /* outside */
    /* 771cd */ *(u8*)(rdx + 0x75) += dl;
    /* 771d1 */ /* asm: dx, byte ptr [rsi] */
    /* 771d2 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 771d6 */ *(u8*)(rbp + 0x78) &= ah;
    /* 771d9 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 771e0 */ push(rsp);
    /* 771e1 */ push(0x736F6E61);
    /* 771e6 */ *(u8*)(rbp riz * 2 + 0x76) &= ah;
    /* 771ea */ /* asm: byte ptr [rdi], dx */
    /* 771ec */ /* asm: dx, dword ptr [rsi] */
    /* 771ed */ if (/* o */ flags) goto L_ext_77254; /* outside */
    /* 771ef */ if (/* b */ flags) goto L_ext_7721e; /* outside */
    /* 771f1 */ if (/* o */ flags) goto L_ext_77254; /* outside */
    /* 771f3 */ if (/* b */ flags) goto L_ext_77269; /* outside */
    /* 771f5 */ if (/* ae */ flags) goto L_ext_77217; /* outside */
    /* 771f7 */ if (/* e */ flags) goto L_ext_7725e; /* outside */
    /* 771f9 */ if (/* ae */ flags) goto L_ext_7726f; /* outside */
    /* 771fb */ *(u8*)(rbp + 0x73) &= dl;
    /* 771ff */ if (/* ae */ flags) goto L_ext_77222; /* outside */
    /* 77202 */ /* asm: byte ptr [rdi], dx */
    /* 77203 */ /* asm: dx, dword ptr [rsi] */
    /* 77207 */ *(u8*)(rbx + 0x6C) &= ah;
    /* 7720b */ /* asm: esp, dword ptr [rbp + 0x6e], 0x69732d74 */
    /* 77212 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 77217 */ if (/* ae */ flags) goto L_ext_77286; /* outside */
    /* 77219 */ if (/* e */ flags) goto L_ext_77285; /* outside */
    /* 7721c */ esp = (s32)*(u32*)(rax);
    /* 7721e */ ebp = (s32)*(u32*)(rdi + 0x6E);
    /* 77221 */ if (/* e */ flags) goto L_ext_77288; /* outside */
    /* 77223 */ /* asm: dx, byte ptr [rsi] */
    /* 77224 */ if (/* e */ flags) goto L_ext_77254; /* outside */
    /* 77226 */ *(u8*)(rdx + 0x65) += dl;
    /* 77229 */ if (/* ae */ flags) goto L_ext_7729f; /* outside */
    /* 7722b */ /* asm: dx, dword ptr [rsi] */
    /* 7722c */ if (/* b */ flags) goto L_ext_77293; /* outside */
    /* 7722e */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 77232 */ *(u8*)(rbx + 0x6B) &= dh;
    /* 77235 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x6f726874 */
    /* 7723c */ if (/* ne */ flags) goto L_ext_772a5; /* outside */
    /* 7723e */ push(0x65687420);
    /* 77243 */ *(u8*)(rbp + 0x78) &= ah;
    /* 77246 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 7724d */ ebp = (s32)*(u32*)(rcx rbp * 2 + 0x65);
    /* 77251 */ /* asm: dx, byte ptr [rsi] */
    /* 77252 */ if (/* e */ flags) goto L_ext_77281; /* outside */
    /* 77254 */ if (/* ae */ flags) goto L_ext_772bf; /* outside */
    /* 77256 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 7725b */ if (/* ae */ flags) goto L_ext_772ca; /* outside */
    /* 7725d */ if (/* e */ flags) goto L_ext_772c9; /* outside */
    /* 77260 */ esp = (s32)*(u32*)(rax);
    /* 77262 */ if (/* b */ flags) goto L_ext_772c9; /* outside */
    /* 77264 */ if (/* ae */ flags) goto L_ext_772cb; /* outside */
    /* 77266 */ if (/* e */ flags) goto L_ext_77288; /* outside */
    /* 77269 */ esi = (s32)*(u32*)(rcx rbp * 2 + 0x6F);
    /* 7726d */ /* asm: dx, byte ptr [rsi] */
    /* 7726e */ *(u8*)(rax + 0x20) += bl;
    /* 77272 */ /* asm: esi, dword ptr fs:[rbx + rsi*2 + 0x20], 0x656d2061 */
    /* 7727c */ if (/* ae */ flags) goto L_ext_772e6; /* outside */
    /* 7727e */ *(u8*)(rcx + 0x64) &= ch;
    /* 77281 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 77283 */ if (/* e */ flags) goto L_ext_772ee; /* outside */
    /* 77285 */ /* asm: sp, word ptr [rbp + 0x72], 0x203b */
    /* 7728b */ push(rbx);
    /* 7728c */ if (/* no */ flags) goto L_ext_77303; /* outside */
    /* 7728f */ if (/* b */ flags) goto L_ext_772f6; /* outside */
    /* 77291 */ *(u8*)(rcx + 0x70) &= ah;
    /* 77294 */ if (/* o */ flags) goto L_ext_77302; /* outside */
    /* 77296 */ /* asm: esp, dword ptr [rbp + 0x73], 0x65687420 */
    /* 7729d */ *(u8*)(rbp + 0x78) &= ah;
    /* 772a0 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 772a7 */ esi = (s32)*(u32*)(rbp + 0x73);
    /* 772aa */ if (/* e */ flags) goto L_ext_7731b; /* outside */
    /* 772ac */ /* asm: dword ptr [rdi], dx */
    /* 772ad */ eax -= 0x6873656D;
    /* 772b2 */ *(u8*)(rdx + 0x65) &= dh;
    /* 772b5 */ if (/* no */ flags) goto L_ext_7732c; /* outside */
    /* 772b7 */ if (/* ae */ flags) goto L_ext_7732e; /* outside */
    /* 772ba */ *(u8*)(rdi rbp * 2 + 0x20) &= dh;
    /* 772be */ if (/* e */ flags) goto L_ext_77328; /* outside */
    /* 772c0 */ *(u8*)(rbx + 0x6B) &= dh;
    /* 772c4 */ /* asm: ebp, dword ptr [rsi + 0x2e], 0x65654b00 */
    /* 772cb */ if (/* o */ flags) goto L_ext_772ed; /* outside */
    /* 772cd */ if (/* e */ flags) goto L_ext_77337; /* outside */
    /* 772cf */ *(u8*)(rbp + 0x78) &= ah;
    /* 772d3 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 772da */ /* asm: r12d, dword ptr [rdi + 0x6d], 0x5f746e65 */
    /* 772e6 */ /* asm: ebp, dword ptr [rsi + 0x20], 0x746e6f63 */
    /* 772ed */ /* asm: dx, byte ptr gs:[rsi] */
    /* 772ef */ if (/* e */ flags) goto L_ext_77311; /* outside */
    /* 772f1 */ /* asm: dword ptr [rdi], dx */
    /* 772f2 */ /* asm: dx, dword ptr [rsi] */
    /* 772f3 */ if (/* ne */ flags) goto L_ext_77363; /* outside */
    /* 772f5 */ if (/* e */ flags) goto L_ext_77317; /* outside */
    /* 772f9 */ if (/* e */ flags) goto L_ext_77364; /* outside */
    /* 772fb */ if (/* be */ flags) goto L_ext_77362; /* outside */
    /* 772fd */ al -= 0x20;
    /* 772ff */ if (/* ne */ flags) goto L_ext_77374; /* outside */
    /* 77301 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x65687420 */
    /* 77308 */ *(u8*)(rdi + 0x72) &= ch;
    /* 7730b */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 77312 */ /* asm: dx, byte ptr [rsi] */
    /* 77313 */ /* asm: dx, dword ptr [rsi] */
    /* 77314 */ eax -= 0x20445548;
    /* 7731b */ push(0x6F697661);
    /* 77320 */ if (/* b */ flags) goto L_ext_77350; /* outside */
    /* 77322 */ *(u8*)(rbx + 0x65) += cl;
    /* 77325 */ if (/* o */ flags) goto L_ext_77348; /* outside */
    /* 77328 */ if (/* e */ flags) goto L_ext_77392; /* outside */
    /* 7732a */ *(u8*)(rbp + 0x78) &= ah;
    /* 7732e */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 77335 */ push(rbx);
    /* 77336 */ push(rsp);
    /* 77337 */ push(rdi);
    /* 77338 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 7733b */ /* asm: dx, byte ptr [rsi] */
    /* 7733c */ if (/* e */ flags) goto L_ext_773a3; /* outside */
    /* 7733e */ /* asm: dx, byte ptr [rsi] */
    /* 7733f */ if (/* e */ flags) goto L_ext_77361; /* outside */
    /* 77341 */ /* asm: dword ptr [rdi], dx */
    /* 77342 */ /* asm: dx, dword ptr [rsi] */
    /* 77343 */ if (/* ne */ flags) goto L_ext_773b3; /* outside */
    /* 77345 */ if (/* e */ flags) goto L_ext_77367; /* outside */
    /* 77348 */ esi = (s32)*(u32*)(rcx rbp * 2 + 0x76);
    /* 7734c */ al -= 0x20;
    /* 7734f */ if (/* ne */ flags) goto L_ext_773c4; /* outside */
    /* 77351 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x65687420 */
    /* 77358 */ *(u8*)(rdi + 0x72) &= ch;
    /* 7735b */ /* asm: esp, dword ptr [rdi + 0x69], 0x206c616e */
    /* 77362 */ /* asm: dx, byte ptr [rsi] */
    /* 77363 */ /* asm: dx, dword ptr [rsi] */
    /* 77364 */ eax -= 0x20445548;
    /* 7736b */ push(0x6F697661);
    /* 77370 */ if (/* b */ flags) goto L_ext_773a0; /* outside */
    /* 77372 */ *(u8*)(rbp + 0x78) += al;
    /* 77375 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 7737c */ if (/* ae */ flags) goto L_ext_773e3; /* outside */
    /* 7737e */ if (/* no */ flags) goto L_ext_773f5; /* outside */
    /* 77380 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 77382 */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 77385 */ if (/* o */ flags) goto L_ext_773f3; /* outside */
    /* 77392 */ if (/* b */ flags) goto L_ext_773f6; /* outside */
    /* 77395 */ *(u8*)(rcx + 0x6E) &= ah;
    /* 77398 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 7739c */ /* asm: dx, byte ptr [rsi] */
    /* 7739d */ if (/* ae */ flags) goto L_ext_7740e; /* outside */
    /* 7739f */ /* asm: byte ptr [rdi], dx */
    /* 773a0 */ eax -= 0x7473696C;
    /* 773a6 */ *(u8*)(rbx + 0x6F) &= ah;
    /* 773a9 */ /* asm: dx, byte ptr [rsi] */
    /* 773aa */ if (/* e */ flags) goto L_ext_7741e; /* outside */
    /* 773ac */ /* asm: dx, dword ptr [rsi] */
    /* 773ad */ /* asm: byte ptr [rdi], dx */
    /* 773ae */ if (/* ae */ flags) goto L_ext_773de; /* outside */
    /* 773b0 */ *(u8*)(rax + 0x20) &= bl;
    /* 773b3 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 773b5 */ if (/* e */ flags) goto L_ext_7741c; /* outside */
    /* 773b7 */ if (/* b */ flags) goto L_ext_7742c; /* outside */
    /* 773b9 */ *(u8*)(rax rbp * 2 + 0x69) &= dh;
    /* 773bd */ if (/* ae */ flags) goto L_ext_773df; /* outside */
    /* 773bf */ if (/* e */ flags) goto L_ext_77430; /* outside */
    /* 773c1 */ /* asm: dx, dword ptr [rsi] */
    /* 773c2 */ /* asm: byte ptr [rdi], dx */
    /* 773c3 */ *(u8*)(rax + 0x20) += bl;
    /* 773c7 */ /* asm: esi, dword ptr fs:[rbx + rsi*2 + 0x20], 0x656c2061 */
    /* 773d1 */ if (/* be */ flags) goto L_ext_77438; /* outside */
    /* 773d3 */ /* asm: byte ptr [rdi], dx */
    /* 773d4 */ eax -= 0x75716573;
    /* 773d9 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 773db */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 773de */ /* asm: esp, dword ptr [rbp + riz*2 + 0x6e], 0x69666974 */
    /* 773e6 */ if (/* b */ flags) goto L_ext_77424; /* outside */
    /* 773e9 */ *(u8*)(rbx + 0x71) &= dl;
    /* 773ec */ if (/* ne */ flags) goto L_ext_7744f; /* outside */
    /* 773ee */ if (/* b */ flags) goto L_ext_77455; /* outside */
    /* 773f0 */ *(u8*)(rdx + 0x65) &= dh;
    /* 773f3 */ if (/* no */ flags) goto L_ext_7746a; /* outside */
    /* 773f5 */ if (/* ae */ flags) goto L_ext_7746c; /* outside */
    /* 773f8 */ if (/* ae */ flags) goto L_ext_7741a; /* outside */
    /* 773fa */ if (/* o */ flags) goto L_ext_77468; /* outside */
    /* 7740e */ *(u8*)(rbp + 0x78) &= ah;
    /* 77411 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 77418 */ push(0x6C646E61);
    /* 7741d */ if (/* b */ flags) goto L_ext_7744e; /* outside */
    /* 77420 */ *(u8*)(rdi rbp * 2 + 0x6F) += cl;
    /* 77424 */ if (/* o */ flags) goto L_ext_77446; /* outside */
    /* 77426 */ if (/* e */ flags) goto L_ext_77490; /* outside */
    /* 77428 */ *(u8*)(rbx + 0x65) &= dh;
    /* 7742c */ /* asm: byte ptr [rdi], dx */
    /* 7742d */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 77432 */ *(u8*)(rbx + 0x65) &= dh;
    /* 77435 */ if (/* no */ flags) goto L_ext_774ac; /* outside */
    /* 77437 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 77439 */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 7743c */ if (/* e */ flags) goto L_ext_774a6; /* outside */
    /* 7743e */ if (/* b */ flags) goto L_ext_774af; /* outside */
    /* 77440 */ if (/* ne */ flags) goto L_ext_774a9; /* outside */
    /* 77442 */ push(0x65687420);
    /* 77447 */ *(u8*)(rbp + 0x78) &= ah;
    /* 7744a */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 77451 */ if (/* o */ flags) goto L_ext_774bf; /* outside */
    /* 77454 */ if (/* ns */ flags) goto L_ext_774b8; /* outside */
    /* 77462 */ *(u8*)(rax + 0x61) += dl;
    /* 77465 */ if (/* ne */ flags) goto L_ext_774da; /* outside */
    /* 77467 */ *(u8*)(rdi + 0x72) &= ch;
    /* 7746b */ *(u8*)(rdx + 0x65) &= dh;
    /* 7746e */ if (/* ae */ flags) goto L_ext_774e5; /* outside */
    /* 77470 */ /* asm: dword ptr [rdi], dx */
    /* 77471 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 77476 */ *(u8*)(rbx + 0x65) &= dh;
    /* 77479 */ /* asm: byte ptr [rdi], dx */
    /* 7747a */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 7747f */ *(u8*)(rbx + 0x65) &= dh;
    /* 77482 */ if (/* no */ flags) goto L_ext_774f9; /* outside */
    /* 77484 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 77486 */ esp = (s32)*(u32*)(rbp + 0x2E);
    /* 77489 */ *(u8*)(rdx + 0x65) &= dl;
    /* 7748c */ if (/* no */ flags) goto L_ext_77503; /* outside */
    /* 7748e */ /* asm: esi, dword ptr [rdx + 0x65], 0x6e612073 */
    /* 77495 */ *(u8*)(rcx + 0x76) &= ah;
    /* 774a6 */ *(u8*)(ebx + 0x65) &= dh;
    /* 774aa */ if (/* no */ flags) goto L_ext_77521; /* outside */
    /* 774ac */ /* asm: dx, byte ptr gs:[rsi] */
    /* 774ae */ esp = (s32)*(u32*)(rbp + 0x2E);
    /* 774b1 */ *(u8*)(rbx + 0x74) += dl;
    /* 774b4 */ /* asm: dx, dword ptr [rsi] */
    /* 774b5 */ if (/* o */ flags) goto L_ext_774d7; /* outside */
    /* 774b7 */ if (/* e */ flags) goto L_ext_77521; /* outside */
    /* 774b9 */ *(u8*)(rbx + 0x65) &= dh;
    /* 774bd */ /* asm: byte ptr [rdi], dx */
    /* 774be */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 774c3 */ *(u8*)(rbx + 0x65) &= dh;
    /* 774c6 */ if (/* no */ flags) goto L_ext_7753d; /* outside */
    /* 774c8 */ /* asm: dx, byte ptr gs:[rsi] */
    /* 774ca */ esp = (s32)*(u32*)(rbp + 0x20);
    /* 774cd */ if (/* e */ flags) goto L_ext_77537; /* outside */
    /* 774cf */ if (/* b */ flags) goto L_ext_77540; /* outside */
    /* 774d1 */ if (/* ne */ flags) goto L_ext_7753a; /* outside */
    /* 774d3 */ push(0x65687420);
    /* 774d8 */ *(u8*)(rbp + 0x78) &= ah;
    /* 774db */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 774e2 */ if (/* o */ flags) goto L_ext_77550; /* outside */
    /* 774e5 */ if (/* ns */ flags) goto L_ext_77549; /* outside */
    /* 774f9 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 774fe */ *(u8*)(rbx + 0x65) &= dh;
    /* 77501 */ /* asm: byte ptr [rdi], dx */
    /* 77502 */ esi = (s32)*(u32*)(rbp riz * 2 + 0x64);
    /* 77507 */ *(u8*)(rbx + 0x65) &= dh;
    /* 7750a */ if (/* no */ flags) goto L_ext_77581; /* outside */
    /* 7750c */ /* asm: dx, byte ptr gs:[rsi] */
    /* 7750e */ esp = (s32)*(u32*)(rbp + 0x27);
    /* 77511 */ if (/* ae */ flags) goto L_ext_77533; /* outside */
    /* 77513 */ esp = (s32)*(u32*)(rcx + 0x6D);
    /* 77516 */ if (/* b */ flags) goto L_ext_7757a; /* outside */
    /* 77519 */ *(u8*)(rax rbp * 2 + 0x72) &= dh;
    /* 7751d */ /* asm: dx, dword ptr [rsi] */
    /* 7751e */ if (/* ne */ flags) goto L_ext_77587; /* outside */
    /* 77520 */ push(0x65687420);
    /* 77525 */ *(u8*)(rbp + 0x78) &= ah;
    /* 77528 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 7752f */ push(0x6C646E61);
    /* 77534 */ if (/* b */ flags) goto L_ext_77565; /* outside */
    /* 77537 */ *(u8*)(rcx rbp * 2 + 0x73) += cl;
    /* 7753b */ if (/* e */ flags) goto L_ext_7755d; /* outside */
    /* 7753d */ /* asm: dword ptr [rdi], dx */
    /* 7753f */ if (/* e */ flags) goto L_ext_775a4; /* outside */
    /* 77541 */ push(0x20676E69);
    /* 77546 */ if (/* ae */ flags) goto L_ext_775ad; /* outside */
    /* 77548 */ if (/* no */ flags) goto L_ext_775bf; /* outside */
    /* 7754a */ /* asm: dx, byte ptr gs:[rsi] */
    /* 7754c */ esp = (s32)*(u32*)(rbp + 0x73);
    /* 7754f */ *(u8*)(rcx + 0x6E) &= ch;
    /* 77552 */ *(u8*)(rax rbp * 2 + 0x65) &= dh;
    /* 77556 */ *(u8*)(rdi + 0x61) &= ah;
    /* 77559 */ /* asm: dword ptr [rdi], dx */
    /* 7755a */ *(u8*)(rbx + 0x6F) &= ah;
    /* 7755e */ /* asm: dx, byte ptr [rsi] */
    /* 7755f */ if (/* ae */ flags) goto L_ext_775d0; /* outside */
    /* 77561 */ /* asm: byte ptr [rdi], dx */
    /* 77562 */ *(u8*)(rbp + 0x73) &= dh;
    /* 77566 */ /* asm: ebp, dword ptr [rsi + 0x67], 0x65687420 */
    /* 7756d */ *(u8*)(rbp + 0x78) &= ah;
    /* 77570 */ /* asm: esi, dword ptr [rbx + 0x74], 0x20676e69 */
    /* 77577 */ ebp = (s32)*(u32*)(rdi + 0x6D);
    /* 7757a */ /* asm: dword ptr [rdi], dx */
    /* 77581 */ *(u8*)(rax) += al;
    /* 77583 */ *(u8*)(rax) += al;
    /* 77585 */ *(u8*)(rax) += al;
    /* 77587 */ *(u8*)(rax) += al;
    /* 77589 */ *(u8*)(rax) += al;
    /* 7758b */ *(u8*)(rax) += al;
    /* 7758d */ *(u8*)(rax) += al;
    /* 7758f */ *(u8*)(rax) += al;
    /* 77591 */ *(u8*)(rcx) += bl;
    /* 77594 */ eax = 0x6B011800;
    /* 77599 */ *(u32*)(rdx + 0x70021401) += esi;
    /* 7759f */ al += dh;
    /* 775a1 */ ah += *(u8*)(rsi);
    /* 775a3 */ eax += *(u32*)(rcx + 0x2603D103);
    /* 775a9 */ al += 0x7C;
    /* 775ab */ al += 0xD9;
    /* 775ad */ al += 0x1C;
    /* 775af */ eax += 0x5C8056E;
    /* 775b4 */ al &= *(u8*)(rsi);
    /* 775b6 */ if (/* be */ flags) goto L_ext_775be; /* outside */
    /* 775b8 */ /* asm: 6 */
    /* 775ba */ al -= 0x7;
    /* 775bc */ /* test *(u32*)(rdi), eax */
    /* 775be */ /* asm: byte ptr [rdi], cl */
    /* 775c0 */ *(u8*)(rbp + 0x8) |= dh;
    /* 775c4 */ return rax;
    /* 775d0 */ /* asm: byte ptr [rdi], al */
    /* 775d1 */ bh |= bl;
    /* 775d3 */ al |= *(u8*)(rdx + 0xB);
    /* 775d6 */ if (/* ge */ flags) goto L_ext_775e3; /* outside */
    /* 775d8 */ /* asm: dword ptr [rbx] */
    /* 775e3 */ eax |= 0xE0F0DBD;
    /* 775e8 */ push(rdi);
}

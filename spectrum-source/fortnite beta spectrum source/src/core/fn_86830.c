// fn_86830
// address 0x86830  size 0x86  instructions 41
// callers: fn_a8f30
// global g_e8690 (width 4)
//
// reconstructed pseudo-C - u8/u16/u32/u64/s64/v4f32 register model.
// addresses in /* ... */ are image-relative (module base = 0).

u64 fn_86830(u64 a0, u64 a1, u64 a2, u64 a3, u64 a4, u64 a5) {
    // args arrive in rdi rsi rdx rcx r8 r9
    /* 86830 */ eax = esi;
    /* 86832 */ edx = (u8)dil;
    /* 86836 */ push(rbx);
    /* 86837 */ ebx = esi;
    /* 86839 */ eax >>= 0x18;
    /* 8683c */ /* asm: xmm1, eax */
    /* 86840 */ eax = edi;
    /* 86842 */ edi >>= 0x10;
    /* 86845 */ /* asm: xmm1, dword ptr [rip + 0x61e43] */
    /* 8684d */ ecx = (u8)ah;
    /* 86850 */ eax = esi;
    /* 86852 */ edi = (u8)dil;
    /* 86856 */ esi = (u8)sil;
    /* 8685a */ eax >>= 0x10;
    /* 8685d */ /* asm: xmm2, edi */
    /* 86861 */ esi -= edx;
    /* 86863 */ eax = (u8)al;
    /* 86866 */ eax -= edi;
    /* 86868 */ edi = (u8)bh;
    /* 8686b */ pop(rbx);
    /* 8686c */ /* asm: xmm0, eax */
    /* 86870 */ edi -= ecx;
    /* 86872 */ /* asm: xmm0, xmm1 */
    /* 86876 */ /* asm: xmm0, xmm2 */
    /* 8687a */ /* asm: xmm2, ecx */
    /* 8687e */ /* asm: eax, xmm0 */
    /* 86882 */ /* asm: xmm0, edi */
    /* 86886 */ eax <<= 0x10;
    /* 86889 */ /* asm: xmm0, xmm1 */
    /* 8688d */ /* asm: xmm0, xmm2 */
    /* 86891 */ /* asm: ecx, xmm0 */
    /* 86895 */ /* asm: xmm0, esi */
    /* 86899 */ ecx <<= 0x8;
    /* 8689c */ /* asm: xmm0, xmm1 */
    /* 868a0 */ /* asm: xmm1, edx */
    /* 868a4 */ eax |= ecx;
    /* 868a6 */ /* asm: xmm0, xmm1 */
    /* 868aa */ /* asm: edx, xmm0 */
    /* 868ae */ eax |= edx;
    /* 868b0 */ eax |= 0xFF000000;
    /* 868b5 */ return rax;
}

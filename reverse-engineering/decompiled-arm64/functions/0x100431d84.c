// rea decompile_all
// name: FUN_100431d84
// address: 0x100431d84
// body: available
// range: 0x100431d84-0x100431eeb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100431d84(undefined8 param_1,Hasher param_2,ulong param_3,ulong param_4)

{
  __uint64 _Var1;
  __uint64 _Var2;
  __uint64 _Var3;
  __uint64 _Var4;
  __uint64 _Var5;
  __uint64 _Var6;
  __uint64 _Var7;
  code *pcVar8;
  Hasher HVar9;
  __uint64 *p_Var10;
  ulong uVar11;
  long lVar12;
  ulong uVar13;
  __uint8 *p_Var14;
  __uint64 _Var15;
  
  param_4 = param_4 >> 1;
  if (SBORROW8(param_4,param_3)) {
                    /* WARNING: Does not return */
    pcVar8 = (code *)SoftwareBreakpoint(1,0x100431eec);
    (*pcVar8)();
  }
  HVar9.unknown = param_2.unknown;
  Swift::Hasher::_combine(param_4 - param_3,param_2);
  while( true ) {
    if (param_4 == param_3) {
      return;
    }
    if ((long)param_4 <= (long)param_3) break;
    p_Var10 = (__uint64 *)(param_2.unknown + param_3 * 0x60);
    _Var1 = p_Var10[5];
    _Var3 = p_Var10[6];
    _Var2 = p_Var10[9];
    _Var4 = p_Var10[10];
    uVar11 = p_Var10[0xb];
    uVar13 = p_Var10[7];
    _Var5 = p_Var10[8];
    _Var6 = p_Var10[3];
    _Var15 = p_Var10[2];
    _Var7 = p_Var10[1];
    Swift::Hasher::_combine(*p_Var10,HVar9);
    Swift::Hasher::_combine((ulong)(byte)_Var7,HVar9);
    Swift::Hasher::_combine(_Var15,HVar9);
    Swift::Hasher::_combine((__uint8)_Var6,HVar9);
    uVar13 = uVar13 >> 1;
    if (SBORROW8(uVar13,_Var3)) {
                    /* WARNING: Does not return */
      pcVar8 = (code *)SoftwareBreakpoint(1,0x100431edc);
      (*pcVar8)();
    }
    Swift::Hasher::_combine(uVar13 - _Var3,HVar9);
    lVar12 = uVar13 - _Var3;
    if (lVar12 != 0) {
      if ((long)uVar13 < (long)_Var3) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100431ee4);
        (*pcVar8)();
      }
      p_Var14 = (__uint8 *)(_Var1 + _Var3);
      do {
        Swift::Hasher::_combine(*p_Var14,HVar9);
        lVar12 = lVar12 + -1;
        p_Var14 = p_Var14 + 1;
      } while (lVar12 != 0);
    }
    if (_Var5 == 0) {
      Swift::Hasher::_combine(0,HVar9);
    }
    else {
      Swift::Hasher::_combine(1,HVar9);
      uVar11 = uVar11 >> 1;
      if (SBORROW8(uVar11,_Var4)) {
                    /* WARNING: Does not return */
        pcVar8 = (code *)SoftwareBreakpoint(1,0x100431ee0);
        (*pcVar8)();
      }
      Swift::Hasher::_combine(uVar11 - _Var4,HVar9);
      lVar12 = uVar11 - _Var4;
      if (lVar12 != 0) {
        if ((long)uVar11 < (long)_Var4) {
                    /* WARNING: Does not return */
          pcVar8 = (code *)SoftwareBreakpoint(1,0x100431ee8);
          (*pcVar8)();
        }
        p_Var14 = (__uint8 *)(_Var2 + _Var4);
        do {
          Swift::Hasher::_combine(*p_Var14,HVar9);
          lVar12 = lVar12 + -1;
          p_Var14 = p_Var14 + 1;
        } while (lVar12 != 0);
      }
    }
    param_3 = param_3 + 1;
  }
                    /* WARNING: Does not return */
  pcVar8 = (code *)SoftwareBreakpoint(1,0x100431ed8);
  (*pcVar8)();
}


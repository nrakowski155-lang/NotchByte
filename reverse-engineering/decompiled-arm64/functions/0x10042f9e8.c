// rea decompile_all
// name: FUN_10042f9e8
// address: 0x10042f9e8
// body: available
// range: 0x10042f9e8-0x10042fae7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042f9e8(undefined8 param_1,Hasher param_2)

{
  __uint64 _Var1;
  code *pcVar2;
  Hasher HVar3;
  long lVar4;
  __uint64 *unaff_x20;
  __uint8 *p_Var5;
  __uint64 _Var6;
  ulong uVar7;
  
  _Var1 = unaff_x20[1];
  Swift::Hasher::_combine(*unaff_x20,param_2);
  Swift::Hasher::_combine((ulong)(byte)_Var1,param_2);
  HVar3.unknown = (undefined *)unaff_x20[3];
  _Var1 = unaff_x20[4];
  uVar7 = unaff_x20[5];
  if ((unaff_x20[7] & 1) == 0) {
    _Var6 = unaff_x20[6];
    Swift::Hasher::_combine(0,param_2);
    FUN_100431d84(param_1,HVar3.unknown,_Var1,uVar7);
    Swift::Hasher::_combine(_Var6,HVar3);
    param_2.unknown = HVar3.unknown;
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    uVar7 = uVar7 >> 1;
    if (SBORROW8(uVar7,_Var1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fae0);
      (*pcVar2)();
    }
    Swift::Hasher::_combine(uVar7 - _Var1,param_2);
    lVar4 = uVar7 - _Var1;
    if (lVar4 != 0) {
      if ((long)uVar7 < (long)_Var1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fae8);
        (*pcVar2)();
      }
      p_Var5 = HVar3.unknown + _Var1;
      do {
        Swift::Hasher::_combine(*p_Var5,param_2);
        lVar4 = lVar4 + -1;
        p_Var5 = p_Var5 + 1;
      } while (lVar4 != 0);
    }
  }
  _Var1 = unaff_x20[10];
  uVar7 = unaff_x20[0xb] >> 1;
  if (SBORROW8(uVar7,_Var1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fadc);
    (*pcVar2)();
  }
  _Var6 = unaff_x20[9];
  Swift::Hasher::_combine(uVar7 - _Var1,param_2);
  lVar4 = uVar7 - _Var1;
  if (lVar4 != 0) {
    if ((long)uVar7 < (long)_Var1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fae4);
      (*pcVar2)();
    }
    p_Var5 = (__uint8 *)(_Var6 + _Var1);
    do {
      Swift::Hasher::_combine(*p_Var5,param_2);
      lVar4 = lVar4 + -1;
      p_Var5 = p_Var5 + 1;
    } while (lVar4 != 0);
  }
  return;
}


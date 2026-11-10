// rea decompile_all
// name: FUN_10042d824
// address: 0x10042d824
// body: available
// range: 0x10042d824-0x10042d917 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042d824(undefined8 param_1,Hasher param_2)

{
  __uint64 _Var1;
  code *pcVar2;
  long lVar3;
  __uint64 *unaff_x20;
  ulong uVar4;
  __uint8 *p_Var5;
  __uint64 _Var6;
  
  _Var1 = unaff_x20[1];
  Swift::Hasher::_combine(*unaff_x20,param_2);
  Swift::Hasher::_combine((ulong)(byte)_Var1,param_2);
  Swift::Hasher::_combine(unaff_x20[2],param_2);
  Swift::Hasher::_combine((byte)unaff_x20[3] & 1,param_2);
  _Var1 = unaff_x20[6];
  uVar4 = unaff_x20[7] >> 1;
  if (SBORROW8(uVar4,_Var1)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x10042d90c);
    (*pcVar2)();
  }
  _Var6 = unaff_x20[5];
  Swift::Hasher::_combine(uVar4 - _Var1,param_2);
  lVar3 = uVar4 - _Var1;
  if (lVar3 != 0) {
    if ((long)uVar4 < (long)_Var1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042d914);
      (*pcVar2)();
    }
    p_Var5 = (__uint8 *)(_Var6 + _Var1);
    do {
      Swift::Hasher::_combine(*p_Var5,param_2);
      lVar3 = lVar3 + -1;
      p_Var5 = p_Var5 + 1;
    } while (lVar3 != 0);
  }
  if (unaff_x20[8] == 0) {
    Swift::Hasher::_combine(0,param_2);
  }
  else {
    _Var1 = unaff_x20[10];
    uVar4 = unaff_x20[0xb];
    _Var6 = unaff_x20[9];
    Swift::Hasher::_combine(1,param_2);
    uVar4 = uVar4 >> 1;
    if (SBORROW8(uVar4,_Var1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042d910);
      (*pcVar2)();
    }
    Swift::Hasher::_combine(uVar4 - _Var1,param_2);
    lVar3 = uVar4 - _Var1;
    if (lVar3 != 0) {
      if ((long)uVar4 < (long)_Var1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10042d918);
        (*pcVar2)();
      }
      p_Var5 = (__uint8 *)(_Var6 + _Var1);
      do {
        Swift::Hasher::_combine(*p_Var5,param_2);
        lVar3 = lVar3 + -1;
        p_Var5 = p_Var5 + 1;
      } while (lVar3 != 0);
    }
  }
  return;
}


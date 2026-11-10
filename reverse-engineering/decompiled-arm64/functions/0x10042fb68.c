// rea decompile_all
// name: FUN_10042fb68
// address: 0x10042fb68
// body: available
// range: 0x10042fb68-0x10042fc13 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10042fb68(undefined8 param_1,Hasher param_2)

{
  long lVar1;
  code *pcVar2;
  Hasher HVar3;
  __uint8 *p_Var4;
  long unaff_x20;
  ulong uVar5;
  long lVar6;
  __uint64 _Var7;
  
  HVar3.unknown = *(undefined **)(unaff_x20 + 8);
  lVar1 = *(long *)(unaff_x20 + 0x10);
  uVar5 = *(ulong *)(unaff_x20 + 0x18);
  if ((*(byte *)(unaff_x20 + 0x28) & 1) == 0) {
    _Var7 = *(__uint64 *)(unaff_x20 + 0x20);
    Swift::Hasher::_combine(0,param_2);
    FUN_100431d84(param_1,HVar3.unknown,lVar1,uVar5);
    Swift::Hasher::_combine(_Var7,HVar3);
  }
  else {
    Swift::Hasher::_combine(1,param_2);
    uVar5 = uVar5 >> 1;
    if (SBORROW8(uVar5,lVar1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fc10);
      (*pcVar2)();
    }
    Swift::Hasher::_combine(uVar5 - lVar1,param_2);
    lVar6 = uVar5 - lVar1;
    if (lVar6 != 0) {
      if ((long)uVar5 < lVar1) {
                    /* WARNING: Does not return */
        pcVar2 = (code *)SoftwareBreakpoint(1,0x10042fc14);
        (*pcVar2)();
      }
      p_Var4 = HVar3.unknown + lVar1;
      do {
        Swift::Hasher::_combine(*p_Var4,param_2);
        lVar6 = lVar6 + -1;
        p_Var4 = p_Var4 + 1;
      } while (lVar6 != 0);
    }
  }
  return;
}


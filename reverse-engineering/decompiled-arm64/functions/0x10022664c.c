// rea decompile_all
// name: FUN_10022664c
// address: 0x10022664c
// body: available
// range: 0x10022664c-0x1002266d7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_10022664c(long param_1)

{
  long lVar1;
  code *pcVar2;
  bool bVar3;
  long lVar4;
  __int64 _Var5;
  long unaff_x20;
  
  bVar3 = Swift::Collection::get_isEmpty();
  if (bVar3) {
    lVar4 = 0;
  }
  else {
    _Var5 = Swift::Collection::get_count();
    if (SBORROW8(_Var5,1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1002266cc);
      (*pcVar2)();
    }
    lVar4 = *(long *)(unaff_x20 + *(int *)(param_1 + 0x24));
    if (lVar4 == 0) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1002266d0);
      (*pcVar2)();
    }
    if (_Var5 + -1 == -0x8000000000000000 && lVar4 == -1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1002266d8);
      (*pcVar2)();
    }
    lVar1 = 0;
    if (lVar4 != 0) {
      lVar1 = (_Var5 + -1) / lVar4;
    }
    lVar4 = lVar1 + 1;
    if (SCARRY8(lVar1,1)) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x1002266d4);
      (*pcVar2)();
    }
  }
  return lVar4;
}


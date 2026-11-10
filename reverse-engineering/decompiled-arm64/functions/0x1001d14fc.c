// rea decompile_all
// name: FUN_1001d14fc
// address: 0x1001d14fc
// body: available
// range: 0x1001d14fc-0x1001d1567 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


long FUN_1001d14fc(undefined8 param_1,undefined8 param_2,long param_3)

{
  long lVar1;
  code *pcVar2;
  __int64 _Var3;
  long lVar4;
  ulong uVar5;
  long unaff_x20;
  
  _Var3 = Swift::Collection::_distance();
  lVar4 = *(long *)(unaff_x20 + *(int *)(param_3 + 0x24));
  if (lVar4 == 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001d1560);
    (*pcVar2)();
  }
  if (_Var3 != -0x8000000000000000 || lVar4 != -1) {
    lVar1 = 0;
    if (lVar4 != 0) {
      lVar1 = _Var3 / lVar4;
    }
    lVar4 = _Var3 - lVar1 * lVar4;
    uVar5 = (ulong)(0 < lVar4) | lVar4 >> 0x3f;
    if (!SCARRY8(lVar1,uVar5)) {
      return lVar1 + uVar5;
    }
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1001d1564);
    (*pcVar2)();
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x1001d1568);
  (*pcVar2)();
}


// rea decompile_all
// name: FUN_10023326c
// address: 0x10023326c
// body: available
// range: 0x10023326c-0x10023330f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; Ghidra Listing reports a terminal call at 0x1002332c4 to 0x100234464 FUN_100234464 (external=false, thunk=false, hasNoReturn=false); fallthrough is excluded by Ghidra's flow model. The reason for the terminal flow is not established by this observation.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10023326c(long param_1)

{
  _CocoaArrayWrapper _Var1;
  code *pcVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  undefined8 *unaff_x20;
  
  if (param_1 == 0) {
    return;
  }
  if (param_1 < 0) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x1002332d8);
    (*pcVar2)();
  }
  puVar4 = (undefined *)*unaff_x20;
  if ((ulong)puVar4 >> 0x3e == 0) {
    lVar3 = *(long *)(((ulong)puVar4 & 0xffffffffffffff8) + 0x10);
  }
  else {
    _Var1.unknown = (undefined *)((ulong)puVar4 & 0xffffffffffffff8);
    if ((long)puVar4 < 0) {
      _Var1.unknown = puVar4;
    }
    lVar3 = Swift::_CocoaArrayWrapper::get_endIndex(_Var1);
  }
  if (SBORROW8(0,lVar3)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100233304);
    (*pcVar2)();
  }
  lVar5 = -lVar3;
  param_1 = -param_1;
  if ((lVar5 < 1 && lVar5 != param_1) && (0 < lVar5 || param_1 <= lVar5)) {
                    /* WARNING: Does not return */
    pcVar2 = (code *)SoftwareBreakpoint(1,0x100233310);
    (*pcVar2)();
  }
  if (!SCARRY8(lVar3,param_1)) {
    if (lVar3 < lVar3 + param_1) {
                    /* WARNING: Does not return */
      pcVar2 = (code *)SoftwareBreakpoint(1,0x10023330c);
      (*pcVar2)();
    }
    FUN_100234464();
    return;
  }
                    /* WARNING: Does not return */
  pcVar2 = (code *)SoftwareBreakpoint(1,0x100233308);
  (*pcVar2)();
}


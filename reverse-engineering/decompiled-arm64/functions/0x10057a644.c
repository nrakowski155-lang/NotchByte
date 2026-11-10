// rea decompile_all
// name: FUN_10057a644
// address: 0x10057a644
// body: available
// range: 0x10057a644-0x10057a6f3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10057a644(void)

{
  long lVar1;
  ID IVar2;
  undefined8 uVar3;
  char *pcVar4;
  long unaff_x20;
  undefined1 auVar5 [16];
  
  lVar1 = 0;
  FUN_10057a084();
  IVar2 = _objc_msgSend(*(ID *)(unaff_x20 + *(int *)(lVar1 + 0x28)),"documentView");
  if (IVar2 != 0) {
    uVar3 = 0;
    FUN_10057d578(0);
    _swift_dynamicCastClass(IVar2,uVar3);
    if (IVar2 != 0) goto LAB_10057a6bc;
  }
  IVar2 = 0;
  FUN_10057d578();
  _swift_getObjCClassFromMetadata();
  _objc_allocWithZone();
  IVar2 = _objc_msgSend(IVar2,"init");
LAB_10057a6bc:
  pcVar4 = "selectedRange";
  auVar5._0_8_ = _objc_msgSend(IVar2,"selectedRange");
  auVar5._8_8_ = pcVar4;
  return auVar5;
}


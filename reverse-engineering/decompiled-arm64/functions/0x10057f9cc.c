// rea decompile_all
// name: FUN_10057f9cc
// address: 0x10057f9cc
// body: available
// range: 0x10057f9cc-0x10057fa7f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined1  [16] FUN_10057f9cc(Published *param_1)

{
  Published *pPVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined1 auVar4 [16];
  undefined1 local_31;
  
  FUN_100579388();
  _swift_allocObject();
  pPVar1 = param_1;
  FUN_100576890();
  puVar2 = &DAT_100680628;
  _swift_getKeyPath(&DAT_100680628);
  puVar3 = &DAT_100680650;
  _swift_getKeyPath(&DAT_100680650);
  local_31 = 0;
  _swift_retain_n(pPVar1,2);
  Combine::Published::_set_subscript(pPVar1,&local_31,pPVar1,puVar2,puVar3);
  _swift_release(pPVar1);
  auVar4._8_8_ = pPVar1;
  auVar4._0_8_ = param_1;
  return auVar4;
}


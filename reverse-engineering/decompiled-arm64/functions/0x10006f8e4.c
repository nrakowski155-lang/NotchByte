// rea decompile_all
// name: FUN_10006f8e4
// address: 0x10006f8e4
// body: available
// range: 0x10006f8e4-0x10006f98b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_10006f8e4(long param_1)

{
  undefined *puVar1;
  undefined *puVar2;
  ID self;
  long local_38;
  
  puVar1 = &DAT_1006155f0;
  _swift_getKeyPath(&DAT_1006155f0);
  puVar2 = puVar1;
  local_38 = param_1;
  FUN_100056644();
  Observation::ObservationRegistrar::_access(&local_38,puVar1,puVar2);
  _swift_release(puVar1);
  if (*(ID *)(param_1 + 0x10) == 0) {
    self = 0;
  }
  else {
    self = _objc_msgSend(*(ID *)(param_1 + 0x10),"updater");
  }
  _objc_msgSend(self,"checkForUpdates");
  return 0;
}


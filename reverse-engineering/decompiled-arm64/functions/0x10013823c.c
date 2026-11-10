// rea decompile_all
// name: FUN_10013823c
// address: 0x10013823c
// body: available
// range: 0x10013823c-0x1001383a7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retainAutoreleasedReturnValue replaced with injection:
   _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */
/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */

undefined8 FUN_10013823c(void)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  long unaff_x20;
  String SVar4;
  
  puVar2 = &DAT_10061ffb0;
  _swift_getKeyPath(&DAT_10061ffb0);
  puVar3 = puVar2;
  FUN_100139d18();
  Observation::ObservationRegistrar::_access(&stack0xffffffffffffffc0,puVar2,puVar3);
  _swift_release(puVar2);
  if (*(ID *)(unaff_x20 + 0x18) == 0) {
    if (DAT_100759c60 != -1) {
      _swift_once(&DAT_100759c60,FUN_100140a28);
    }
    uVar1 = DAT_100782c68;
    _swift_retain(DAT_100782c68);
    FUN_10049d6a0(&stack0xffffffffffffffc0,uVar1);
  }
  else {
    _objc_msgSend(*(ID *)(unaff_x20 + 0x18),"uniqueID");
    SVar4 = (extension_Foundation)::Swift::String::__unconditionallyBridgeFromObjectiveC();
    if (DAT_100759c60 != -1) {
      _swift_once(&DAT_100759c60,FUN_100140a28);
    }
    uVar1 = DAT_100782c68;
    _swift_retain(DAT_100782c68);
    _swift_bridgeObjectRetain(SVar4.bridgeObject);
    FUN_10049d6a0(&stack0xffffffffffffffc0,uVar1);
    _swift_bridgeObjectRelease(SVar4.bridgeObject);
  }
  return 0;
}


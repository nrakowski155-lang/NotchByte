// rea decompile_all
// name: FUN_100196314
// address: 0x100196314
// body: available
// range: 0x100196314-0x100196473 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100196314(ID param_1)

{
  ID IVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  code *pcVar4;
  undefined1 auStack_70 [16];
  
  IVar1 = _objc_msgSend(param_1,"state");
  if (IVar1 == 3) {
    puVar2 = &DAT_100623b58;
    _swift_getKeyPath(&DAT_100623b58);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar3 = &DAT_10076b350;
    FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
    pcVar4 = FUN_1001964cc;
  }
  else {
    if (IVar1 != 5) {
      return;
    }
    puVar2 = &DAT_100623b58;
    _swift_getKeyPath(&DAT_100623b58);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    puVar3 = &DAT_10076b350;
    FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
    pcVar4 = FUN_100197f1c;
  }
  Observation::ObservationRegistrar::_withMutation
            (&stack0xffffffffffffffb8,puVar2,pcVar4,auStack_70,
             PTR___type_metadata_for____1007028d0 + 8,puVar3);
  _swift_release(puVar2);
  return;
}


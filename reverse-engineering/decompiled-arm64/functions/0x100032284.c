// rea decompile_all
// name: FUN_100032284
// address: 0x100032284
// body: available
// range: 0x100032284-0x100032393 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100032284(long param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_38;
  
  if (*(ID *)PTR__NSApp_1006fdf58 != 0) {
    _objc_msgSend(*(ID *)PTR__NSApp_1006fdf58,"setActivationPolicy:",1);
    uVar5 = *(undefined8 *)(param_1 + 0x68);
    uVar2 = uVar5;
    _swift_retain();
    FUN_100186a0c();
    _swift_release(uVar5);
    puVar3 = &DAT_100612d40;
    _swift_getKeyPath(&DAT_100612d40);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_48 = 0;
    puVar4 = &DAT_10075e690;
    local_50 = uVar2;
    local_38 = uVar2;
    FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
    Observation::ObservationRegistrar::_withMutation
              (&local_38,puVar3,FUN_100034c3c,auStack_60,PTR___type_metadata_for____1007028d0 + 8,
               puVar4);
    _swift_release(uVar2);
    _swift_release(puVar3);
    return;
  }
                    /* WARNING: Does not return */
  pcVar1 = (code *)SoftwareBreakpoint(1,0x100032394);
  (*pcVar1)();
}


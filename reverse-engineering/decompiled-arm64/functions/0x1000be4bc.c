// rea decompile_all
// name: FUN_1000be4bc
// address: 0x1000be4bc
// body: available
// range: 0x1000be4bc-0x1000be5df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000be4bc(undefined8 param_1,undefined8 param_2,undefined8 param_3,long *param_4)

{
  undefined *puVar1;
  undefined8 *puVar2;
  long lVar3;
  undefined1 auStack_a0 [16];
  long local_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined1 local_78;
  long local_68;
  
  lVar3 = *param_4;
  puVar1 = &DAT_100619360;
  _swift_getKeyPath(&DAT_100619360);
  puVar2 = &DAT_10075e688;
  local_68 = lVar3;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_access(&local_68,puVar1,puVar2);
  _swift_release(puVar1);
  if ((*(byte *)(lVar3 + 0x79) & 1) == 0) {
    puVar1 = &DAT_100619388;
    _swift_getKeyPath(&DAT_100619388);
    (*(code *)PTR____chkstk_darwin_1006fe2d8)();
    local_78 = 0;
    local_90 = lVar3;
    local_88 = param_1;
    uStack_80 = param_2;
    local_68 = lVar3;
    Observation::ObservationRegistrar::_withMutation
              (&local_68,puVar1,FUN_1000bec88,auStack_a0,PTR___type_metadata_for____1007028d0 + 8,
               puVar2);
    _swift_release(puVar1);
  }
  return;
}


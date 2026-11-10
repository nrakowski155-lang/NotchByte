// rea decompile_all
// name: FUN_100192afc
// address: 0x100192afc
// body: available
// range: 0x100192afc-0x100192ba7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100192afc(undefined8 *param_1,undefined8 *param_2)

{
  undefined1 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined1 local_50;
  undefined8 local_38;
  
  uVar4 = *param_1;
  uVar1 = *(undefined1 *)(param_1 + 1);
  uVar5 = *param_2;
  puVar2 = &DAT_100623c20;
  _swift_getKeyPath(&DAT_100623c20);
  puVar3 = &DAT_10076b350;
  local_60 = uVar5;
  uStack_58 = uVar4;
  local_50 = uVar1;
  local_38 = uVar5;
  FUN_100002a04(&DAT_10076b350,FUN_100196224,&TargetProtocolConformanceDescriptor_100623b38);
  Observation::ObservationRegistrar::_withMutation
            (&local_38,puVar2,FUN_100197f50,auStack_70,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(puVar2);
  return;
}


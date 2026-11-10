// rea decompile_all
// name: FUN_10005c680
// address: 0x10005c680
// body: available
// range: 0x10005c680-0x10005c73f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10005c680(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  uVar3 = *param_1;
  uVar4 = *param_2;
  puVar1 = &DAT_1006148d8;
  _swift_getKeyPath(&DAT_1006148d8);
  puVar2 = &DAT_100761480;
  local_60 = uVar4;
  uStack_58 = uVar3;
  local_48 = uVar4;
  FUN_100002a04(&DAT_100761480,FUN_10005d2b4,&TargetProtocolConformanceDescriptor_100614890);
  _swift_bridgeObjectRetain(uVar3);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar1,FUN_100021168,auStack_70,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  _swift_release(puVar1);
  _swift_bridgeObjectRelease(uVar3);
  return;
}


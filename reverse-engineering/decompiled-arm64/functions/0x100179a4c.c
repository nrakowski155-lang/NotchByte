// rea decompile_all
// name: FUN_100179a4c
// address: 0x100179a4c
// body: available
// range: 0x100179a4c-0x100179b57 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100179a4c(undefined8 param_1,undefined8 *param_2)

{
  URL UVar1;
  undefined *puVar2;
  undefined *puVar3;
  long extraout_x8;
  undefined8 uVar4;
  undefined1 *puVar5;
  long lVar6;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined1 *puStack_58;
  undefined8 local_48;
  
  UVar1 = Foundation::URL::typeMetadataAccessor();
  lVar6 = *(long *)(UVar1.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar6 + 0x40));
  puVar5 = auStack_70 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (**(code **)(lVar6 + 0x10))(puVar5,param_1,UVar1.unknown);
  uVar4 = *param_2;
  puVar2 = &DAT_100622ed0;
  _swift_getKeyPath(&DAT_100622ed0);
  puVar3 = &DAT_10075e310;
  local_60 = uVar4;
  puStack_58 = puVar5;
  local_48 = uVar4;
  FUN_100002a04(&DAT_10075e310,FUN_1000de66c,&TargetProtocolConformanceDescriptor_10061b1b8);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar2,FUN_1000e06a8,auStack_70,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(puVar2);
  (**(code **)(lVar6 + 8))(puVar5,UVar1.unknown);
  return;
}


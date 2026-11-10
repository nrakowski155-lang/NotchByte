// rea decompile_all
// name: FUN_100179e4c
// address: 0x100179e4c
// body: available
// range: 0x100179e4c-0x100179f1f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100179e4c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined8 *puVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar6 = param_1[2];
  uVar5 = *param_2;
  puVar3 = &DAT_100623038;
  _swift_getKeyPath(&DAT_100623038);
  local_70 = uVar5;
  uStack_68 = uVar1;
  local_60 = uVar2;
  uStack_58 = uVar6;
  local_48 = uVar5;
  FUN_100009814(uVar1,uVar2,uVar6);
  puVar4 = &DAT_10075e4e0;
  FUN_100002a04(&DAT_10075e4e0,FUN_100182864,&TargetProtocolConformanceDescriptor_100622e88);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar3,FUN_10000a130,auStack_80,PTR___type_metadata_for____1007028d0 + 8,
             puVar4);
  FUN_100009edc(uVar1,uVar2,uVar6);
  _swift_release(puVar3);
  return;
}


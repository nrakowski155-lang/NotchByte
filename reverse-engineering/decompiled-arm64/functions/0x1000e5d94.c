// rea decompile_all
// name: FUN_1000e5d94
// address: 0x1000e5d94
// body: available
// range: 0x1000e5d94-0x1000e5e47 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000e5d94(undefined8 *param_1,undefined8 *param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auStack_90 [16];
  undefined8 local_80;
  undefined8 *puStack_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined1 uStack_48;
  undefined7 local_47;
  undefined1 uStack_40;
  undefined8 uStack_3f;
  
  uStack_58 = param_1[1];
  local_60 = *param_1;
  uStack_50 = param_1[2];
  uStack_48 = (undefined1)param_1[3];
  uStack_3f = *(undefined8 *)((long)param_1 + 0x21);
  local_47 = (undefined7)*(undefined8 *)((long)param_1 + 0x19);
  uStack_40 = (undefined1)((ulong)*(undefined8 *)((long)param_1 + 0x19) >> 0x38);
  uVar3 = *param_2;
  puVar1 = &DAT_10061bd80;
  _swift_getKeyPath(&DAT_10061bd80);
  puStack_78 = &local_60;
  puVar2 = &DAT_10075eaf8;
  local_80 = uVar3;
  local_68 = uVar3;
  FUN_100002a04(&DAT_10075eaf8,FUN_1000e6824,&TargetProtocolConformanceDescriptor_10061bd60);
  Observation::ObservationRegistrar::_withMutation
            (&local_68,puVar1,FUN_1000e6d40,auStack_90,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  _swift_release(puVar1);
  return;
}


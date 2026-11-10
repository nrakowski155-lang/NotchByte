// rea decompile_all
// name: FUN_10008050c
// address: 0x10008050c
// body: available
// range: 0x10008050c-0x1000805b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10008050c(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined *puVar3;
  undefined *puVar4;
  undefined8 uVar5;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_48;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar5 = *param_2;
  puVar3 = &DAT_100616488;
  _swift_getKeyPath(&DAT_100616488);
  puVar4 = puVar3;
  local_70 = uVar5;
  uStack_68 = uVar1;
  local_60 = uVar2;
  local_48 = uVar5;
  FUN_100056644();
  _swift_bridgeObjectRetain(uVar2);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar3,FUN_1000835e8,auStack_80,PTR___type_metadata_for____1007028d0 + 8,
             puVar4);
  _swift_release(puVar3);
  _swift_bridgeObjectRelease(uVar2);
  return;
}


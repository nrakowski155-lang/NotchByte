// rea decompile_all
// name: FUN_100191218
// address: 0x100191218
// body: available
// range: 0x100191218-0x1001912b7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100191218(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined1 uVar3;
  undefined *puVar4;
  undefined *puVar5;
  undefined8 uVar6;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined1 local_58;
  undefined8 local_48;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = *(undefined1 *)(param_1 + 2);
  uVar6 = *param_2;
  puVar4 = &DAT_100623860;
  _swift_getKeyPath(&DAT_100623860);
  puVar5 = puVar4;
  local_70 = uVar6;
  uStack_68 = uVar1;
  local_60 = uVar2;
  local_58 = uVar3;
  local_48 = uVar6;
  FUN_100191a4c();
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar4,FUN_100191b8c,auStack_80,PTR___type_metadata_for____1007028d0 + 8,
             puVar5);
  _swift_release(puVar4);
  return;
}


// rea decompile_all
// name: FUN_1000829f0
// address: 0x1000829f0
// body: available
// range: 0x1000829f0-0x100082a97 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000829f0(undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined *puVar2;
  undefined8 uVar3;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  
  uVar3 = *param_1;
  puVar1 = &DAT_100616578;
  _swift_getKeyPath(&DAT_100616578);
  puVar2 = puVar1;
  local_60 = param_2;
  uStack_58 = uVar3;
  local_48 = param_2;
  FUN_100056644();
  _swift_bridgeObjectRetain(uVar3);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar1,FUN_100083318,auStack_70,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  _swift_release(puVar1);
  _swift_bridgeObjectRelease(uVar3);
  return;
}


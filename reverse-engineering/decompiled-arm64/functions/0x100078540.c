// rea decompile_all
// name: FUN_100078540
// address: 0x100078540
// body: available
// range: 0x100078540-0x10007860b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100078540(undefined8 *param_1,undefined8 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined8 uStack_48;
  undefined8 local_38;
  
  uVar3 = *param_1;
  puVar1 = &DAT_100615940;
  _swift_getKeyPath(&DAT_100615940);
  puVar2 = &DAT_10075e688;
  local_50 = uVar3;
  uStack_48 = param_2;
  local_38 = uVar3;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  _swift_bridgeObjectRetain(param_2);
  Observation::ObservationRegistrar::_withMutation
            (&local_38,puVar1,FUN_100078a74,auStack_60,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  _swift_release(puVar1);
  _swift_bridgeObjectRelease(param_2);
  return;
}


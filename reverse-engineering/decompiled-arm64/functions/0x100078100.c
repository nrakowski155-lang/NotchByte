// rea decompile_all
// name: FUN_100078100
// address: 0x100078100
// body: available
// range: 0x100078100-0x1000781db inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100078100(long param_1)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_38;
  
  uVar4 = *(undefined8 *)(param_1 + 0x88);
  uVar1 = uVar4;
  _swift_retain();
  FUN_100186a0c();
  _swift_release(uVar4);
  puVar2 = &DAT_100615968;
  _swift_getKeyPath(&DAT_100615968);
  local_48 = 3;
  puVar3 = &DAT_10075e690;
  local_50 = uVar1;
  local_38 = uVar1;
  FUN_100002a04(&DAT_10075e690,FUN_1000d5128,&TargetProtocolConformanceDescriptor_10061a318);
  Observation::ObservationRegistrar::_withMutation
            (&local_38,puVar2,FUN_100048040,auStack_60,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(uVar1);
  _swift_release(puVar2);
  return;
}


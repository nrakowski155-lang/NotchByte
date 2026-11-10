// rea decompile_all
// name: FUN_100190620
// address: 0x100190620
// body: available
// range: 0x100190620-0x1001906d3 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100190620(undefined8 *param_1,undefined1 param_2)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStack_60 [16];
  undefined8 local_50;
  undefined1 local_48;
  undefined8 local_38;
  
  uVar3 = *param_1;
  puVar1 = &DAT_1006236d0;
  _swift_getKeyPath(&DAT_1006236d0);
  puVar2 = &DAT_10075e688;
  local_50 = uVar3;
  local_48 = param_2;
  local_38 = uVar3;
  FUN_100002a04(&DAT_10075e688,FUN_1001105b4,&TargetProtocolConformanceDescriptor_10061daa4);
  Observation::ObservationRegistrar::_withMutation
            (&local_38,puVar1,FUN_100190d6c,auStack_60,PTR___type_metadata_for____1007028d0 + 8,
             puVar2);
  _swift_release(puVar1);
  return;
}


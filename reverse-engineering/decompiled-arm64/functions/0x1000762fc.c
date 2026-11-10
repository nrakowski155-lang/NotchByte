// rea decompile_all
// name: FUN_1000762fc
// address: 0x1000762fc
// body: available
// range: 0x1000762fc-0x1000763c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8 FUN_1000762fc(undefined8 *param_1)

{
  State SVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auStack_70 [16];
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  
  uVar4 = *param_1;
  local_48 = param_1[9];
  uStack_40 = param_1[10];
  SVar1.unfulfilled = 0xa8;
  FUN_1000025c4();
  SwiftUI::State::get_wrappedValue(SVar1);
  puVar2 = &DAT_1006157a8;
  local_48 = uVar4;
  _swift_getKeyPath(&DAT_1006157a8);
  uStack_58 = local_38;
  puVar3 = &DAT_10075ee28;
  local_60 = uVar4;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_withMutation
            (&local_48,puVar2,FUN_1000775ac,auStack_70,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(puVar2);
  return 0;
}


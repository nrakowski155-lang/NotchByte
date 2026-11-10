// rea decompile_all
// name: FUN_100076044
// address: 0x100076044
// body: available
// range: 0x100076044-0x10007613b inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Function: _objc_retain replaced with injection: _objc_retain_fixup */
/* WARNING: Function: _objc_release replaced with injection: _objc_release_fixup */

undefined8
FUN_100076044(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined *puVar2;
  undefined *puVar3;
  undefined8 uVar4;
  undefined1 auStack_80 [16];
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  uVar1 = *param_1;
  local_50 = param_4[9];
  uStack_48 = param_4[10];
  puVar2 = &DAT_100761fa8;
  local_58 = uVar1;
  FUN_1000025c4(&DAT_100761fa8);
  SwiftUI::State::set_wrappedValue((State *)&local_50,&local_58,puVar2);
  uVar4 = *param_4;
  puVar2 = &DAT_1006157a8;
  local_50 = uVar4;
  _swift_getKeyPath(&DAT_1006157a8);
  puVar3 = &DAT_10075ee28;
  local_70 = uVar4;
  uStack_68 = uVar1;
  FUN_100002a04(&DAT_10075ee28,FUN_10009aa80,&TargetProtocolConformanceDescriptor_100617784);
  Observation::ObservationRegistrar::_withMutation
            (&local_50,puVar2,FUN_1000775ac,auStack_80,PTR___type_metadata_for____1007028d0 + 8,
             puVar3);
  _swift_release(puVar2);
  return 0;
}


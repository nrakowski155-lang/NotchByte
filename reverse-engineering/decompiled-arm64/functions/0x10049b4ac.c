// rea decompile_all
// name: FUN_10049b4ac
// address: 0x10049b4ac
// body: available
// range: 0x10049b4ac-0x10049b577 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049b4ac(undefined8 param_1,StateObject param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined8 uVar1;
  Wrapper WVar2;
  Wrapper dynamicMember;
  undefined8 local_60;
  undefined8 uStack_58;
  
  uVar1 = 0;
  FUN_10049b180(0,param_5,param_6);
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_1006780a8,uVar1);
  WVar2 = SwiftUI::StateObject::_get_projectedValue(param_2);
  dynamicMember.unknown = (undefined *)&TargetResilientWitness_100677e44.Implementation;
  local_60 = param_5;
  uStack_58 = param_6;
  _swift_getKeyPath(0x100677e48,&local_60);
  SwiftUI::ObservedObject::Wrapper::_get_subscript(dynamicMember);
  _swift_release(dynamicMember.unknown);
  _swift_release(WVar2.unknown);
  return;
}


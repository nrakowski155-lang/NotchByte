// rea decompile_all
// name: FUN_10049b5f0
// address: 0x10049b5f0
// body: available
// range: 0x10049b5f0-0x10049b6c7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10049b5f0(long param_1)

{
  undefined8 uVar1;
  undefined8 *unaff_x20;
  StateObject SVar2;
  
  SVar2.unknown = (undefined *)unaff_x20[1];
  uVar1 = 0;
  FUN_10049b180(0,*(undefined8 *)(param_1 + 0x10),*(undefined8 *)(param_1 + 0x18));
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_1006780a8,uVar1);
  SwiftUI::StateObject::get_wrappedValue(SVar2);
  uVar1 = *unaff_x20;
  _swift_retain(uVar1);
  FUN_10049c6c4();
  _swift_release(SVar2.unknown);
  _swift_release(uVar1);
  SVar2 = SwiftUI::StateObject::typeMetadataAccessor();
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__StateObject<undefined>_>SwiftUI__DynamicProperty_1006ff568,
             SVar2.unknown);
  (extension_SwiftUI)::SwiftUI::DynamicProperty::update();
  return;
}


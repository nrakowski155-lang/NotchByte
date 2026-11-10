// rea decompile_all
// name: FUN_100101050
// address: 0x100101050
// body: available
// range: 0x100101050-0x1001010df inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_100101050(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  _ViewModifier_Content _Var4;
  undefined *puVar5;
  undefined *local_50;
  undefined8 uStack_48;
  undefined *local_40;
  undefined8 uStack_38;
  
  uVar1 = *param_1;
  uVar2 = param_1[1];
  uVar3 = 0xff;
  FUN_100100898(0xff,uVar1,uVar2);
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_10061ccc8,uVar3);
  _Var4 = SwiftUI::_ViewModifier_Content::typeMetadataAccessor();
  puVar5 = PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8,
             _Var4.unknown);
  local_50 = _Var4.unknown;
  uStack_48 = uVar1;
  local_40 = puVar5;
  uStack_38 = uVar2;
  _swift_getOpaqueTypeConformance2
            (&local_50,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  return;
}


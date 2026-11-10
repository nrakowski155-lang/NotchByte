// rea decompile_all
// name: FUN_10058b66c
// address: 0x10058b66c
// body: available
// range: 0x10058b66c-0x10058b7cb inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10058b66c(undefined8 *param_1)

{
  undefined8 uVar1;
  Button BVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined7 extraout_var;
  PlainButtonStyle PVar6;
  undefined *puVar7;
  undefined *puVar8;
  undefined8 uVar9;
  undefined *puVar10;
  undefined8 uVar11;
  ForEach FVar12;
  undefined8 *puVar13;
  undefined8 *local_90;
  undefined8 local_88;
  undefined *puStack_80;
  undefined *local_78;
  undefined *puStack_70;
  undefined8 local_68;
  undefined8 uVar5;
  
  uVar1 = *param_1;
  uVar11 = param_1[2];
  uVar3 = 0xff;
  Swift::Array<undefined>::typeMetadataAccessor();
  uVar4 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar11,uVar1,
             PTR___protocol_requirements_base_descriptor_for_Swift_Identifiable_100701e60,
             PTR___associated_type_descriptor_for_Swift_Identifiable_ID_100700ff0);
  BVar2 = SwiftUI::Button::typeMetadataAccessor();
  uVar5 = CONCAT71(extraout_var,BVar2.fillVertically);
  PVar6 = SwiftUI::PlainButtonStyle::typeMetadataAccessor();
  puVar7 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
  _swift_getWitnessTable(PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90,uVar5);
  puVar8 = puVar7;
  FUN_10058afec();
  uVar9 = 0xff;
  local_88 = uVar5;
  puStack_80 = PVar6.unknown;
  local_78 = puVar7;
  puStack_70 = puVar8;
  _swift_getOpaqueTypeMetadata
            (0xff,&local_88,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_PrimitiveButtonStyle>(A1)__>_some>>_1007005c8
             ,0);
  puVar10 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar3);
  _swift_getAssociatedConformanceWitness
            (uVar11,uVar1,uVar4,
             PTR___protocol_requirements_base_descriptor_for_Swift_Identifiable_100701e60,
             PTR___associated_conformance_descriptor_for_Swift_Identifiable_Swift_Identifiable_ID__Swift_Hashable_100701e48
            );
  local_88 = uVar3;
  puStack_80 = (undefined *)uVar4;
  local_78 = (undefined *)uVar9;
  puStack_70 = puVar10;
  local_68 = uVar11;
  FVar12 = SwiftUI::ForEach::typeMetadataAccessor();
  puVar13 = &local_88;
  local_88 = uVar5;
  puStack_80 = PVar6.unknown;
  local_78 = puVar7;
  puStack_70 = puVar8;
  _swift_getOpaqueTypeConformance
            (puVar13,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_PrimitiveButtonStyle>(A1)__>_some>>_1007005c8
             ,1);
  local_90 = puVar13;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar12.unknown,&local_90);
  return;
}


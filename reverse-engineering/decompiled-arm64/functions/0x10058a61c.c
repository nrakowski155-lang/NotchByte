// rea decompile_all
// name: FUN_10058a61c
// address: 0x10058a61c
// body: available
// range: 0x10058a61c-0x10058a93f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010058a8b4 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10058a61c(undefined8 param_1,long param_2)

{
  Button BVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  PlainButtonStyle PVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined8 uVar7;
  ForEach FVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  long extraout_x8;
  ulong uVar11;
  long extraout_x12;
  long lVar12;
  undefined8 *unaff_x20;
  code *pcVar13;
  long lVar14;
  ulong uVar15;
  long lVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  long lVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 auStack_130 [2];
  undefined1 auStack_120 [8];
  undefined *local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined *local_f8;
  undefined *local_f0;
  undefined *local_e8;
  undefined8 local_e0;
  long local_d8;
  undefined8 local_d0;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 local_90;
  undefined *puStack_88;
  undefined *local_80;
  undefined *puStack_78;
  undefined8 local_70;
  
  lVar12 = *(long *)(param_2 + -8);
  lVar16 = *(long *)(lVar12 + 0x40);
  lVar14 = param_2;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar10 = auStack_120 + -(lVar16 + 0xfU & 0xfffffffffffffff0);
  uVar17 = *(undefined8 *)(lVar14 + 0x10);
  uVar2 = 0xff;
  Swift::Array<undefined>::typeMetadataAccessor();
  local_d0 = *(undefined8 *)(param_2 + 0x18);
  uVar21 = *(undefined8 *)(param_2 + 0x28);
  uVar20 = *(undefined8 *)(param_2 + 0x20);
  uVar3 = 0xff;
  _swift_getAssociatedTypeWitness
            (0xff,uVar20,uVar17,
             PTR___protocol_requirements_base_descriptor_for_Swift_Identifiable_100701e60,
             PTR___associated_type_descriptor_for_Swift_Identifiable_ID_100700ff0);
  BVar1 = SwiftUI::Button::typeMetadataAccessor();
  uVar18 = CONCAT71((int7)((ulong)uVar3 >> 8),BVar1.fillVertically);
  local_e0 = uVar18;
  PVar4 = SwiftUI::PlainButtonStyle::typeMetadataAccessor();
  puVar5 = PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90;
  local_e8 = PVar4.unknown;
  _swift_getWitnessTable(PTR_SwiftUI__SwiftUI__Button<undefined>_>SwiftUI__View_100700a90,uVar18);
  puVar6 = puVar5;
  local_f0 = puVar5;
  FUN_10058afec();
  uVar7 = 0xff;
  local_f8 = puVar6;
  local_90 = uVar18;
  puStack_88 = PVar4.unknown;
  local_80 = puVar5;
  puStack_78 = puVar6;
  _swift_getOpaqueTypeMetadata
            (0xff,&local_90,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_PrimitiveButtonStyle>(A1)__>_some>>_1007005c8
             ,0);
  puVar5 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  local_110 = uVar7;
  local_100 = uVar2;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar2);
  uVar18 = uVar20;
  local_118 = puVar5;
  local_108 = uVar3;
  _swift_getAssociatedConformanceWitness
            (uVar20,uVar17,uVar3,
             PTR___protocol_requirements_base_descriptor_for_Swift_Identifiable_100701e60,
             PTR___associated_conformance_descriptor_for_Swift_Identifiable_Swift_Identifiable_ID__Swift_Hashable_100701e48
            );
  local_90 = uVar2;
  puStack_88 = (undefined *)uVar3;
  local_80 = (undefined *)uVar7;
  puStack_78 = puVar5;
  local_70 = uVar18;
  FVar8 = SwiftUI::ForEach::typeMetadataAccessor();
  local_d8 = *(long *)(FVar8.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d8 + 0x40));
  lVar14 = (long)puVar10 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar19 = lVar14 - extraout_x12;
  uVar18 = *unaff_x20;
  local_98 = uVar18;
  (**(code **)(lVar12 + 0x10))(puVar10,unaff_x20,param_2);
  uVar11 = (ulong)*(byte *)(lVar12 + 0x50);
  uVar15 = uVar11 + 0x30 & (uVar11 ^ 0xffffffffffffffff);
  puVar5 = &DAT_100745a98;
  _swift_allocObject(&DAT_100745a98,uVar15 + lVar16,uVar11 | 7);
  *(undefined8 *)(puVar5 + 0x18) = local_d0;
  *(undefined8 *)(puVar5 + 0x10) = uVar17;
  *(undefined8 *)(puVar5 + 0x28) = uVar21;
  *(undefined8 *)(puVar5 + 0x20) = uVar20;
  (**(code **)(lVar12 + 0x20))(puVar5 + uVar15,puVar10,param_2);
  _swift_bridgeObjectRetain(uVar18);
  local_90 = local_e0;
  puStack_88 = local_e8;
  local_80 = local_f0;
  puStack_78 = local_f8;
  puVar9 = &local_90;
  _swift_getOpaqueTypeConformance
            (puVar9,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_buttonStyle<A_where_A1:_SwiftUI_PrimitiveButtonStyle>(A1)__>_some>>_1007005c8
             ,1);
  *(undefined8 *)(lVar19 + -0x10) = uVar20;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (lVar14,puVar9,FUN_10058b154,puVar5,local_100,local_108,local_110,local_118,puVar9);
  puVar5 = PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48;
  local_a0 = puVar9;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar8.unknown,&local_a0);
  thunk_FUN_1000b5580(lVar19,lVar14,FVar8.unknown,puVar5);
  pcVar13 = *(code **)(local_d8 + 8);
  (*pcVar13)(lVar14,FVar8.unknown);
  FUN_1000b5580(param_1,lVar19,FVar8.unknown,puVar5);
  (*pcVar13)(lVar19,FVar8.unknown);
  return;
}


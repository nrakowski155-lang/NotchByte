// rea decompile_all
// name: FUN_1001008d8
// address: 0x1001008d8
// body: available
// range: 0x1001008d8-0x100100b0f inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1001008d8(undefined8 param_1,undefined8 param_2,long param_3)

{
  int iVar1;
  _ViewModifier_Content _Var2;
  undefined *puVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  undefined **ppuVar7;
  long lVar8;
  long extraout_x8;
  ulong uVar9;
  long extraout_x12;
  long lVar10;
  long unaff_x20;
  ulong uVar11;
  undefined1 *puVar12;
  code *pcVar13;
  undefined8 uVar14;
  long lVar15;
  undefined8 uVar16;
  long lVar17;
  long lVar18;
  undefined1 auStack_c0 [8];
  undefined *local_80;
  undefined8 uStack_78;
  undefined *local_70;
  undefined8 uStack_68;
  
  lVar17 = *(long *)(param_3 + -8);
  lVar15 = *(long *)(lVar17 + 0x40);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  puVar12 = auStack_c0 + -(lVar15 + 0xfU & 0xfffffffffffffff0);
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_10061ccc8);
  _Var2 = SwiftUI::_ViewModifier_Content::typeMetadataAccessor();
  uVar14 = *(undefined8 *)(param_3 + 0x10);
  puVar3 = PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI___ViewModifier_Content<undefined>_>SwiftUI__View_1007000a8,
             _Var2.unknown);
  uVar16 = *(undefined8 *)(param_3 + 0x18);
  lVar4 = 0;
  local_80 = _Var2.unknown;
  uStack_78 = uVar14;
  local_70 = puVar3;
  uStack_68 = uVar16;
  _swift_getOpaqueTypeMetadata2
            (0,&local_80,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,0);
  lVar8 = *(long *)(lVar4 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(lVar8 + 0x40));
  lVar10 = (long)puVar12 - (extraout_x8 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar18 = lVar10 - extraout_x12;
  iVar1 = *(int *)(param_3 + 0x24);
  (**(code **)(lVar17 + 0x10))(puVar12);
  uVar9 = (ulong)*(byte *)(lVar17 + 0x50);
  uVar11 = uVar9 + 0x20 & (uVar9 ^ 0xffffffffffffffff);
  puVar5 = &DAT_10070ef40;
  _swift_allocObject(&DAT_10070ef40,uVar11 + lVar15,uVar9 | 7);
  *(undefined8 *)(puVar5 + 0x10) = uVar14;
  *(undefined8 *)(puVar5 + 0x18) = uVar16;
  (**(code **)(lVar17 + 0x20))(puVar5 + uVar11,puVar12,param_3);
  puVar6 = (undefined *)0x0;
  _swift_checkMetadataState(0,_Var2.unknown);
  (extension_SwiftUI)::SwiftUI::View::_onChange
            (lVar10,unaff_x20 + iVar1,0,FUN_100100f30,puVar5,puVar6,uVar14,puVar3,uVar16);
  _swift_release(puVar5);
  ppuVar7 = &local_80;
  local_80 = puVar6;
  uStack_78 = uVar14;
  local_70 = puVar3;
  uStack_68 = uVar16;
  _swift_getOpaqueTypeConformance2
            (ppuVar7,
             PTR___opaque_type_descriptor_for_<<opaque_return_type_of_(extension_in_SwiftUI):SwiftUI_View_onChange<A_where_A1:_Swift_Equatable>(of:_A1,initial:_Swift_Bool,_:_(A1,A1)__>_())__>_some>>_1007007e8
             ,1);
  thunk_FUN_1000b5580(lVar18,lVar10,lVar4,ppuVar7);
  pcVar13 = *(code **)(lVar8 + 8);
  (*pcVar13)(lVar10,lVar4);
  FUN_1000b5580(param_1,lVar18,lVar4,ppuVar7);
  (*pcVar13)(lVar18,lVar4);
  return;
}


// rea decompile_all
// name: FUN_10058c3e0
// address: 0x10058c3e0
// body: available
// range: 0x10058c3e0-0x10058c6f7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


/* WARNING: Heritage AFTER dead removal. Example location: x0 : 0x00010058c66c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_10058c3e0(undefined8 param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  undefined1 *puVar1;
  Section SVar2;
  long lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  UUID UVar6;
  undefined *puVar7;
  undefined *puVar8;
  ForEach FVar9;
  TargetProtocolConformanceDescriptor *pTVar10;
  undefined *puVar11;
  long extraout_x8;
  long extraout_x8_00;
  ulong uVar12;
  long extraout_x12;
  ulong uVar13;
  long lVar14;
  long lVar15;
  code *pcVar16;
  long lVar17;
  long lVar18;
  undefined8 auStack_130 [2];
  undefined1 auStack_120 [8];
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined1 *local_f0;
  long local_e8;
  undefined *local_e0;
  undefined *local_d8;
  undefined8 local_d0;
  long local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined *local_b0;
  undefined *local_a8;
  TargetProtocolConformanceDescriptor *pTStack_a0;
  undefined *local_98;
  undefined8 local_90;
  undefined *puStack_88;
  undefined8 local_80;
  undefined *puStack_78;
  undefined *local_70;
  
  lVar3 = 0;
  local_110 = param_4;
  local_108 = param_6;
  local_b8 = param_1;
  local_90 = param_3;
  puStack_88 = (undefined *)param_4;
  local_80 = param_5;
  puStack_78 = (undefined *)param_6;
  FUN_10058c14c(0,&local_90);
  lVar18 = *(long *)(lVar3 + -8);
  lVar17 = *(long *)(lVar18 + 0x40);
  local_e8 = lVar3;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(lVar17 + 0xfU & 0xfffffffffffffff0);
  uVar4 = 0xff;
  local_118 = param_5;
  local_f0 = auStack_120 + -extraout_x8;
  FUN_10058d2f4(0xff,param_3,param_5);
  uVar5 = 0xff;
  local_c0 = uVar4;
  Swift::Array<undefined>::typeMetadataAccessor();
  UVar6 = Foundation::UUID::typeMetadataAccessor();
  local_d8 = UVar6.unknown;
  FUN_1001d5f9c(&DAT_1007826d8);
  uVar4 = 0xff;
  local_90 = param_3;
  puStack_88 = (undefined *)param_4;
  local_80 = param_5;
  puStack_78 = (undefined *)param_6;
  FUN_10058a4e8(0xff,&local_90);
  local_f8 = uVar4;
  SVar2 = SwiftUI::Section::typeMetadataAccessor();
  uVar4 = CONCAT71((int7)((ulong)uVar4 >> 8),SVar2.bottomDivider);
  puVar7 = PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728;
  local_100 = uVar4;
  local_d0 = uVar5;
  _swift_getWitnessTable
            (PTR_Swift__Swift__Array<undefined>_>Swift__RandomAccessCollection_100701728,uVar5);
  puVar8 = puVar7;
  local_e0 = puVar7;
  FUN_10058cae4();
  local_90 = uVar5;
  puStack_88 = UVar6.unknown;
  local_80 = uVar4;
  puStack_78 = puVar7;
  local_70 = puVar8;
  FVar9 = SwiftUI::ForEach::typeMetadataAccessor();
  local_c8 = *(long *)(FVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_c8 + 0x40));
  lVar14 = (long)(auStack_120 + -extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar3 = local_e8;
  puVar1 = local_f0;
  lVar15 = lVar14 - extraout_x12;
  uVar4 = *param_2;
  local_90 = uVar4;
  (**(code **)(lVar18 + 0x10))(local_f0,param_2,local_e8);
  uVar12 = (ulong)*(byte *)(lVar18 + 0x50);
  uVar13 = uVar12 + 0x30 & (uVar12 ^ 0xffffffffffffffff);
  puVar7 = &DAT_100745b88;
  _swift_allocObject(&DAT_100745b88,uVar13 + lVar17,uVar12 | 7);
  *(undefined8 *)(puVar7 + 0x10) = param_3;
  *(undefined8 *)(puVar7 + 0x18) = local_110;
  *(undefined8 *)(puVar7 + 0x20) = local_118;
  *(undefined8 *)(puVar7 + 0x28) = local_108;
  puVar8 = puVar7 + uVar13;
  (**(code **)(lVar18 + 0x20))(puVar8,puVar1,lVar3);
  FUN_10058cb28();
  _swift_bridgeObjectRetain(uVar4);
  pTVar10 = &TargetProtocolConformanceDescriptor_100680cc8;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680cc8,local_f8);
  uVar4 = local_100;
  local_98 = PTR___protocol_witness_table_for_SwiftUI_EmptyView___SwiftUI_View_in_SwiftUI_100700de0;
  puVar11 = PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70;
  local_a8 = puVar8;
  pTStack_a0 = pTVar10;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__Section<undefined,undefined,undefined>_>SwiftUI__View_100700c70,
             local_100,&local_a8);
  pTVar10 = &TargetProtocolConformanceDescriptor_100680e40;
  _swift_getWitnessTable(&TargetProtocolConformanceDescriptor_100680e40,local_c0);
  *(TargetProtocolConformanceDescriptor **)(lVar15 + -0x10) = pTVar10;
  (extension_SwiftUI)::SwiftUI::ForEach::_init
            (lVar14,pTVar10,FUN_10058cc78,puVar7,local_d0,local_d8,uVar4,local_e0,puVar11);
  puVar7 = PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48;
  local_b0 = puVar11;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ForEach<undefined,undefined,undefined>_>SwiftUI__View_100700c48,
             FVar9.unknown,&local_b0);
  thunk_FUN_1000b5580(lVar15,lVar14,FVar9.unknown,puVar7);
  pcVar16 = *(code **)(local_c8 + 8);
  (*pcVar16)(lVar14,FVar9.unknown);
  FUN_1000b5580(local_b8,lVar15,FVar9.unknown,puVar7);
  (*pcVar16)(lVar15,FVar9.unknown);
  return;
}


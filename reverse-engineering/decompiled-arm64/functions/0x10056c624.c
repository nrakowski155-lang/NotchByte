// rea decompile_all
// name: FUN_10056c624
// address: 0x10056c624
// body: available
// range: 0x10056c624-0x10056ca03 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_10056c624(undefined8 param_1,long param_2,undefined *param_3,undefined8 param_4,
                  undefined8 param_5,undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  long lVar4;
  undefined *puVar5;
  undefined *puVar6;
  TupleView TVar7;
  TupleView TVar8;
  HStack HVar9;
  ModifiedContent MVar10;
  long lVar11;
  VerticalAlignment VVar12;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x12;
  long lVar13;
  code *pcVar14;
  long lVar15;
  undefined1 auStack_190 [8];
  undefined8 local_188;
  undefined *local_180;
  undefined8 local_178;
  undefined *local_170;
  undefined *local_168;
  long local_160;
  undefined8 local_158;
  long local_150;
  undefined8 local_148;
  long local_140;
  undefined8 local_138;
  undefined *local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  long local_f0;
  undefined *local_e0;
  undefined *puStack_d8;
  undefined *local_d0;
  undefined *puStack_c8;
  undefined *local_c0;
  undefined *local_b8;
  undefined *local_b0;
  undefined *local_a8;
  undefined *local_a0;
  undefined8 uStack_98;
  undefined8 uStack_90;
  undefined8 uStack_88;
  undefined1 local_80;
  
  local_d0 = &DAT_100741bd8;
  puVar5 = &DAT_1007817e8;
  local_180 = param_3;
  local_178 = param_5;
  local_158 = param_7;
  local_148 = param_8;
  local_140 = param_2;
  local_138 = param_1;
  puStack_c8 = param_3;
  FUN_1001d5f9c();
  puVar6 = &DAT_1007817f0;
  local_c0 = puVar5;
  FUN_1001d5f9c();
  puVar5 = &DAT_1007817f8;
  local_b8 = puVar6;
  FUN_1001d5f9c();
  puVar6 = &DAT_100781800;
  local_b0 = puVar5;
  FUN_1001d5f9c();
  local_a8 = puVar6;
  _swift_getTupleTypeMetadata(0xff,6,&local_d0,0,0);
  TVar7 = SwiftUI::TupleView::typeMetadataAccessor();
  puVar5 = &DAT_100781808;
  FUN_1001d5f9c(&DAT_100781808);
  local_188 = param_4;
  _swift_getTupleTypeMetadata3(0xff,puVar5,param_4,&DAT_100741bd8,0,0);
  TVar8 = SwiftUI::TupleView::typeMetadataAccessor();
  _swift_getTupleTypeMetadata3
            (0xff,TVar7.unknown,PTR___type_metadata_for_SwiftUI_Spacer_100700b28,TVar8.unknown,0,0);
  local_168 = (undefined *)SwiftUI::TupleView::typeMetadataAccessor();
  puVar5 = PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__TupleView<undefined>_>SwiftUI__View_100700e68,local_168);
  local_170 = puVar5;
  HVar9 = SwiftUI::HStack::typeMetadataAccessor();
  local_160 = *(long *)(HVar9.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(long *)(local_160 + 0x40) + 0xfU & 0xfffffffffffffff0)
  ;
  MVar10 = SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_150 = *(long *)(MVar10.unknown + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_150 + 0x40));
  lVar15 = (long)(auStack_190 + -extraout_x8) - (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  uVar3 = local_148;
  uVar2 = local_158;
  lVar13 = lVar15 - extraout_x12;
  local_b0 = (undefined *)local_158;
  local_a8 = (undefined *)local_148;
  lVar11 = 0;
  local_d0 = param_3;
  puStack_c8 = (undefined *)param_4;
  local_c0 = (undefined *)param_5;
  local_b8 = (undefined *)param_6;
  FUN_10056b844(0,&local_d0);
  lVar4 = local_140;
  puVar1 = (undefined8 *)(local_140 + *(int *)(lVar11 + 0x5c));
  puStack_c8 = (undefined *)puVar1[1];
  local_d0 = (undefined *)*puVar1;
  local_b8 = (undefined *)puVar1[3];
  local_c0 = (undefined *)puVar1[2];
  local_80 = *(undefined1 *)(puVar1 + 4);
  local_b0 = (undefined *)CONCAT71(local_b0._1_7_,local_80);
  VVar12.unknown = (undefined *)&local_d0;
  local_a0 = local_d0;
  uStack_98 = puStack_c8;
  uStack_90 = local_c0;
  uStack_88 = local_b8;
  FUN_10000fdac(VVar12.unknown,FUN_10056e8e0);
  FUN_10055543c();
  FUN_10000fdac(&local_a0,FUN_100556128);
  _swift_release();
  local_120 = local_180;
  local_118 = local_188;
  local_110 = local_178;
  local_100 = uVar2;
  uStack_f8 = uVar3;
  local_f0 = lVar4;
  uStack_108 = param_6;
  VVar12 = SwiftUI::VerticalAlignment::get_center(VVar12);
  SwiftUI::HStack::_init(VVar12);
  puVar5 = PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8;
  _swift_getWitnessTable
            (PTR_SwiftUI__SwiftUI__HStack<undefined>_>SwiftUI__View_100700ab8,HVar9.unknown);
  (extension_SwiftUI)::SwiftUI::View::_padding((CGFloat)HVar9.unknown);
  (**(code **)(local_160 + 8))(auStack_190 + -extraout_x8,HVar9.unknown);
  puStack_d8 = 
  PTR___protocol_witness_table_for_SwiftUI__PaddingLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ff918
  ;
  puVar6 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  local_e0 = puVar5;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             MVar10.unknown,&local_e0);
  thunk_FUN_1000b5580(lVar13,lVar15,MVar10.unknown,puVar6);
  pcVar14 = *(code **)(local_150 + 8);
  (*pcVar14)(lVar15,MVar10.unknown);
  FUN_1000b5580(local_138,lVar13,MVar10.unknown,puVar6);
  (*pcVar14)(lVar13,MVar10.unknown);
  return;
}


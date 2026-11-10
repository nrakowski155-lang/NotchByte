// rea decompile_all
// name: FUN_1000239f0
// address: 0x1000239f0
// body: available
// range: 0x1000239f0-0x100023df7 inclusive
// non_contiguous: false
// provider: Ghidra 12.1.4 (ghidra)
// analysis_profile: 066f9d6c56d7a436e2061afaa7f68aa9085572cd83e3172cf52ecd30a6101bae
// limitations: The session serves operations only after Ghidra reports default auto-analysis complete; incomplete analysis does not expose partial results.; The imported Program and temporary project are ephemeral and deleted on close. Annotation operations edit session database metadata; original executable bytes are never written.; Cancelling an active Ghidra request terminates its ephemeral database and discards session annotations. The selected target remains open; the next provider query imports the original artifact again.; Default-space addresses use lowercase 0x-prefixed hexadecimal; other address spaces use <percent-encoded-space>:0x<hex>.; macOS sessions require a matching executable Ghidra native decompiler; REA checks for it but does not build native components or change Gatekeeper quarantine state.; Pseudocode is Ghidra decompiler output, not original source and not text-equivalent to Hopper output.; External functions and functions without an analyzable body return null; other decompiler failures remain explicit.
// pseudocode: provider-specific; not original source


void FUN_1000239f0(undefined8 param_1,long param_2,long param_3,long param_4,long param_5,
                  undefined8 param_6,undefined8 param_7,undefined8 param_8)

{
  undefined8 uVar1;
  undefined1 *puVar2;
  long lVar3;
  undefined *puVar4;
  long lVar5;
  long lVar6;
  State SVar7;
  long lVar8;
  undefined *puVar9;
  long extraout_x8;
  long extraout_x8_00;
  long extraout_x8_01;
  long extraout_x8_02;
  long lVar10;
  long lVar11;
  long extraout_x12;
  long extraout_x12_00;
  code *pcVar12;
  code *pcVar13;
  code *pcVar14;
  Alignment AVar15;
  undefined8 uStack_190;
  undefined1 auStack_188 [8];
  undefined8 uStack_180;
  undefined1 auStack_178 [8];
  long alStack_170 [4];
  undefined1 auStack_150 [8];
  long local_148;
  long local_140;
  undefined8 local_138;
  long local_130;
  undefined8 local_128;
  undefined1 *local_120;
  long local_118;
  undefined *local_110;
  long local_108;
  long local_100;
  long local_f8;
  undefined8 local_f0;
  long local_e8;
  long local_e0;
  long local_d8;
  long local_d0;
  undefined8 local_c8;
  undefined *puStack_c0;
  long local_b8;
  undefined *puStack_b0;
  undefined8 local_a8;
  undefined *puStack_a0;
  long local_98;
  long local_90;
  long local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  
  local_100 = *(long *)(param_4 + -8);
  local_138 = param_7;
  local_f0 = param_1;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_100 + 0x40));
  local_130 = param_4;
  local_120 = auStack_150 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0);
  local_110 = (undefined *)SwiftUI::ModifiedContent::typeMetadataAccessor();
  local_f8 = *(long *)(local_110 + -8);
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_f8 + 0x40));
  lVar10 = (long)(auStack_150 + -(extraout_x8 + 0xfU & 0xfffffffffffffff0)) -
           (extraout_x8_00 + 0xfU & 0xfffffffffffffff0);
  local_118 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar10 = lVar10 - extraout_x12;
  local_140 = *(long *)(param_3 + -8);
  local_108 = lVar10;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_140 + 0x40));
  AVar15.unknown = (undefined *)(lVar10 - (extraout_x8_01 + 0xfU & 0xfffffffffffffff0));
  local_d0 = *(long *)(param_5 + -8);
  local_e0 = param_5;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)(*(undefined8 *)(local_d0 + 0x40));
  lVar11 = (long)AVar15.unknown - (extraout_x8_02 + 0xfU & 0xfffffffffffffff0);
  local_e8 = lVar11;
  (*(code *)PTR____chkstk_darwin_1006fe2d8)();
  lVar11 = lVar11 - extraout_x12_00;
  lVar8 = 0;
  local_128 = param_8;
  local_d8 = lVar11;
  local_98 = param_3;
  local_90 = param_4;
  local_88 = param_5;
  uStack_80 = param_6;
  local_78 = param_7;
  uStack_70 = param_8;
  FUN_100022ed0(0,&local_98);
  pcVar12 = *(code **)(param_2 + *(int *)(lVar8 + 0x54));
  local_148 = (long)*(int *)(lVar8 + 0x48);
  SVar7 = SwiftUI::State::typeMetadataAccessor();
  SwiftUI::State::get_wrappedValue(SVar7);
  lVar10 = local_e8;
  (*pcVar12)(local_e8,AVar15.unknown);
  pcVar14 = *(code **)(local_140 + 8);
  (*pcVar14)(AVar15.unknown,param_3);
  lVar3 = local_e0;
  thunk_FUN_1000b5580(local_d8,lVar10,local_e0,param_8);
  pcVar13 = *(code **)(local_d0 + 8);
  (*pcVar13)(lVar10,lVar3);
  pcVar12 = *(code **)(param_2 + *(int *)(lVar8 + 0x58));
  SwiftUI::State::get_wrappedValue(SVar7);
  puVar2 = local_120;
  (*pcVar12)(local_120,AVar15.unknown);
  (*pcVar14)();
  AVar15 = SwiftUI::Alignment::get_top(AVar15);
  uVar1 = local_138;
  *(undefined8 *)(lVar11 + -8) = local_138;
  lVar10 = local_130;
  *(long *)(lVar11 + -0x18) = param_3;
  *(long *)(lVar11 + -0x10) = lVar10;
  *(undefined **)(lVar11 + -0x20) = AVar15.unknown;
  *(undefined1 *)(lVar11 + -0x28) = 0;
  *(undefined8 *)(lVar11 + -0x30) = 0x7ff0000000000000;
  *(undefined1 *)(lVar11 + -0x38) = 1;
  *(undefined8 *)(lVar11 + -0x40) = 0;
  lVar3 = local_118;
  (extension_SwiftUI)::SwiftUI::View::_frame((Alignment)0x0);
  (**(code **)(local_100 + 8))(puVar2,lVar10);
  puVar4 = local_110;
  local_a8 = uVar1;
  puStack_a0 = 
  PTR___protocol_witness_table_for_SwiftUI__FlexFrameLayout___SwiftUI_ViewModifier_in_SwiftUI_1006ffad0
  ;
  puVar9 = PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988;
  _swift_getWitnessTable
            (PTR__SwiftUI__SwiftUI__ModifiedContent<undefined,undefined>_>SwiftUI__View_1006ff988,
             local_110,&local_a8);
  lVar10 = local_108;
  thunk_FUN_1000b5580(local_108,lVar3,puVar4,puVar9);
  lVar8 = local_f8;
  pcVar12 = *(code **)(local_f8 + 8);
  (*pcVar12)(lVar3,puVar4);
  lVar6 = local_d8;
  lVar5 = local_e0;
  lVar11 = local_e8;
  (**(code **)(local_d0 + 0x10))(local_e8,local_d8,local_e0);
  local_98 = lVar11;
  (**(code **)(lVar8 + 0x10))(lVar3,lVar10,puVar4);
  local_90 = lVar3;
  local_b8 = lVar5;
  puStack_b0 = puVar4;
  local_c8 = local_128;
  puStack_c0 = puVar9;
  FUN_1000b5598(local_f0,&local_98,2,&local_b8,&local_c8);
  (*pcVar12)(lVar10,puVar4);
  (*pcVar13)(lVar6,lVar5);
  (*pcVar12)(lVar3,puVar4);
  (*pcVar13)(lVar11,lVar5);
  return;
}

